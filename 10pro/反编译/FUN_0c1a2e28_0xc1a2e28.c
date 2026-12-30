// FUN_0c1a2e28 @ 0xc1a2e28  (thumb)

uint FUN_0c1a2e28(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar5;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    return in_r3;
  }
  piVar5 = *(int **)(unaff_r4 + 0x48);
  uVar4 = *(int *)(unaff_r4 + 0xd4) - *(int *)(unaff_r4 + 200);
  if (piVar5 == (int *)0x0) goto LAB_0c1a2e74;
  iVar3 = piVar5[0x15];
  if (iVar3 == 0) {
    return 0xffff9400;
  }
  bVar1 = *(byte *)(iVar3 + 1);
  if (bVar1 < 9) {
    if (5 < bVar1) goto LAB_0c1a2ea4;
    if (bVar1 != 2) {
      return 0xffff9400;
    }
    iVar3 = piVar5[3] + *(int *)(iVar3 + 0x14) * 2;
  }
  else {
    if (bVar1 != 0xb) {
      return 0xffff9400;
    }
LAB_0c1a2ea4:
    iVar3 = *piVar5;
  }
  if (*(char *)((int)piVar5 + 0xdd) != '\0') {
    iVar3 = iVar3 + 0x10;
  }
  uVar4 = uVar4 + iVar3;
LAB_0c1a2e74:
  if (-1 < (int)uVar4) {
    if (in_r3 <= uVar4) {
      uVar4 = FUN_0c1a28c4();
      return uVar4;
    }
    uVar2 = unaff_r5 - unaff_r6;
    if (in_r3 - uVar4 <= (uint)(unaff_r5 - unaff_r6)) {
      uVar2 = in_r3 - uVar4;
    }
    uVar4 = uVar2 & (int)uVar2 >> 0x1f;
  }
  return uVar4;
}


