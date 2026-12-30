// p0F @ 0xc160ea8  (thumb)

undefined4 p0F(void)

{
  uint uVar1;
  undefined4 auStack_14 [2];
  
  uVar1 = (uint)bRam200f7628;
  if ((int)(uVar1 << 0x1e) < 0) {
    FUN_0c16078c();
    bRam200f7628 = bRam200f7628 | 4;
    auStack_14[0] = 0;
    FUN_0c12a2e8(0x200f7614,auStack_14);
    FUN_0c130d20(1,0x2cccbdf1,0x2ccd3d4b,0x269,auStack_14[0]);
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    FUN_0c130d20(1,0x2cccbe20);
    FUN_0c146ca8(0x200f7608,6000);
    FUN_0c130d20(1,0x2cccbe4e);
    FUN_0c1450b4(uRam200f7604);
    FUN_0c144c48(uRam200f7604,0);
    auStack_14[0] = 0;
    FUN_0c12a2e8(0x200f7608,auStack_14);
    FUN_0c130d20(1,0x2cccbe73,0x2ccd3aae,0x1c5,auStack_14[0]);
    FUN_0c14690c(0x200f7614);
    func_0x0c4c7b78();
    if (iRam200f7620 != 0) {
      FUN_0c16084c();
    }
    Adpt_Spp_DisconnectInd();
    bRam200f7628 = bRam200f7628 | 8;
    uRam200f7624 = 0;
    aod_alarm_cb(uRam200f7630);
    uRam200f7630 = 0;
    FUN_0c1607c8(uRam200f7638);
    FUN_0c14690c(0x200f7608);
    FUN_0c130d20(1,0x2cccbea3,0x2ccd3d4b,0x27c);
  }
  return 0;
}


