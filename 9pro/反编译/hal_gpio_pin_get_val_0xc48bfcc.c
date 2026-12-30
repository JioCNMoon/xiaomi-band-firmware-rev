// hal_gpio_pin_get_val @ 0xc48bfcc  (thumb)

undefined4 hal_gpio_pin_get_val(float param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float extraout_s0;
  
  uVar1 = FUN_0c48b288();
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


