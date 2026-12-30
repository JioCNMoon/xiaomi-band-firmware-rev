// FUN_0c48bf74 @ 0xc48bf74  (thumb)

undefined4 FUN_0c48bf74(float param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float extraout_s0;
  
  uVar1 = FUN_0c48a704();
  if (!NAN(param_1)) {
    uVar1 = FUN_0c48c2d4(param_1);
    if (extraout_s0 != 1.0 && extraout_s0 < 1.0 == NAN(extraout_s0)) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = 0x21;
      return 0x2c7b855c;
    }
  }
  return uVar1;
}


