// FUN_0c80b55c @ 0xc80b55c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c80b55c(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  code *in_r3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  code *unaff_r10;
  
  (*in_r3)();
  piVar1 = *(int **)(unaff_r5 + 0x20);
  if (piVar1 != (int *)0x0) {
    iVar3 = *(int *)(unaff_r4 + 0x14);
    piVar1[1] = *(int *)(unaff_r7 + 4);
    piVar1[2] = iVar3;
    **(int **)(unaff_r4 + 0x14) = (int)(piVar1 + 1);
    *(int **)(unaff_r4 + 0x14) = piVar1 + 1;
    if (*(code **)(*piVar1 + 0x10) != unaff_r10) {
      (**(code **)(*piVar1 + 0x10))();
    }
    FUN_0c81ad08();
    return unaff_r8;
  }
  iVar3 = FUN_0c124180(_FUN_0c80b584,0x5f);
  if (unaff_r4 == 0xc9) {
    return 0;
  }
  uVar2 = 0;
  iVar5 = *(int *)(iVar3 + 0xc);
  if (iVar5 != 0) {
    piVar1 = *(int **)(iVar5 + 0x14);
    if (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      while (iVar3 != 0) {
        if (iVar3 == piVar1[2]) {
          *(undefined4 *)(iVar3 + 4) = 0;
          break;
        }
        iVar4 = *(int *)(iVar3 + 8);
        aod_alarm_cb(iVar3,uVar2);
        *piVar1 = iVar4;
        uVar2 = extraout_r1;
        iVar3 = iVar4;
      }
      if (piVar1[4] != 0) {
        FUN_0c688864(piVar1[4],1);
      }
      FUN_0c688864(piVar1,0x14);
      uVar2 = extraout_r1_00;
    }
    aod_alarm_cb(*(undefined4 *)(iVar5 + 0x20),uVar2);
    if (*(int *)(iVar5 + 0x1c) != 0) {
      FUN_0c688864(*(int *)(iVar5 + 0x1c),1);
    }
    iVar3 = FUN_0c688864(iVar5,0x38);
  }
  return iVar3;
}


