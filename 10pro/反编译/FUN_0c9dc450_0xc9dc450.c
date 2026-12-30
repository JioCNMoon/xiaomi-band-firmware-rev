// FUN_0c9dc450 @ 0xc9dc450  (thumb)

undefined4 FUN_0c9dc450(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb5fd0,0x2ccb5ed0,0x2cdbfbf4);
  }
  else {
    for (piVar1 = (int *)func_0x0ca00c98(0x20140354); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0ca00fb8(0x20140354,piVar1)) {
      if (*piVar1 == param_1) {
        iVar3 = piVar1[1];
        piVar2 = (int *)func_0x0ca00c98(0x20140348);
        goto joined_r0x0c9dc484;
      }
    }
  }
  return 0;
joined_r0x0c9dc484:
  if (piVar2 == (int *)0x0) {
LAB_0c9dc4a6:
    func_0x0ca00648(0x20140354,piVar1);
    func_0x0ca008d0(piVar1);
    return 1;
  }
  if ((iVar3 == *piVar2) && (piVar2[1] != 0)) {
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    if (iVar3 == 0) {
      func_0x0ca00648(0x20140348);
      func_0x0ca008d0(piVar2);
    }
    goto LAB_0c9dc4a6;
  }
  piVar2 = (int *)func_0x0ca00fb8(0x20140348);
  goto joined_r0x0c9dc484;
}


