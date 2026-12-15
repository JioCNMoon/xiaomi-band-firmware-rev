// FUN_0c58e9e8 @ 0xc58e9e8  (thumb)

void FUN_0c58e9e8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if (0x10 < *(ushort *)(param_1 + 0xb0)) {
    iVar2 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
    if (param_4 == iVar2 + 0x9e) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
    return;
  }
  uVar1 = FUN_0c556cc4(param_1 + 0x48,param_1 + 0xb2);
  if (*(ushort *)(param_1 + 0xb0) == uVar1) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
  return;
}


