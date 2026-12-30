// FUN_0c80b488 @ 0xc80b488  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c80b488(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  FUN_0c80b29c();
  FUN_0c817164(*param_1);
  if (*(code **)(*param_2 + 0x28) == (code *)&UNK_0c898879) {
    piVar1 = (int *)FUN_0c80aa84(param_1,*(undefined4 *)(param_2[0x19] + 0x18));
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x28))(param_2);
    piVar1 = (int *)FUN_0c80aa84(param_1,*(undefined4 *)(iVar2 + 0x18));
  }
  if (piVar1 == (int *)0x0) {
    FUN_0c85475c(3,_FUN_0c80b580,_FUN_0c80b578,0x1f5);
  }
  else {
    uVar6 = FUN_0c80b1cc(param_1,param_3);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      FUN_0c85475c(3,_FUN_0c80b57c,_FUN_0c80b578,0x1fb);
    }
    else {
      iVar2 = param_2[5];
      piVar1[1] = (int)(param_2 + 4);
      piVar1[2] = iVar2;
      *(int **)param_2[5] = piVar1 + 1;
      param_2[5] = (int)(piVar1 + 1);
      if (*(code **)(*piVar1 + 0x10) != (code *)&UNK_0c89d0e5) {
        (**(code **)(*piVar1 + 0x10))(piVar1,param_2 + 3);
        uVar3 = extraout_r1;
      }
      piVar1 = (int *)param_1[8];
      if (piVar1 != (int *)0x0) {
        iVar2 = param_2[5];
        piVar1[1] = (int)(param_2 + 4);
        piVar1[2] = iVar2;
        *(int **)param_2[5] = piVar1 + 1;
        param_2[5] = (int)(piVar1 + 1);
        if (*(code **)(*piVar1 + 0x10) != (code *)&UNK_0c89d0e5) {
          (**(code **)(*piVar1 + 0x10))(piVar1,param_2 + 3);
          uVar3 = extraout_r1_00;
        }
        FUN_0c81ad08(param_2,uVar3,param_1[4],param_1[5]);
        return (int)uVar6;
      }
      iVar2 = FUN_0c124180(_FUN_0c80b584,0x5f);
      if (param_2 != (int *)0xc9) {
        uVar3 = 0;
        iVar5 = *(int *)(iVar2 + 0xc);
        if (iVar5 != 0) {
          piVar1 = *(int **)(iVar5 + 0x14);
          if (piVar1 != (int *)0x0) {
            iVar2 = *piVar1;
            while (iVar2 != 0) {
              if (iVar2 == piVar1[2]) {
                *(undefined4 *)(iVar2 + 4) = 0;
                break;
              }
              iVar4 = *(int *)(iVar2 + 8);
              aod_alarm_cb(iVar2,uVar3);
              *piVar1 = iVar4;
              uVar3 = extraout_r1_01;
              iVar2 = iVar4;
            }
            if (piVar1[4] != 0) {
              FUN_0c688864(piVar1[4],1);
            }
            FUN_0c688864(piVar1,0x14);
            uVar3 = extraout_r1_02;
          }
          aod_alarm_cb(*(undefined4 *)(iVar5 + 0x20),uVar3);
          if (*(int *)(iVar5 + 0x1c) != 0) {
            FUN_0c688864(*(int *)(iVar5 + 0x1c),1);
          }
          iVar2 = FUN_0c688864(iVar5,0x38);
        }
        return iVar2;
      }
    }
  }
  return 0;
}


