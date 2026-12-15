// FUN_0c7b17e0 @ 0xc7b17e0  (thumb)

void FUN_0c7b17e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c596b58();
  if (iVar2 == 0) {
    return;
  }
  cVar1 = FUN_0c76ba24(0);
  if (cVar1 != '\x03') {
    (*(code *)0x1c029345)();
    return;
  }
  (*(code *)0x1c029299)(iVar2,1,param_3,param_4);
  return;
}


