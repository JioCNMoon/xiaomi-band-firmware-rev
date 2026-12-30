// FUN_0c98151c @ 0xc98151c  (thumb)

undefined4 FUN_0c98151c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)param_1[2];
    if ((char)piVar2[3] == '\0') {
      iVar1 = *param_1;
      *(int *)param_1[1] = iVar1;
      *(int *)(iVar1 + 4) = param_1[1];
      aod_alarm_cb();
      iVar1 = piVar2[4];
      piVar2[4] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        iVar1 = *piVar2;
        *(int *)piVar2[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar2[1];
        aod_alarm_cb(piVar2);
      }
      iRam200eb440 = iRam200eb440 + -1;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 1;
    }
    return 1;
  }
  FUN_0c130d20(3,0x2cca9e10,0x2ccad7a0,0x2cdb95f4);
  return 0;
}


