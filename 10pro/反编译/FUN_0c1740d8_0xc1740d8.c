// FUN_0c1740d8 @ 0xc1740d8  (thumb)

byte * FUN_0c1740d8(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  func_0x0c4c8818();
  pbVar1 = pbRam200ff764;
  if (pbRam200ff764 != (byte *)0x0) {
    pbRam200ff764 = *(byte **)(pbRam200ff764 + 4);
  }
  func_0x0c4c8bb0();
  if (pbVar1 != (byte *)0x0) {
    uVar2 = (uint)*pbVar1;
    if (uVar2 != 0) {
      func_0x0c4c83c0(0x11,0x2ccd00b2);
      uVar2 = 0x2ccd00d3;
      FUN_0c124180(0x2ccdb0a8,0x122);
    }
    *(undefined4 *)(pbVar1 + 0xc) = param_1;
    *(undefined4 *)(pbVar1 + 0x10) = param_2;
    *pbVar1 = 1;
    *(uint *)(pbVar1 + 4) = uVar2;
  }
  return pbVar1;
}


