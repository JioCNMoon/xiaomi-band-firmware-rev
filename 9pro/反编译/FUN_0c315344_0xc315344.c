// FUN_0c315344 @ 0xc315344  (thumb)

void FUN_0c315344(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*piRam200d4e84 + 0x10);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8);
    FUN_0c313cf0(iVar1,0xff);
    iVar1 = iVar2;
  }
  FUN_0c3140b0();
  FUN_0c3140f8();
  FUN_0c30e936(*piRam200d4e84 + 0x18);
  FUN_0c30e936(*piRam200d4e84 + 0x20);
  FUN_0c070790(*(undefined4 *)(*piRam200d4e84 + 0x28));
  FUN_0c070790(*piRam200d4e84);
  FUN_0c30ed30(param_1);
  piRam200d4e84 = (int *)iVar1;
  return;
}


