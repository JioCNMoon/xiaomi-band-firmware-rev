// FUN_0c5871b4 @ 0xc5871b4  (thumb)

uint FUN_0c5871b4(int *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 *unaff_r9;
  int iVar6;
  
  iVar6 = *(int *)(*param_1 + -0x60);
  param_1 = (int *)((int)param_1 + iVar6);
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if (*(char *)(iVar2 + 0x6b8) == '\v') {
    if (*(short *)((int)param_1 + 0x1cb) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x34);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0x1c7) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x33);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0x1cd) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x35);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0x1d1) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x36);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (*(float *)((int)param_1 + 0x1d5) == 0.0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x37,0);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    sVar1 = *(short *)((int)param_1 + 0x1d9);
  }
  else if (*(char *)(iVar2 + 0x6b8) == -1) {
    if (*(short *)((int)param_1 + 0x2ce) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x34);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0x2ca) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x33);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (param_1[0xb4] == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x35);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (param_1[0xb5] == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x36);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if ((float)param_1[0xb6] == 0.0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x37,0);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    sVar1 = (short)param_1[0xb7];
  }
  else {
    if (*(short *)((int)param_1 + 0xcd) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x34);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0xc9) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x33);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0xcf) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x35);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0xd3) == 0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x36);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    if (*(float *)((int)param_1 + 0xd7) == 0.0) {
      FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x37,0);
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
    sVar1 = *(short *)((int)param_1 + 0xdb);
  }
  if (sVar1 == 0) {
    FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x38);
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  }
  uVar5 = iVar2 + 0x2c;
  FUN_0c556478(uVar5);
  FUN_0ca27eb8(*(undefined4 *)(iVar2 + 0x30),extraout_r1,0,0,0);
  if (*(ushort *)(iVar2 + 0x9e) < 0x11) {
    uVar5 = FUN_0c556cc4(uVar5,iVar2 + 0xa0);
    if (uVar5 == *(ushort *)(iVar2 + 0x9e)) {
      return uVar5;
    }
    uVar5 = FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
    return uVar5;
  }
  FUN_0ca3dfe4(0x2cc35984,0xdf,0);
  do {
    uVar4 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
    unaff_r9[0x58] = uVar4;
    unaff_r9[0x59] = iVar6;
    unaff_r9 = unaff_r9 + 0x58;
  } while (0x10 < *(ushort *)(iVar2 + 0xb0));
  uVar3 = FUN_0c556cc4(0,iVar2 + 0xb2);
  if (uVar3 == *(ushort *)(iVar2 + 0xb0)) {
    return uVar5;
  }
  FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
  return uVar5;
}


