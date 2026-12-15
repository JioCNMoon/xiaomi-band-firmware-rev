// FUN_0c58baf4 @ 0xc58baf4  (thumb)

uint FUN_0c58baf4(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  
  if (*(int *)(param_1 + 0x88b) == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x2d);
    sVar1 = *(short *)(param_1 + 0x88f);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x88f);
  }
  if (sVar1 == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x2e);
    iVar4 = *(int *)(param_1 + 0x891);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x891);
  }
  if (iVar4 == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x2f);
    iVar4 = *(int *)(param_1 + 0x895);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x895);
  }
  if (iVar4 == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x30);
  }
  if (*(float *)(param_1 + 0x899) == 0.0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x31,0);
  }
  if (*(short *)(param_1 + 0x89d) == 0) {
    FUN_0c922dd8(*(int *)(param_1 + 200) + 1,0x32);
  }
  uVar5 = param_1 + 0x2c;
  FUN_0c556478(uVar5);
  FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x30),extraout_r1,0,0,0);
  if (*(ushort *)(param_1 + 0x9e) < 0x11) {
    uVar5 = FUN_0c556cc4(uVar5,param_1 + 0xa0);
    if (uVar5 == *(ushort *)(param_1 + 0x9e)) {
      return uVar5;
    }
    uVar5 = FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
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
  if (uVar2 == *(ushort *)(param_1 + 0xb0)) {
    return uVar5;
  }
  FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
  return uVar5;
}


