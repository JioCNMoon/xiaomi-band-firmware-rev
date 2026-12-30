// FUN_0c10ce56 @ 0xc10ce56  (thumb)

void FUN_0c10ce56(char param_1,char *param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  
  *param_2 = param_1;
  do {
    cVar1 = *param_2 + param_4;
    param_4 = param_4 + '\x01';
    param_2 = param_2 + 1;
    *param_2 = cVar1;
  } while (param_4 != '\b');
  return;
}


