// FUN_0c9812b4 @ 0xc9812b4  (thumb)

undefined4 FUN_0c9812b4(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((iRam200eb440 == 0) || (iVar1 = iRam200eb448, iRam200eb448 == 0x200eb444)) {
LAB_0c9813e6:
    FUN_0c130d20(3,0x2cca9dc0,0x2ccad7a0,0x2cdb95c0,*param_1);
    return 0xffffffff;
  }
  while (*param_1 != *(int *)(iVar1 + 8)) {
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == 0x200eb444) goto LAB_0c9813e6;
  }
  FUN_0c9e4b10(0x2cca9df8,0);
  piVar3 = *(int **)(iVar1 + 0x18);
  *(undefined1 *)(iVar1 + 0xc) = 1;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  piVar5 = (int *)(iVar1 + 0x14);
  while (piVar2 = piVar3, piVar5 != piVar3) {
    while (piVar3 = (int *)piVar2[1], (char)piVar2[3] == '\0') {
      iStack_38 = *param_1;
      iStack_30 = param_1[1];
      iStack_2c = piVar2[5];
      iStack_34 = piVar2[6];
      FUN_0c9e4b10(0x2cca9ddc,piVar2[4]);
      (*(code *)piVar2[4])(&iStack_38);
      FUN_0c9e4b1c(0x2cca9ddc,piVar2[4]);
      piVar2 = piVar3;
      if (piVar5 == piVar3) goto LAB_0c98134a;
    }
  }
LAB_0c98134a:
  if (param_1[2] != 0) {
    FUN_0c9e4b10(0x2cca9ddc);
    (*(code *)param_1[2])(*param_1,param_1[1]);
    FUN_0c9e4b1c(0x2cca9ddc,param_1[2]);
  }
  *(undefined1 *)(iVar1 + 0xc) = 0;
  piVar3 = *(int **)(iVar1 + 0x18);
  if (*(int **)(iVar1 + 0x18) != piVar5) {
    while( true ) {
      piVar2 = (int *)piVar3[1];
      if ((char)piVar3[3] != '\0') {
        iVar1 = *piVar3;
        piVar4 = (int *)piVar3[2];
        *piVar2 = iVar1;
        *(int *)(iVar1 + 4) = piVar3[1];
        aod_alarm_cb();
        iVar1 = piVar4[4];
        piVar4[4] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          iVar1 = *piVar4;
          *(int *)piVar4[1] = iVar1;
          *(int *)(iVar1 + 4) = piVar4[1];
          aod_alarm_cb(piVar4);
        }
        iRam200eb440 = iRam200eb440 + -1;
      }
      if ((iRam200eb440 == 0) || (iRam200eb448 == 0x200eb444)) break;
      iVar1 = iRam200eb448;
      while (*param_1 != *(int *)(iVar1 + 8)) {
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar1 == 0x200eb444) goto LAB_0c9813a0;
      }
      piVar3 = piVar2;
      if (piVar2 == piVar5) break;
    }
  }
LAB_0c9813a0:
  FUN_0c9e4b1c(0x2cca9df8,0);
  return 0;
}


