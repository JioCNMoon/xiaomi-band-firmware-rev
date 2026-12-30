// FUN_0c824544 @ 0xc824544  (thumb)

undefined4 * FUN_0c824544(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[1];
  *param_1 = 0x2cda8c70;
  if (piVar2 != (int *)0x0) {
    if (*(code **)(*piVar2 + 4) != (code *)&UNK_0c8e44b1) {
      (**(code **)(*piVar2 + 4))(piVar2);
      FUN_0c688864(param_1,0x10);
      return param_1;
    }
    iVar1 = piVar2[0x6f];
    *piVar2 = 0x2cda8cac;
    if (iVar1 != 0) {
      piVar2[0x70] = iVar1;
      FUN_0c688864(iVar1,piVar2[0x71] - iVar1);
    }
    FUN_0c15cc2c(piVar2 + 0x68);
    FUN_0c688864(piVar2,0x1cc);
  }
  FUN_0c688864(param_1,0x10);
  return param_1;
}


