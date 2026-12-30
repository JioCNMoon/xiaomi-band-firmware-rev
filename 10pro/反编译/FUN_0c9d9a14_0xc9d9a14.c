// FUN_0c9d9a14 @ 0xc9d9a14  (thumb)

void FUN_0c9d9a14(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0ca00c98(0x200eb8dc);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0ca00fb8(0x200eb8dc,piVar1);
  }
  FUN_0c130d20(6,0x2ccb50b8,0x2cb96930,0x2cdbf4c4,param_1);
  if (-1 < (int)((uint)*(byte *)((int)piVar1 + 0x25) << 0x1b)) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(piVar1 + 0x2c) << 0x1d)) {
    return;
  }
  FUN_0c9d755c(piVar1);
  return;
}


