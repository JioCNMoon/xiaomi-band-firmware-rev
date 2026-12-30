// OUT_OF_MEMORY @ 0xc3130ce  (thumb)

undefined4 OUT_OF_MEMORY(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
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


