// FUN_0c4d6704 @ 0xc4d6704  (thumb)

void FUN_0c4d6704(undefined2 param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar1;
  
  *(undefined2 *)(unaff_r4 + 4) = param_1;
  *(short *)(unaff_r7 + unaff_r5) = (short)unaff_r4;
  uVar1 = 0xd;
  if (iRam00000011 != 0x1d0003) {
    FUN_0c130d20(6,0x2cbb80e8,0x2cb7aa24,0x2cd29b64,0xd);
    return;
  }
  if ((uRam00000019 & 0xff) != 3) {
    if ((uRam00000019 & 0xff) != 4) {
      return;
    }
    FUN_0c9b2db8(uRam20114b1c,2);
    FUN_0c130d20(6,0x2cbb8140,0x2cb7aa24,0x2cd29b64,uVar1);
    FUN_0c9b2e1c(uRam20114b1c,0x1e);
    FUN_0c9af660(0x1e);
    func_0x0c4c7ba8(uRam20114af8);
    uRam20114afc = 0;
    FUN_0c130d20(6,0x2cbb816c,0x2cb7aa24,0x2cd29b64);
    return;
  }
  func_0x0c4c80f0(uRam20114af8);
  func_0x0c4c82c0(uRam20114af8);
  FUN_0c130d20(6,0x2cbb8114,0x2cb7aa24,0x2cd29b64);
  return;
}


