// FUN_0c1b70a0 @ 0xc1b70a0  (thumb)

void FUN_0c1b70a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  undefined4 auStack_1c [2];
  
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = *(int *)(iVar2 + 0x118);
  if (iVar3 < 0) {
    return;
  }
  iVar1 = *(int *)(iVar2 + 0x100);
  if (*(char *)(iVar1 + iVar3) == 'M') {
    *(int *)(iVar2 + 0x104) = iVar3;
    *(undefined4 *)(iVar2 + 0x118) = 0xffffffff;
    unaff_r5 = *(int *)(param_1 + 0x40);
    unaff_r6 = unaff_r5 + 0x100;
    if (*(int *)(unaff_r5 + 0x11c) == *(int *)(param_1 + 4)) goto LAB_0c1b70fc;
  }
  else {
    if (*(char *)(iVar1 + iVar3) != -0x41) {
      return;
    }
    iVar3 = (iVar3 + 1) - *(int *)(iVar1 + iVar3 + 1);
    if (*(char *)(iVar1 + iVar3) == 'V') {
      *(undefined1 *)(iVar1 + iVar3) = 0x57;
      *(undefined4 *)(iVar2 + 0x118) = 0xffffffff;
      return;
    }
    FUN_0c124180(0x2cb3a3ec,0x598e,0);
  }
  FUN_0c21a21c(unaff_r6,0xc0);
  auStack_1c[0] = *(undefined4 *)(param_1 + 4);
  FUN_0c21a158(unaff_r6,auStack_1c);
  *(undefined4 *)(unaff_r5 + 0x11c) = *(undefined4 *)(param_1 + 4);
LAB_0c1b70fc:
  *(undefined4 *)(unaff_r5 + 0x118) = *(undefined4 *)(unaff_r5 + 0x104);
  FUN_0c21a21c(unaff_r6,0x4e);
  return;
}


