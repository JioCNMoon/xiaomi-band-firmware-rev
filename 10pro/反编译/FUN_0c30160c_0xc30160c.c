// FUN_0c30160c @ 0xc30160c  (thumb)

undefined4 FUN_0c30160c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  if (param_2 == (int *)0x0) {
    return 1;
  }
  if (piRam20104750 == (int *)0x2010474c) {
LAB_0c30163c:
    iVar6 = FUN_0c3042a4(4);
    if (iVar6 != 0) {
      FUN_0c130d20(4,0x2cb56bb4,param_2);
    }
    uVar5 = 1;
  }
  else {
    piVar7 = piRam20104750;
    if (param_2 != piRam20104750) {
      do {
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x2010474c) goto LAB_0c30163c;
      } while (param_2 != piVar7);
    }
    FUN_0c129b1c(0x20104754);
    if (cRam20104730 != '\0') {
      cRam20104731 = cRam20104731 + -1;
      if (param_1 != (int *)0x0) {
        *param_1 = param_2[0x13];
      }
      piVar3 = (int *)piRam20104748[1];
      piVar7 = piRam20104748;
      while (piVar1 = piVar3, piVar7 != (int *)0x20104744) {
        if (param_2 == (int *)piVar7[8]) {
          FUN_0c2fd8b0((*(ushort *)(piVar7 + 2) & 0x1f) * 2 + 1);
          iVar4 = *(int *)(iRam20104740 + 4);
          iVar6 = iRam20104740;
          while (iVar2 = iVar4, iVar6 != 0x2010473c) {
            if (*(int **)(iVar6 + 8) == piVar7) {
              FUN_0c301198(iVar6,1);
              iVar4 = *(int *)(iVar2 + 4);
              iVar6 = iVar2;
            }
            else {
              iVar4 = *(int *)(iVar2 + 4);
              iVar6 = iVar2;
            }
          }
          if (*(ushort *)(piVar7 + 2) - 1 < 0x1c) {
            uRam20104738 = uRam20104738 & ~(1 << (*(ushort *)(piVar7 + 2) & 0xff));
          }
          iVar6 = *piVar7;
          *(int *)piVar7[1] = iVar6;
          *(int *)(iVar6 + 4) = piVar7[1];
          aod_alarm_cb(piVar7);
          piVar3 = (int *)piVar1[1];
          piVar7 = piVar1;
        }
        else {
          piVar3 = (int *)piVar1[1];
          piVar7 = piVar1;
        }
      }
      iVar4 = *(int *)(iRam20104740 + 4);
      iVar6 = iRam20104740;
      while (iVar2 = iVar4, iVar6 != 0x2010473c) {
        if (param_2 == *(int **)(iVar6 + 0x6c)) {
          FUN_0c2f8a0c(6,iVar6 + 0x25);
          FUN_0c301198(iVar6,1);
          iVar4 = *(int *)(iVar2 + 4);
          iVar6 = iVar2;
        }
        else {
          iVar4 = *(int *)(iVar2 + 4);
          iVar6 = iVar2;
        }
      }
      iVar6 = *param_2;
      *(int *)param_2[1] = iVar6;
      *(int *)(iVar6 + 4) = param_2[1];
      aod_alarm_cb(param_2);
      FUN_0c144f08(0x20104754);
      return 0;
    }
    FUN_0c144f08(0x20104754);
    uVar5 = 2;
  }
  return uVar5;
}


