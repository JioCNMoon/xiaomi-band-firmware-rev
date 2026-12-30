// FUN_0c3130cc @ 0xc3130cc  (thumb)

undefined4 FUN_0c3130cc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] == 0) {
      uVar2 = 0xffffffea;
    }
    else {
      iVar1 = FUN_0c175fbc();
      if (iVar1 == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        FUN_0c0e5540(0x19,*param_1,0x2cb417c4,0,iVar1);
        aod_alarm_cb(iVar1);
        uVar2 = 0;
      }
    }
    return uVar2;
  }
  return 0xffffffea;
}


