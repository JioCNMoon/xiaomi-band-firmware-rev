// FUN_0c1c825c @ 0xc1c825c  (thumb)

uint FUN_0c1c825c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int unaff_r5;
  int *piVar6;
  uint unaff_r7;
  ulonglong uVar7;
  
  piVar6 = *(int **)(param_3 + 0x20);
  if (unaff_r7 < *(uint *)(*(int *)(unaff_r5 + 0x10) + 0x78)) {
    FUN_0c1cfd50();
  }
  else if (*(char *)((int)piVar6 + 0x11) == '\0') {
    uVar7 = FUN_0c1c7794();
    iVar4 = (int)(uVar7 >> 0x20);
    piVar1 = (int *)uVar7;
    if (iVar4 != 6) {
      if (iVar4 - 2U < 2) {
        if (piVar6[1] == -1) {
          if (*(short *)(*piVar6 + 6) != 0x29) {
            return *(byte *)(*piVar6 + 5) & 1;
          }
          uVar2 = FUN_0c1c8248();
        }
        else {
          uVar2 = 0;
        }
        return uVar2;
      }
      FUN_0c1bf0a8();
      if ((0xfffffff4ffffffff < uVar7) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1,piVar1,iVar4);
      }
      if (extraout_r1 != 6) {
        uVar2 = FUN_0c1b9610();
        if (piVar6[1] == -1) {
          if (*(short *)(*piVar6 + 6) == 0x29) {
            uVar3 = FUN_0c1c8248();
            if ((int)uVar3 < 0) {
              return uVar3;
            }
          }
          else {
            uVar3 = *(byte *)(*piVar6 + 5) & 1;
          }
        }
        else {
          uVar3 = 0;
        }
        if (uVar2 == uVar3) {
          return uVar3;
        }
        ActResBP();
      }
    }
  }
  else {
    ActResBP();
  }
  return 0xffffffff;
}


