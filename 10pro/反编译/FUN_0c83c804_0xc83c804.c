// FUN_0c83c804 @ 0xc83c804  (thumb)

void FUN_0c83c804(void)

{
  bool bVar1;
  int iVar2;
  int in_r3;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined4 uStack_23;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  
  iVar5 = *(int *)(in_r3 + -8);
  piVar6 = *(int **)(in_r3 + -4);
  if (piVar6 == (int *)0x0) {
    if (iVar5 == 0) {
      return;
    }
  }
  else {
    piVar3 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    if (iVar5 == 0) goto LAB_0c83c89e;
  }
  uStack_1d = 0;
  uStack_24 = (undefined1)((uint)uRam2cca24c0 >> 0x18);
  uStack_1f = uRam2cca24c8;
  uStack_23 = uRam2cca24c4;
  if ((int)((uint)*(byte *)(iVar5 + 100) << 0x1f) < 0) {
    uVar4 = *(uint *)(iVar5 + 0x68);
  }
  else {
    uVar4 = (uint)(*(byte *)(iVar5 + 100) >> 1);
  }
  uStack_28 = CONCAT31((int3)uRam2cca24c0,0x14);
  if (uVar4 != 0) {
    FUN_0c15dee8(&uStack_1c,0x2cca24cc,iVar5 + 100);
    iVar2 = iStack_14;
    uVar4 = uStack_18;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar2 = (int)&uStack_1c + 1;
      uVar4 = uStack_1c >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_28,iVar2,uVar4);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(iVar5 + 0x70) << 0x1f) < 0) {
    uVar4 = *(uint *)(iVar5 + 0x74);
  }
  else {
    uVar4 = (uint)(*(byte *)(iVar5 + 0x70) >> 1);
  }
  if (uVar4 != 0) {
    FUN_0c15dee8(&uStack_1c,0x2cca24d4,iVar5 + 0x70);
    iVar2 = iStack_14;
    uVar4 = uStack_18;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar2 = (int)&uStack_1c + 1;
      uVar4 = uStack_1c >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_28,iVar2,uVar4);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(iVar5 + 0x7c) << 0x1f) < 0) {
    uVar4 = *(uint *)(iVar5 + 0x80);
  }
  else {
    uVar4 = (uint)(*(byte *)(iVar5 + 0x7c) >> 1);
  }
  if (uVar4 != 0) {
    FUN_0c15dee8(&uStack_1c,0x2cca24e0,iVar5 + 0x7c);
    iVar2 = iStack_14;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      uStack_18 = uStack_1c >> 1 & 0x7f;
      iVar2 = (int)&uStack_1c + 1;
    }
    FUN_0c15d1c0(&uStack_28,iVar2,uStack_18);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  if ((int)(uStack_28 << 0x1f) < 0) {
    iVar2 = CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_23._3_1_));
  }
  else {
    iVar2 = (int)&uStack_28 + 1;
  }
  FUN_0c85475c(1,0x2cca2b38,0x2cc985f4,0x97,iVar2);
  if ((int)(uStack_28 << 0x1f) < 0) {
    FUN_0c688864(CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_23._3_1_)),uStack_28 & 0xfffffffe);
  }
  FUN_0c8358e8(iVar5);
  if (piVar6 == (int *)0x0) {
    return;
  }
LAB_0c83c89e:
  iVar5 = piVar6[1];
  piVar6[1] = iVar5 + -1;
  if (iVar5 != 0) {
    return;
  }
  (**(code **)(*piVar6 + 8))(piVar6);
  FUN_0c15ca60(piVar6);
  return;
}


