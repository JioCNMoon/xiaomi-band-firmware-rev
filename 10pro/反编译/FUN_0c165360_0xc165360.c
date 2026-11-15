// FUN_0c165360 @ 0xc165360  (FUN_0c3a2658)

undefined4 FUN_0c165360(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c166340();
  if (iVar1 != 0) {
    uVar2 = func_0x0c4c8818();
    iRam200fd9e8 = iRam200fd9e8 + 1;
    iVar1 = func_0x0c4c8940();
    uRam200fd9e4 = (uint)(iVar1 * 1000) >> 4;
    uRam200fd9f0 = uRam200fd9f0 | 4;
    func_0x0c4c8bb0(uVar2);
    bit_depth();
  }
  return 0;
}


