// FUN_0c321d80 @ 0xc321d80  (thumb)

void FUN_0c321d80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  if (param_2 != 0) {
    cVar1 = *(char *)(param_1 + 6);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    FUN_0c426868(param_1,cVar1,param_3,param_4,param_4);
  }
  FUN_0c070790(param_1);
  return;
}


