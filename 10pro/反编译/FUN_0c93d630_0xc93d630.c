// FUN_0c93d630 @ 0xc93d630  (thumb)

void FUN_0c93d630(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_2 + 4);
  uVar1 = tms_cityConfig_update(piVar6[2]);
  if (*piVar6 < 0) {
    iVar2 = func_0x0ca00a78(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0) goto LAB_0c93d654;
    iVar4 = FUN_0c8d0350(param_1,*piVar6);
    if (iVar4 != -iVar2 && iVar4 + iVar2 < 0 == SBORROW4(iVar4,-iVar2)) goto LAB_0c93d6e2;
LAB_0c93d656:
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    if (-1 < piVar6[1]) goto LAB_0c93d65e;
LAB_0c93d6a6:
    iVar4 = func_0x0ca00ff8(uVar3);
    if (-1 < iVar4) {
      iVar5 = FUN_0c8d0350(param_1,piVar6[1]);
      if (iVar5 == -iVar4 || iVar5 + iVar4 < 0 != SBORROW4(iVar5,-iVar4)) goto LAB_0c93d66a;
      goto LAB_0c93d6c0;
    }
  }
  else {
    iVar2 = func_0x0ca004f8();
    if (iVar2 < 0) {
LAB_0c93d654:
      iVar2 = 0;
      goto LAB_0c93d656;
    }
    iVar4 = FUN_0c8d0350(param_1,*piVar6);
    if (iVar4 < iVar2) {
LAB_0c93d6e2:
      iVar2 = FUN_0c8d0350(param_1,*piVar6);
      iVar2 = -iVar2;
      goto LAB_0c93d656;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    iVar2 = -iVar2;
    if (piVar6[1] < 0) goto LAB_0c93d6a6;
LAB_0c93d65e:
    iVar4 = func_0x0ca012c8();
    if (-1 < iVar4) {
      iVar5 = FUN_0c8d0350(param_1,piVar6[1]);
      if (iVar4 <= iVar5) {
        iVar4 = -iVar4;
        goto LAB_0c93d66a;
      }
LAB_0c93d6c0:
      iVar4 = FUN_0c8d0350(param_1,piVar6[1]);
      iVar4 = -iVar4;
      goto LAB_0c93d66a;
    }
  }
  iVar4 = 0;
LAB_0c93d66a:
  func_0x0ca00340(*(undefined4 *)(param_1 + 0x14),iVar2,iVar4,uVar1);
  return;
}


