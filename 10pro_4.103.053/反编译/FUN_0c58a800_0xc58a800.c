// FUN_0c58a800 @ 0xc58a800  (thumb)

uint FUN_0c58a800(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  
  if (*(short *)(param_1 + 0x870) == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x28);
    iVar4 = *(int *)(param_1 + 0x86c);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x86c);
  }
  if (iVar4 == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x27);
    sVar1 = *(short *)(param_1 + 0x872);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x872);
  }
  if (sVar1 == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x29);
  }
  uVar5 = param_1 + 0x2c;
  FUN_0c556478(uVar5);
  FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x30),extraout_r1,0,0,0);
  if (*(ushort *)(param_1 + 0x9e) < 0x11) {
    uVar5 = FUN_0c556cc4(uVar5,param_1 + 0xa0);
    if (uVar5 != *(ushort *)(param_1 + 0x9e)) {
      uVar5 = FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
      return uVar5;
    }
    return uVar5;
  }
  FUN_0ca3dfe4(0x2cc35984,0xdf,0);
  do {
    uVar3 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
    unaff_r9[0x58] = uVar3;
    unaff_r9[0x59] = in_r12;
    unaff_r9 = unaff_r9 + 0x58;
  } while (0x10 < *(ushort *)(param_1 + 0xb0));
  uVar2 = FUN_0c556cc4(0,param_1 + 0xb2);
  if (uVar2 != *(ushort *)(param_1 + 0xb0)) {
    FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
    return uVar5;
  }
  return uVar5;
}


