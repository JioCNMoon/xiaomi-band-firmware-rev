// FUN_0c58e990 @ 0xc58e990  (thumb)

void FUN_0c58e990(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if (0x10 < *(ushort *)(param_1 + 0x9e)) {
    iVar2 = FUN_0ca3dfe4(0x2cc35984,0xdf,0);
    if (param_4 == iVar2 + 0x8c) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc359cc,0x2cc30ae0,0x2ccde7bc);
    return;
  }
  uVar1 = FUN_0c556cc4(param_1 + 0x2c,param_1 + 0xa0);
  if (*(ushort *)(param_1 + 0x9e) == uVar1) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
  return;
}


