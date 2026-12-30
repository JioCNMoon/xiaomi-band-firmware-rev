// FUN_0c4a8410 @ 0xc4a8410  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4abff0) */
/* WARNING: Removing unreachable block (ram,0x0c4abfb2) */
/* WARNING: Removing unreachable block (ram,0x0c4ac0b0) */

uint FUN_0c4a8410(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_1c;
  undefined *puStack_18;
  
  func_0x0c434b10();
  puStack_18 = &UNK_0c52842d;
  uStack_1c = 0xffffffff;
  uVar2 = uRam200e9fd0 & 1;
  if ((uRam200e9fd0 & 1) == 0) {
    puRam200e9fd4 = &UNK_0c52842d;
    uRam200e9fb0 = 0xffffffff;
    uVar1 = func_0x0c4349d0();
    func_0x0c4349a0(0);
    func_0x0c434890(0,1);
    if (puRam200e9fd4 != (undefined *)0x0) {
      func_0x0c434750(0x301f,(int)&uStack_1c + 2);
      uStack_1c = uStack_1c | 0x10000;
      func_0x0c434ca0(0x301f);
      uRam200e9ff6 = uStack_1c._2_2_;
      uRam200e9ff5 = 1;
      FUN_0c4abb8c();
    }
    func_0x0c434750(0x3020,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0x10000;
    func_0x0c434ca0(0x3020);
    func_0x0c434ca0(0x3051,1);
    FUN_0c4abaa4();
    if (cRam200e9ff4 != '\0') {
      uRam200e9ff8 = 0;
    }
    FUN_0c4abae4(0,1);
    func_0x0c434750(0x304f,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0x200000;
    func_0x0c434ca0(0x304f);
    func_0x0c4347c8(uVar1);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


