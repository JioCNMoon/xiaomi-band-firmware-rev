// FUN_0c80b578 @ 0xc80b578  (thumb)

int FUN_0c80b578(int param_1,uint param_2)

{
  int iVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  int unaff_r4;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (unaff_r4 == 0xc9) {
    return 0;
  }
  param_2 = param_2 >> 0x12;
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    piVar3 = *(int **)(iVar4 + 0x14);
    if (piVar3 != (int *)0x0) {
      iVar1 = *piVar3;
      while (iVar1 != 0) {
        if (iVar1 == piVar3[2]) {
          *(undefined4 *)(iVar1 + 4) = 0;
          break;
        }
        iVar2 = *(int *)(iVar1 + 8);
        aod_alarm_cb(iVar1,param_2);
        *piVar3 = iVar2;
        param_2 = extraout_r1;
        iVar1 = iVar2;
      }
      if (piVar3[4] != 0) {
        FUN_0c688864(piVar3[4],1);
      }
      FUN_0c688864(piVar3,0x14);
      param_2 = extraout_r1_00;
    }
    aod_alarm_cb(*(undefined4 *)(iVar4 + 0x20),param_2);
    if (*(int *)(iVar4 + 0x1c) != 0) {
      FUN_0c688864(*(int *)(iVar4 + 0x1c),1);
    }
    param_1 = FUN_0c688864(iVar4,0x38);
  }
  return param_1;
}


