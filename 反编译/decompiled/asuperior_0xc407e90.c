/* asuperior @ 0xc407e90 */

/* WARNING: Control flow encountered bad instruction data */

void asuperior(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  bool in_ZR;
  bool in_CY;
  uint uStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  _uStack00000008 = CONCAT44(unaff_r9,unaff_r8);
  if (in_CY && !in_ZR) {
    unaff_r4 = (undefined4 *)(param_1 >> 0x14);
    uStack00000000 = unaff_r4[1];
    uStack00000008 = param_4;
    uStack0000000c = param_3;
    func_0x0c130d74(param_1,uRam0c407ea0,uRam0c407e98,uRam0c407e9c);
    func_0x0c67de50(*unaff_r4);
    _uStack00000008 = func_0x0c67de50(unaff_r4[4]);
    uVar1 = 6;
  }
  else {
    uVar1 = 0x10;
    if (!in_CY) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uStack00000000 = (uint)*(byte *)(unaff_r4 + 2);
  func_0x0c130d74(uVar1,uRam0c407ea4,uRam0c407e98,uRam0c407e9c);
  func_0x0c9814a4(0x38,uRam0c407ea8,0);
  return;
}

