// FUN_0c301488 @ 0xc301488  (thumb)

undefined4 FUN_0c301488(code *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  FUN_0c129b1c(0x20104754);
  if (cRam20104730 == '\0') {
    FUN_0c144f08(0x20104754);
    (*param_1)(6,0);
    return 2;
  }
  cRam20104730 = 0;
  piVar5 = (int *)piRam20104750[1];
  piVar2 = piRam20104750;
  while (piVar1 = piVar5, piVar2 != (int *)0x2010474c) {
    piVar6 = (int *)piRam20104748[1];
    piVar5 = piRam20104748;
    while (piVar3 = piVar6, piVar5 != (int *)0x20104744) {
      if ((int *)piVar5[8] == piVar2) {
        FUN_0c2fd8b0((*(ushort *)(piVar5 + 2) & 0x1f) * 2 + 1);
        piVar7 = (int *)piRam20104740[1];
        piVar6 = piRam20104740;
        while (piVar4 = piVar7, piVar6 != (int *)0x2010473c) {
          if ((int *)piVar6[2] == piVar5) {
            FUN_0c301198(piVar6,1);
            piVar7 = (int *)piVar4[1];
            piVar6 = piVar4;
          }
          else {
            piVar7 = (int *)piVar4[1];
            piVar6 = piVar4;
          }
        }
        if (*(ushort *)(piVar5 + 2) - 1 < 0x1c) {
          uRam20104738 = uRam20104738 & ~(1 << (*(ushort *)(piVar5 + 2) & 0xff));
        }
        iVar8 = *piVar5;
        *(int *)piVar5[1] = iVar8;
        *(int *)(iVar8 + 4) = piVar5[1];
        aod_alarm_cb(piVar5);
        piVar6 = (int *)piVar3[1];
        piVar5 = piVar3;
      }
      else {
        piVar6 = (int *)piVar3[1];
        piVar5 = piVar3;
      }
    }
    piVar6 = (int *)piRam20104740[1];
    piVar5 = piRam20104740;
    while (piVar3 = piVar6, piVar5 != (int *)0x2010473c) {
      if ((int *)piVar5[0x1b] == piVar2) {
        FUN_0c2f8a0c(6,(int)piVar5 + 0x25);
        FUN_0c301198(piVar5,1);
        piVar6 = (int *)piVar3[1];
        piVar5 = piVar3;
      }
      else {
        piVar6 = (int *)piVar3[1];
        piVar5 = piVar3;
      }
    }
    iVar8 = *piVar2;
    *(int *)piVar2[1] = iVar8;
    *(int *)(iVar8 + 4) = piVar2[1];
    aod_alarm_cb(piVar2);
    piVar5 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  FUN_0c2f1ad4(0x20104734);
  *piRam20104740 = iRam2010473c;
  *(int **)(iRam2010473c + 4) = piRam20104740;
  iRam2010473c = 0;
  piRam20104740 = (int *)0x0;
  *piRam20104748 = iRam20104744;
  *(int **)(iRam20104744 + 4) = piRam20104748;
  iRam20104744 = 0;
  piRam20104748 = (int *)0x0;
  FUN_0c144f08(0x20104754);
  permissions_test();
  (*param_1)(6,1);
  return 0;
}


