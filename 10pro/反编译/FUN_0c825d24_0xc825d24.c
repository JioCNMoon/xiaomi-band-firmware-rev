// FUN_0c825d24 @ 0xc825d24  (thumb)

undefined4 * FUN_0c825d24(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  iVar4 = param_1[0x80];
  *param_1 = 0x2cda8d14;
  if (iVar4 != 0) {
    iVar1 = param_1[0x81];
    if (iVar4 != iVar1) {
      do {
        while (iVar2 = iVar1 + -0x10, -1 < (int)((uint)*(byte *)(iVar1 + -0xc) << 0x1f)) {
          iVar1 = iVar2;
          if (iVar4 == iVar2) goto LAB_0c825d4e;
        }
        FUN_0c688864(*(undefined4 *)(iVar1 + -4),*(uint *)(iVar1 + -0xc) & 0xfffffffe);
        iVar1 = iVar2;
      } while (iVar4 != iVar2);
LAB_0c825d4e:
      iVar1 = param_1[0x80];
    }
    param_1[0x81] = iVar4;
    FUN_0c688864(iVar1,param_1[0x82] - iVar1);
  }
  FUN_0c15cc2c(param_1 + 0x79);
  puVar3 = (undefined4 *)param_1[0x77];
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar3;
    if (puVar5 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar5;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c825a38();
        }
        if (piVar6[1] != 0) {
          FUN_0c825a38();
        }
        FUN_0c688864(piVar6,0x18);
      }
      piVar6 = (int *)puVar5[1];
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c825a38();
        }
        if (piVar6[1] != 0) {
          FUN_0c825a38();
        }
        FUN_0c688864(piVar6,0x18);
      }
      FUN_0c688864(puVar5,0x18);
    }
    puVar5 = (undefined4 *)puVar3[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar5;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c825a38();
        }
        if (piVar6[1] != 0) {
          FUN_0c825a38();
        }
        FUN_0c688864(piVar6,0x18);
      }
      piVar6 = (int *)puVar5[1];
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c825a38();
        }
        if (piVar6[1] != 0) {
          FUN_0c825a38();
        }
        FUN_0c688864(piVar6,0x18);
      }
      FUN_0c688864(puVar5,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  iVar4 = param_1[0x73];
  if (iVar4 != 0) {
    param_1[0x74] = iVar4;
    FUN_0c688864(iVar4,param_1[0x75] - iVar4);
  }
  iVar4 = param_1[0x6f];
  *param_1 = 0x2cda8cac;
  if (iVar4 != 0) {
    param_1[0x70] = iVar4;
    FUN_0c688864(iVar4,param_1[0x71] - iVar4);
  }
  FUN_0c15cc2c(param_1 + 0x68);
  FUN_0c688864(param_1,0x20c);
  return param_1;
}


