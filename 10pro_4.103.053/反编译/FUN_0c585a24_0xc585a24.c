// FUN_0c585a24 @ 0xc585a24  (thumb)

uint FUN_0c585a24(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  
  iVar5 = *(int *)(*param_1 + -0x60);
  if (*(short *)((int)param_1 + iVar5 + 0x9b) == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 +
                         *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 200) + 1,0x2a);
    iVar3 = *(int *)((int)param_1 + iVar5 + 0x97);
  }
  else {
    iVar3 = *(int *)((int)param_1 + iVar5 + 0x97);
  }
  if (iVar3 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 +
                         *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 200) + 1,0x29);
    iVar3 = *(int *)((int)param_1 + iVar5 + 0x9d);
  }
  else {
    iVar3 = *(int *)((int)param_1 + iVar5 + 0x9d);
  }
  if (iVar3 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 +
                         *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 200) + 1,0x2b);
  }
  if (*(float *)((int)param_1 + iVar5 + 0xa1) == 0.0) {
    FUN_0c922dd8(*(int *)((int)param_1 +
                         *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 200) + 1,0x2c,0);
  }
  iVar5 = *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5;
  uVar4 = (int)param_1 + iVar5 + 0x2c;
  FUN_0c556478(uVar4);
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + iVar5 + 0x30),extraout_r1,0,0,0);
  if (*(ushort *)((int)param_1 + iVar5 + 0x9e) < 0x11) {
    uVar4 = FUN_0c556cc4(uVar4,(int)param_1 + iVar5 + 0xa0);
    if (uVar4 == *(ushort *)((int)param_1 + iVar5 + 0x9e)) {
      return uVar4;
    }
    uVar4 = FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
    return uVar4;
  }
  FUN_0ca3dfe4(0x2cc35984,0xdf,0);
  do {
    uVar2 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
    unaff_r9[0x58] = uVar2;
    unaff_r9[0x59] = in_r12;
    unaff_r9 = unaff_r9 + 0x58;
  } while (0x10 < *(ushort *)((int)param_1 + iVar5 + 0xb0));
  uVar1 = FUN_0c556cc4(0,(int)param_1 + iVar5 + 0xb2);
  if (uVar1 == *(ushort *)((int)param_1 + iVar5 + 0xb0)) {
    return uVar4;
  }
  FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
  return uVar4;
}


