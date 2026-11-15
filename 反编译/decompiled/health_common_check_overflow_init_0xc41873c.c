/* health_common_check_overflow_init @ 0xc41873c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void health_common_check_overflow_init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 in_cr2;
  
  uVar2 = _DAT_0c41877c;
  uVar1 = _DAT_0c418778;
  coprocessor_storelong(0xc,in_cr2,unaff_r4 + 0x2e0);
  func_0x0c4c89d4(_DAT_0c418778,0,0x80,in_r3,in_r3,unaff_r4 + 0x2e0);
  func_0x0c4c89d4(uVar2,0,0x80);
  func_0x0c130c2c(uVar1,uRam0c418784,*puRam0c418780);
  func_0x0c130c2c(uVar2,uRam0c41878c,*puRam0c418788);
  return;
}

