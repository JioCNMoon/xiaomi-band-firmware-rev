// FUN_0c591244 @ 0xc591244  (thumb)

uint FUN_0c591244(int *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  
  iVar6 = *(int *)(*param_1 + -0x60);
  if (*(short *)((int)param_1 + iVar6 + 0x66) == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 +
                         *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6 + 200) + 1,0x15);
    iVar4 = *(int *)((int)param_1 + iVar6 + 0x62);
  }
  else {
    iVar4 = *(int *)((int)param_1 + iVar6 + 0x62);
  }
  if (iVar4 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 +
                         *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6 + 200) + 1,0x14);
    iVar4 = *(int *)((int)param_1 + iVar6 + 0x68);
  }
  else {
    iVar4 = *(int *)((int)param_1 + iVar6 + 0x68);
  }
  if (iVar4 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 +
                         *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6 + 200) + 1,0x16);
    iVar4 = *(int *)((int)param_1 + iVar6 + 0x6c);
  }
  else {
    iVar4 = *(int *)((int)param_1 + iVar6 + 0x6c);
  }
  if (iVar4 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 +
                         *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6 + 200) + 1,0x17);
    sVar1 = *(short *)((int)param_1 + iVar6 + 0x70);
  }
  else {
    sVar1 = *(short *)((int)param_1 + iVar6 + 0x70);
  }
  if (sVar1 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 +
                         *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6 + 200) + 1,0x18);
  }
  iVar6 = *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6;
  uVar5 = (int)param_1 + iVar6 + 0x2c;
  FUN_0c556478(uVar5);
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + iVar6 + 0x30),extraout_r1,0,0,0);
  if (0x10 < *(ushort *)((int)param_1 + iVar6 + 0x9e)) {
    FUN_0ca3dfe4(0x2cc35984,0xdf,0);
    do {
      uVar3 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
      unaff_r9[0x58] = uVar3;
      unaff_r9[0x59] = in_r12;
      unaff_r9 = unaff_r9 + 0x58;
    } while (0x10 < *(ushort *)((int)param_1 + iVar6 + 0xb0));
    uVar2 = FUN_0c556cc4(0,(int)param_1 + iVar6 + 0xb2);
    if (uVar2 == *(ushort *)((int)param_1 + iVar6 + 0xb0)) {
      return uVar5;
    }
    FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
    return uVar5;
  }
  uVar5 = FUN_0c556cc4(uVar5,(int)param_1 + iVar6 + 0xa0);
  if (uVar5 == *(ushort *)((int)param_1 + iVar6 + 0x9e)) {
    return uVar5;
  }
  uVar5 = FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
  return uVar5;
}


