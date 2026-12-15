// FUN_0c589d60 @ 0xc589d60  (thumb)

uint FUN_0c589d60(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  
  if (*(short *)(param_1 + 0x856) == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x20);
    iVar3 = *(int *)(param_1 + 0x852);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x852);
  }
  if (iVar3 == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x1f);
    iVar3 = *(int *)(param_1 + 0x858);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x858);
  }
  if (iVar3 == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x21);
  }
  uVar4 = param_1 + 0x2c;
  FUN_0c556478(uVar4);
  FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x30),extraout_r1,0,0,0);
  if (*(ushort *)(param_1 + 0x9e) < 0x11) {
    uVar4 = FUN_0c556cc4(uVar4,param_1 + 0xa0);
    if (uVar4 != *(ushort *)(param_1 + 0x9e)) {
      uVar4 = FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
      return uVar4;
    }
    return uVar4;
  }
  FUN_0ca3dfe4(0x2cc35984,0xdf,0);
  do {
    uVar2 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
    unaff_r9[0x58] = uVar2;
    unaff_r9[0x59] = in_r12;
    unaff_r9 = unaff_r9 + 0x58;
  } while (0x10 < *(ushort *)(param_1 + 0xb0));
  uVar1 = FUN_0c556cc4(0,param_1 + 0xb2);
  if (uVar1 != *(ushort *)(param_1 + 0xb0)) {
    FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
    return uVar4;
  }
  return uVar4;
}


