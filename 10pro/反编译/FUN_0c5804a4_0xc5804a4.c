// FUN_0c5804a4 @ 0xc5804a4  (thumb)

void FUN_0c5804a4(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbdef80,0x2cbde740,0x2cd3b168,in_r3);
  if (iRam2011d628 != 0) {
    aod_alarm_cb();
    iRam2011d628 = 0;
  }
  FUN_0c99f498(uRam2011d62c);
  uRam2011d62c = 0;
  if (iRam2011d624 != 0) {
    func_0x0c4c8a30();
    iRam2011d624 = 0;
  }
  return;
}


