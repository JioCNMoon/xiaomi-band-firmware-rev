// FUN_0c5b4734 @ 0xc5b4734  (thumb)

void FUN_0c5b4734(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3f930);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f930,0x2cb3b368);
    return;
  }
  piVar7 = *(int **)(param_1 + 8);
  if (piVar7 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f930,0x2cbebed8);
    goto LAB_0c5b480c;
  }
  if (*piVar7 == 0) {
    uVar6 = 0x2cbebee4;
LAB_0c5b483e:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f930,uVar6);
  }
  else {
    if (piVar7[1] == 0) {
      uVar6 = 0x2cbebef8;
      goto LAB_0c5b483e;
    }
    if (piVar7[2] == 0) {
      uVar6 = 0x2cbebf0c;
      goto LAB_0c5b483e;
    }
    FUN_0c130d20(4,0x2cbecb74,0x2cbe9948,0x2cd3f930);
    iVar2 = iRam20120068;
    if (iRam2012007c < 1) {
LAB_0c5b482c:
      iVar8 = FUN_0c9a13cc(iVar2);
      if (iVar8 == 0) {
        uVar6 = 0x2cbecb94;
        goto LAB_0c5b483e;
      }
    }
    else {
      iVar8 = 0;
      iVar1 = iRam2012007c * 4;
      puVar9 = (undefined4 *)0x20120080;
      do {
        puVar10 = puVar9 + 1;
        piVar5 = (int *)*puVar9;
        iVar3 = *piVar5;
        if ((iVar3 != 0) && (iVar3 = func_0x0c4c9518(iVar3,*piVar7), iVar3 == 0)) {
          if (iVar2 != 0) {
            if (*(int *)(iVar2 + 0x70) < 1) {
              iVar8 = 0;
              goto LAB_0c5b47cc;
            }
            piVar4 = (int *)(*(int *)(iVar2 + 0x68) + -4);
            iVar8 = 0;
            do {
              piVar4 = piVar4 + 1;
              iVar3 = *piVar4;
              iVar8 = iVar8 + 1;
              if ((iVar3 != 0) && (piVar5 == *(int **)(iVar3 + 0x24))) {
                iVar8 = *(int *)(iVar3 + 0x28);
                goto LAB_0c5b47cc;
              }
            } while (iVar8 != *(int *)(iVar2 + 0x70));
          }
          iVar8 = 0;
        }
LAB_0c5b47cc:
        puVar9 = puVar10;
      } while (puVar10 != (undefined4 *)(iVar1 + 0x20120080));
      if (iVar8 == 0) goto LAB_0c5b482c;
    }
    func_0x0c4c8a30(iVar8);
    FUN_0c5b459c(uRam2012006c,0);
    FUN_0c5b3b70(iVar8,piVar7);
  }
  if (*piVar7 != 0) {
    aod_alarm_cb();
  }
  if (piVar7[1] != 0) {
    aod_alarm_cb();
  }
  if (piVar7[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(piVar7);
LAB_0c5b480c:
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3f930);
  return;
}


