// flexGrow @ 0xc34d6de  (thumb)

void flexGrow(int *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  
  do {
    pcVar1 = param_3;
    param_3 = pcVar1 + 1;
  } while (*pcVar1 != '\0');
  *param_1 = param_2;
  param_1[1] = (int)pcVar1 - param_2;
  if (param_2 == 0) {
    func_0x0c3550b4();
  }
  return;
}


