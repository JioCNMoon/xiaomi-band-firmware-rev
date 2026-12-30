// FUN_0c6432f4 @ 0xc6432f4  (thumb)

void FUN_0c6432f4(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cc116a8,0x2cb9da58,0x2cd49ae8);
  if (param_1 != (undefined4 *)0x0) {
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[1];
      if (iVar1 == 6) {
        iVar1 = FUN_0c644610((char)*piVar2);
        if (iVar1 == 0) {
          FUN_0c644318((char)*piVar2,2);
          iVar1 = piVar2[1];
        }
        else {
          FUN_0c130d20(6,0x2cc116d0,0x2cb9da58,0x2cd49ae8);
          iVar1 = piVar2[1];
        }
      }
      if (iVar1 - 6U < 3) {
        iVar3 = *piVar2;
        if (iVar1 == 8) {
          FUN_0c130d20(6,0x2cc11704,0x2cb9da58,0x2cd49acc);
          FUN_0c643dc0(iVar3 * 0x2f0 + 0x20125c78);
        }
        FUN_0c130d20(6,0x2cc11728,0x2cb9da58,0x2cd49acc);
        FUN_0c643a28(iVar3);
        FUN_0c643bf0(iVar3);
      }
      else if (iVar1 != 0) {
        FUN_0c643bf0(*piVar2);
      }
      aod_alarm_cb(piVar2);
    }
    aod_alarm_cb(param_1);
  }
  return;
}


