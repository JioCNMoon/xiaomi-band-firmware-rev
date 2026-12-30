// FUN_0c9dc6d0 @ 0xc9dc6d0  (thumb)

void FUN_0c9dc6d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0ca013c8();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb60d0,0x2ccb5ed0,0x2cdbfb44,param_4);
    return;
  }
  piVar2 = (int *)func_0x0ca00c98(0x20140354);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (*piVar2 == iVar1) break;
    piVar2 = (int *)func_0x0ca00fb8(0x20140354,piVar2);
  }
  iVar1 = piVar2[1];
  if (iVar1 == 0) {
    return;
  }
  if (*(code **)(iVar1 + 0x24) == (code *)0x0) {
    return;
  }
  (**(code **)(iVar1 + 0x24))(iVar1,param_1,piVar2[2]);
  return;
}


