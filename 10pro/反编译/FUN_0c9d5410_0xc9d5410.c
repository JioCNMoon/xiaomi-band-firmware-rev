// FUN_0c9d5410 @ 0xc9d5410  (thumb)

int * FUN_0c9d5410(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbed08);
  }
  else {
    iVar1 = FUN_0c9d0324(*param_1);
    if (iVar1 < 1) {
      FUN_0c130d20(3,0x2ccb4788,0x2cb8991c,0x2cdbed08);
    }
    else {
      piVar2 = (int *)SQRT1_2(8);
      if (piVar2 == (int *)0x0) {
        FUN_0c130d20(3,0x2ccb47ac,0x2cb8991c,0x2cdbed08);
      }
      else {
        *piVar2 = iVar1;
        piVar2[1] = 0;
        iVar1 = easeIn(*param_1,param_2,iVar1);
        if (iVar1 != 0) {
          piVar2[1] = iVar1;
          return piVar2;
        }
        aod_alarm_cb(piVar2);
        FUN_0c130d20(3,0x2ccb47d8,0x2cb8991c,0x2cdbed08);
      }
    }
  }
  return (int *)0x0;
}


