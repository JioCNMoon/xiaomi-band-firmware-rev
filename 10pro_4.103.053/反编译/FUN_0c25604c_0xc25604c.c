// FUN_0c25604c @ 0xc25604c  (thumb)

uint FUN_0c25604c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  if (param_4 != -1) {
    return 0;
  }
  if (*(short *)(param_3 + 6) != 0x29) {
    *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xfe;
    return 1;
  }
  if (*(short *)(param_3 + 6) != 0x29) {
    piVar9 = (int *)0x0;
    puVar7 = *(undefined1 **)(*(int *)(param_1 + 0x10) + 0x78);
    goto joined_r0x0c255fc2;
  }
  while( true ) {
    piVar9 = *(int **)(param_3 + 0x20);
    puVar7 = *(undefined1 **)(*(int *)(param_1 + 0x10) + 0x78);
joined_r0x0c255fc2:
    if (&stack0xffffffe0 < puVar7) {
      FUN_0c22c384(param_1,0x2cbbcd90);
      return 0xffffffff;
    }
    if (*(char *)((int)piVar9 + 0x11) != '\0') {
      FUN_0c22687c(param_1,0x2cbe20bc);
      return 0xffffffff;
    }
    uVar10 = FUN_0c223e3c(param_1);
    iVar4 = (int)(uVar10 >> 0x20);
    piVar1 = (int *)uVar10;
    if (iVar4 == 6) {
      return 0xffffffff;
    }
    if (1 < iVar4 - 2U) break;
    param_3 = *piVar9;
    if (piVar9[1] != -1) {
      return 0;
    }
    if (*(short *)(param_3 + 6) != 0x29) {
      *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xfe;
      return 1;
    }
  }
  uVar11 = FUN_0c21b9d8(param_1,1,piVar1,iVar4,*(undefined8 *)(piVar9 + 2),0x300000000,1,piVar9,2);
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar6 = iVar5;
  if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,iVar4);
    iVar6 = extraout_r1;
  }
  if (iVar5 == 6) {
    return 0xffffffff;
  }
  uVar2 = FUN_0c215e58(param_1,iVar6,(int)uVar11,iVar5);
  if (uVar2 == 0) {
    return 0;
  }
  if (piVar9[1] == -1) {
    if (*(short *)(*piVar9 + 6) == 0x29) {
      uVar3 = FUN_0c224910(param_1);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    }
    else {
      uVar3 = *(byte *)(*piVar9 + 5) & 1;
    }
    if (uVar3 != 0) {
      FUN_0c22687c(param_1,0x2cbe2e04);
      return 0xffffffff;
    }
    return uVar2;
  }
  return uVar2;
}


