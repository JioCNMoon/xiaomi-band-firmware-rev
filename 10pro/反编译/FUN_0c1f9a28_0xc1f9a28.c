// FUN_0c1f9a28 @ 0xc1f9a28  (thumb)

uint FUN_0c1f9a28(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0x29)) {
    piVar9 = *(int **)(param_3 + 0x20);
    puVar7 = *(undefined1 **)(*(int *)(param_1 + 0x10) + 0x78);
  }
  else {
    piVar9 = (int *)0x0;
    puVar7 = *(undefined1 **)(*(int *)(param_1 + 0x10) + 0x78);
  }
  if (&stack0xffffffe0 < puVar7) {
    FUN_0c1cfd50(param_1,0x2cb3a954);
    return 0xffffffff;
  }
  if (*(char *)((int)piVar9 + 0x11) != '\0') {
    ActResBP(param_1,0x2cb3ad20);
    return 0xffffffff;
  }
  uVar10 = FUN_0c1c7794(param_1);
  iVar6 = (int)(uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  if (iVar6 == 6) {
    return 0xffffffff;
  }
  if (iVar6 - 2U < 2) {
    iVar6 = *piVar9;
    if (piVar9[1] == -1) {
      if (*(short *)(iVar6 + 6) == 0x29) {
        uVar2 = FUN_0c1f9a28(param_1);
        return uVar2;
      }
      *(byte *)(iVar6 + 5) = *(byte *)(iVar6 + 5) & 0xfe;
      return 1;
    }
  }
  else {
    uVar11 = FUN_0c1bf0a8(param_1,1,piVar1,iVar6,*(undefined8 *)(piVar9 + 2),0x300000000,1,piVar9,2)
    ;
    iVar4 = (int)((ulonglong)uVar11 >> 0x20);
    iVar5 = iVar4;
    if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,iVar6);
      iVar5 = extraout_r1;
    }
    if (iVar4 == 6) {
      return 0xffffffff;
    }
    uVar2 = FUN_0c1b9610(param_1,iVar5,(int)uVar11,iVar4);
    if (uVar2 != 0) {
      if (piVar9[1] != -1) {
        return uVar2;
      }
      if (*(short *)(*piVar9 + 6) == 0x29) {
        uVar3 = FUN_0c1c8248(param_1);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
      }
      else {
        uVar3 = *(byte *)(*piVar9 + 5) & 1;
      }
      if (uVar3 == 0) {
        return uVar2;
      }
      ActResBP(param_1,0x2cb3ba6c);
      return 0xffffffff;
    }
  }
  return 0;
}


