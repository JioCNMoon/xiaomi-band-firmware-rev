// FUN_0c590ebc @ 0xc590ebc  (thumb)

uint FUN_0c590ebc(int *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  
  if (*(short *)((int)param_1 + 0x66) == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x15);
    iVar4 = *(int *)((int)param_1 + 0x62);
  }
  else {
    iVar4 = *(int *)((int)param_1 + 0x62);
  }
  if (iVar4 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x14);
    iVar4 = param_1[0x1a];
  }
  else {
    iVar4 = param_1[0x1a];
  }
  if (iVar4 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x16);
    iVar4 = param_1[0x1b];
  }
  else {
    iVar4 = param_1[0x1b];
  }
  if (iVar4 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x17);
    sVar1 = (short)param_1[0x1c];
  }
  else {
    sVar1 = (short)param_1[0x1c];
  }
  if (sVar1 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x18);
  }
  iVar4 = *(int *)(*param_1 + -0xc);
  uVar5 = (int)param_1 + iVar4 + 0x2c;
  FUN_0c556478(uVar5);
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + iVar4 + 0x30),extraout_r1,0,0,0);
  if (0x10 < *(ushort *)((int)param_1 + iVar4 + 0x9e)) {
    FUN_0ca3dfe4(0x2cc35984,0xdf,0);
    do {
      uVar3 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
      unaff_r9[0x58] = uVar3;
      unaff_r9[0x59] = in_r12;
      unaff_r9 = unaff_r9 + 0x58;
    } while (0x10 < *(ushort *)((int)param_1 + iVar4 + 0xb0));
    uVar2 = FUN_0c556cc4(0,(int)param_1 + iVar4 + 0xb2);
    if (uVar2 == *(ushort *)((int)param_1 + iVar4 + 0xb0)) {
      return uVar5;
    }
    FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
    return uVar5;
  }
  uVar5 = FUN_0c556cc4(uVar5,(int)param_1 + iVar4 + 0xa0);
  if (uVar5 == *(ushort *)((int)param_1 + iVar4 + 0x9e)) {
    return uVar5;
  }
  uVar5 = FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
  return uVar5;
}


