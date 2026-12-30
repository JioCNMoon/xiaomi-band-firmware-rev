// FUN_0c124564 @ 0xc124564  (thumb)

undefined4 FUN_0c124564(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar1 = 0xffffffff;
    *puVar2 = 9;
  }
  else {
    uVar1 = FUN_0c0f9e48(*param_1);
    aod_alarm_cb(param_1);
  }
  return uVar1;
}


