// iMKNJTI @ 0xc1691d8  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c16ef84) */
/* WARNING: Removing unreachable block (ram,0x0c16ef42) */
/* WARNING: Removing unreachable block (ram,0x0c16ef46) */
/* WARNING: Removing unreachable block (ram,0x0c16f078) */

uint iMKNJTI(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_1c;
  undefined *puStack_18;
  
  func_0x0c4c81b0();
  puStack_18 = &UNK_0c2291f9;
  uStack_1c = 0xffffffff;
  uVar2 = uRam200fe4f6 & 1;
  if ((uRam200fe4f6 & 1) == 0) {
    puRam200fe518 = &UNK_0c2291f9;
    uRam200fe4f8 = 0xffffffff;
    uVar1 = func_0x0c4c8818();
    func_0x0c4c85e0(0);
    func_0x0c4c94d0(0,1);
    if (puRam200fe518 != (undefined *)0x0) {
      func_0x0c4c9010(0x301f,(int)&uStack_1c + 2);
      uStack_1c = uStack_1c | 0x10000;
      func_0x0c4c8878(0x301f);
      uRam200fe4f4 = uStack_1c._2_2_;
      uRam200fe53b = 1;
      func_0x0c16eb24();
    }
    func_0x0c4c9010(0x3020,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0x10000;
    func_0x0c4c8878(0x3020);
    func_0x0c4c8878(0x3051,1);
    func_0x0c16ea3c();
    if (cRam200fe4ec != '\0') {
      uRam200fe4ed = 0;
    }
    func_0x0c16ea7c(0,1);
    func_0x0c4c9010(0x304f,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0x200000;
    func_0x0c4c8878(0x304f);
    func_0x0c4c8bb0(uVar1);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


