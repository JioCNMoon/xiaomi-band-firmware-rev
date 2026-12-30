// FUN_0c2efa98 @ 0xc2efa98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c2efa98(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [2];
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  
  puVar1 = puRam200d2260;
  puVar2 = puRam200d2260;
  if (puRam200d2260 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c4916d8(8);
    *puVar2 = 0x2c6ef76c;
    puRam200d2260 = puVar1;
    iRam200d19e8 = is_hour(0xe,0,&UNK_0c36f86d,0);
    if (iRam200d19e8 == 0) {
      FUN_0c06b0e8(3,0x2c6ed9f3);
    }
    iRam200d19ec = nuttx_hal_rtc_get_alarm(6,&UNK_0c37003d);
    if (iRam200d19ec == 0) {
      FUN_0c06b0e8(3,0x2c6eda0d);
    }
    iVar3 = FUN_0c2e6b90();
    if (iVar3 == 1) {
      auStack_e0[0] = 10;
      uStack_de = 0xc;
      func_0x0c4349c0(&uStack_fc,0,0x1c);
      uStack_fc = 0x20106;
      uStack_dc = 0x20106;
      uStack_d8 = uStack_f8;
      uStack_d4 = uStack_f4;
      uStack_d0 = uStack_f0;
      uStack_cc = uStack_ec;
      uStack_c8 = uStack_e8;
      uStack_c4 = uStack_e4;
      FUN_0c433d4c(auStack_e0,0);
    }
    iVar3 = FUN_0c2e6b90();
    if (iVar3 == 2) {
      if ((iRam200d1a50 == 0) &&
         (iRam200d1a50 = nuttx_hal_rtc_get_alarm(9,_FUN_0c2efb94), iRam200d1a50 == 0)) {
        FUN_0c06b0e8(3,0x2c6eda29);
      }
      if (cRam200d2264 == '\0') {
        cRam200d2264 = '\x01';
        capture_notify(uRam200c8d8c,0x200d19f0);
      }
      FUN_0c470db8(1);
    }
  }
  puRam200d2260 = puVar2;
  return puRam200d2260;
}


