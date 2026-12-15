// FUN_0c179754 @ 0xc179754  (thumb)

void FUN_0c179754(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0c175b60();
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)FUN_0c175b80(param_1,piVar1);
    if (((int)((uint)*(byte *)(piVar1 + 4) << 0x1d) < 0) && (piVar1[2] != 0)) {
      func_0x0c1960ac(piVar1[2],0x1c065231,piVar1);
      func_0x0c1960ac(piVar1[2],0,param_1);
    }
    *(byte *)(*piVar1 + 0x18) = *(byte *)(*piVar1 + 0x18) | 1;
    FUN_0c175a30(*piVar1,piVar1);
    if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
      FUN_0c17a334(piVar1[3]);
      FUN_0c17a334(piVar1);
      piVar1 = piVar2;
    }
    else {
      FUN_0c17a334(piVar1);
      piVar1 = piVar2;
    }
  }
  FUN_0c175a84(param_1,0);
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xf0;
  return;
}


