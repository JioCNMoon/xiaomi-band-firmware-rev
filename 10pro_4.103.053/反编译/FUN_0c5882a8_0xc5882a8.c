// FUN_0c5882a8 @ 0xc5882a8  (thumb)

int FUN_0c5882a8(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  
  param_1 = (int *)((int)param_1 +
                   *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x10)) + -0xc) +
                   *(int *)(*param_1 + -0x10));
  iVar1 = FUN_0c556ae4(param_1 + 0x12,param_2,0x406,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35a1c,0x2cc30ae0,0x2ccde7bc,uVar4,*puVar3);
    return iVar1;
  }
  if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c58e9e9) {
    while (0x10 < *(ushort *)(param_1 + 0x2c)) {
      uVar4 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
      unaff_r9[0x58] = uVar4;
      unaff_r9[0x59] = in_r12;
      unaff_r9 = unaff_r9 + 0x58;
    }
    uVar2 = FUN_0c556cc4(param_1 + 0x12,(int)param_1 + 0xb2);
    if (uVar2 == *(ushort *)(param_1 + 0x2c)) {
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
    return iVar1;
  }
  (**(code **)(*param_1 + 0x40))(param_1);
  return iVar1;
}


