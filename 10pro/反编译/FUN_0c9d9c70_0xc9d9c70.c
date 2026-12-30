// FUN_0c9d9c70 @ 0xc9d9c70  (thumb)

void FUN_0c9d9c70(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  FUN_0c130d20(6,0x2ccb5978,0x2cb96930,0x2cdbf400,param_1);
  for (piVar1 = (int *)func_0x0ca00c98(0x200eb8f4); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0ca00fb8(0x200eb8f4,piVar1)) {
    if (param_1 == *piVar1) goto LAB_0c9d9ca4;
  }
  piVar1 = (int *)func_0x0ca00c98(0x200eb8dc);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0ca00fb8(0x200eb8dc,piVar1);
  }
LAB_0c9d9ca4:
  FUN_0c9d7394(piVar1,param_2);
  return;
}


