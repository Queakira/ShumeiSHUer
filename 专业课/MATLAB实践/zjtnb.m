function zjtnb()  
    while true    
        userInput = input('请输入一个3位整数: ');  
        if isnumeric(userInput) && userInput >= 100 && userInput <= 999 && floor(userInput) == userInput  
            break; 
        else  
            disp('输入无效，请输入一个3位整数。');  
        end  
    end  
    num = userInput;
    disp('输入的数字为：');
    disp(num);
    count = 0;  
    process = {}; 
    while num ~= 1  
        count = count + 1;  
        process{count} = num;  
          
        if mod(num, 2) == 0  
            num = num / 2;  
        else  
            num = num * 3 + 1;  
        end  
    end  
      
    process{count + 1} = 1;  
    count = count + 1; 
       
    if count < 10
        disp(['总执行次数: ', num2str(count)]);
        disp('执行过程:');  
        disp(process); 
    else  
        disp(['总执行次数: ', num2str(count)]);  
        idx1 = round(count / 4);  
        idx2 = round(count / 2);  
        disp(['第', num2str(idx1), '次执行过程: ', num2str(process{idx1})]);  
        disp(['第', num2str(idx2), '次执行过程: ', num2str(process{idx2})]);  
    end  
end