// FUN_0c9f6878 @ 0xc9f6878  (thumb)

int * FUN_0c9f6878(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)report_screen_on_count_power_event(0x48);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccbcb3c,0x2cbf5f50,0x2cdc26fc);
  }
  else {
    if (((cRam20141111 == '\0') || (iRam200eb984 != 0x200eb980)) ||
       (iVar3 = FUN_0c9f4c2c(), iVar3 != 0)) {
      FUN_0c130ab8(piVar2 + 2,param_1,0x40);
      iVar3 = (int)piRam200eb980;
      piVar1 = piVar2;
      *piVar2 = (int)piRam200eb980;
      piRam200eb980 = piVar1;
      piVar2[1] = 0x200eb980;
      *(int **)(iVar3 + 4) = piVar2;
      return piVar2;
    }
    FUN_0c130d20(3,0x2ccbcb58,0x2cbf5f50,0x2cdc26fc);
    aod_alarm_cb(piVar2);
  }
  return (int *)0x0;
}


