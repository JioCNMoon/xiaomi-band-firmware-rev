// FUN_0c1c8248 @ 0xc1c8248  (thumb)

uint FUN_0c1c8248(int param_1,undefined4 param_2,int param_3,int param_4)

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
  }
  else if (*(char *)((int)piVar9 + 0x11) == '\0') {
    uVar10 = FUN_0c1c7794(param_1);
    iVar4 = (int)(uVar10 >> 0x20);
    piVar1 = (int *)uVar10;
    if (iVar4 != 6) {
      if (iVar4 - 2U < 2) {
        if (piVar9[1] == -1) {
          if (*(short *)(*piVar9 + 6) != 0x29) {
            return *(byte *)(*piVar9 + 5) & 1;
          }
          uVar2 = FUN_0c1c8248(param_1);
        }
        else {
          uVar2 = 0;
        }
        return uVar2;
      }
      uVar11 = FUN_0c1bf0a8(param_1,1,piVar1,iVar4,*(undefined8 *)(piVar9 + 2),0x300000000,1,piVar9,
                            2);
      iVar5 = (int)((ulonglong)uVar11 >> 0x20);
      iVar6 = iVar5;
      if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,iVar4);
        iVar6 = extraout_r1;
      }
      if (iVar5 != 6) {
        uVar2 = FUN_0c1b9610(param_1,iVar6,(int)uVar11,iVar5);
        if (piVar9[1] == -1) {
          if (*(short *)(*piVar9 + 6) == 0x29) {
            uVar3 = FUN_0c1c8248(param_1);
            if ((int)uVar3 < 0) {
              return uVar3;
            }
          }
          else {
            uVar3 = *(byte *)(*piVar9 + 5) & 1;
          }
        }
        else {
          uVar3 = 0;
        }
        if (uVar2 == uVar3) {
          return uVar3;
        }
        ActResBP(param_1,0x2cb3ad30);
      }
    }
  }
  else {
    ActResBP(param_1,0x2cb3ad20);
  }
  return 0xffffffff;
}


