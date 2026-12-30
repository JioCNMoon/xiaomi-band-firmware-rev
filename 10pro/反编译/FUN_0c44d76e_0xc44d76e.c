// FUN_0c44d76e @ 0xc44d76e  (thumb)

void FUN_0c44d76e(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_1c = param_4;
  uStack_18 = param_4;
  uStack_14 = param_4;
  uVar1 = func_0x0c4c8ee8();
  func_0x0c4c7b90(uVar1,&uStack_1c);
  if ((uStack_18 & 0xffff) != 0) {
    iVar2 = (param_2 << 8) / (int)(uStack_18 & 0xffff);
    *(int *)(param_1 + 0x50) = iVar2;
    *(int *)(param_1 + 0x54) = iVar2;
  }
  func_0x0c4c93a8();
  func_0x0c4c8a08();
  func_0x0c4c7ab8();
  return;
}


