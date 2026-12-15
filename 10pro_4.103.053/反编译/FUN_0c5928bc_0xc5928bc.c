// FUN_0c5928bc @ 0xc5928bc  (thumb)

void FUN_0c5928bc(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x48)) + -0xc);
  iVar2 = iVar3 + *(int *)(*param_1 + -0x48);
  if (0x10 < *(ushort *)((int)param_1 + iVar2 + 0xb0)) {
    iVar2 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
    if (iVar3 == iVar2 + 0x9e) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
    return;
  }
  uVar1 = FUN_0c556cc4((int)param_1 + iVar2 + 0x48,(int)param_1 + iVar2 + 0xb2);
  if (*(ushort *)((int)param_1 + iVar2 + 0xb0) == uVar1) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
  return;
}


