// FUN_0c4a5fc0 @ 0xc4a5fc0  (FUN_0c3a2658)

void FUN_0c4a5fc0(void)

{
  uint uVar1;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  
  uVar1 = (uint)bRam20112e10;
  if ((int)(uVar1 << 0x1f) < 0) {
    bRam20112e10 = bRam20112e10 & 0xfe;
    func_0x0c130d20(6,0x2cbad2d4,0x2cbace98,0x2cd25828);
    func_0x0c4c8980(&uStack_bc,0,0xa4);
    uStack_bc = 0x170015;
    uStack_b8 = 3;
    func_0x0c130d20(6,0x2cbad08c,0x2cbace98,0x2cd25828,3);
    func_0x0c9e52dc(&uStack_bc,0);
    func_0x0c130d20(6,0x2cbad2f4,0x2cbace98,0x2cd25814);
    func_0x0c4c8980(&uStack_bc,0,0xa4);
    uStack_bc = 0x170015;
    uStack_b8 = 2;
    func_0x0c130d20(6,0x2cbad08c,0x2cbace98,0x2cd25814,2);
    func_0x0c9e52dc(&uStack_bc,0);
    func_0x0c130d20(6,0x2cbad2b4,0x2cbace98,0x2cd257fc);
    func_0x0c4c8980(&uStack_bc,0,0xa4);
    uStack_bc = 0x170015;
    uStack_b8 = 7;
    func_0x0c130d20(6,0x2cbad08c,0x2cbace98,0x2cd257fc,7);
    func_0x0c9e52dc(&uStack_bc,0);
    bRam20112e10 = bRam20112e10 & 0xdf;
    uVar1 = (uint)bRam20112e10;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    bRam20112e10 = bRam20112e10 & 0xfb;
    func_0x0c4033fc(0x160038);
  }
  if (iRam20112e0c != 0) {
    func_0x0c9e528c();
    iRam20112e0c = 0;
  }
  if (iRam20112e04 != 0) {
    func_0x0c130d20(6,0x2cbad30c,0x2cbace98,0x2cd257dc);
    func_0x0c98151c(iRam20112e04);
    iRam20112e04 = 0;
  }
  return;
}


