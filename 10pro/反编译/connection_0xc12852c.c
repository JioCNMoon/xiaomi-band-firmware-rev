// connection @ 0xc12852c  (thumb)

undefined4 connection(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    FUN_0c12804c();
    uVar1 = uRam200f0df0;
    *param_1 = uRam200f0df4;
    *param_2 = uVar1;
    uVar1 = FUN_0c12805c();
    return uVar1;
  }
  FUN_0c124180(0x2cb29b14,0x5b,0);
  if (iRam00000073 != 0) {
    aod_alarm_cb();
    iRam00000073 = 0;
  }
  if (iRam0000006f != 0) {
    aod_alarm_cb();
    iRam0000006f = 0;
  }
  if (iRam0000007b != 0) {
    aod_alarm_cb();
    iRam0000007b = 0;
    uRam0000009f = 0;
  }
  if (-1 < iRam000000a3) {
    FUN_0c0f9e48();
    iRam000000a3 = -1;
  }
  return 0;
}


