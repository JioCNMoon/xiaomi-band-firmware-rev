// FUN_0c9f55a8 @ 0xc9f55a8  (thumb)

undefined4 FUN_0c9f55a8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_58 [68];
  
  FUN_0c12a8bc(auStack_58,0x40,0x2ccbc794,0x2ccbc72c,param_1);
  piVar2 = piRam200eb944;
  while( true ) {
    if (piVar2 == (int *)0x200eb940) {
      return 0;
    }
    iVar1 = func_0x0ca00a48(piVar2 + 2,auStack_58);
    if (iVar1 == 0) break;
    piVar2 = (int *)piVar2[1];
  }
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *piVar2;
  *(int *)piVar2[1] = iVar1;
  *(int *)(iVar1 + 4) = piVar2[1];
  *piVar2 = 0;
  piVar2[1] = 0;
  iVar1 = hostname(piVar2 + 2);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2ccbc7a0,0x2cbf5f50,0x2cdc23d4,iVar1);
  }
  aod_alarm_cb(piVar2);
  return 0;
}


