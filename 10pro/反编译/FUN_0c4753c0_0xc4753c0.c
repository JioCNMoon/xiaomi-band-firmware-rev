// FUN_0c4753c0 @ 0xc4753c0  (thumb)

void FUN_0c4753c0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  
  uVar2 = (uint)bRam2011132c;
  FUN_0c130d20(6,0x2cba1bdc,0x2cba0f00,0x2cd229d8,uVar2);
  if (bRam2011132c == 0) {
    return;
  }
  iVar1 = FUN_0c3fe560();
  if (iVar1 == 2) {
    uStack_168 = CONCAT31(uStack_168._1_3_,10);
    uStack_168 = CONCAT22(0xc,(undefined2)uStack_168);
    uStack_164 = 0x10103;
    uStack_160 = 0;
    uStack_15c = 0;
    uStack_158 = 0;
    uStack_154 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    FUN_0c130d20(6,0x2cba19a4,0x2cba0f00,0x2cd229d8,uVar2);
    FUN_0c9e52dc(&uStack_168,0,0);
  }
  else {
    func_0x0c4c8980(&uStack_168,0,0x150);
    uStack_168 = 0x90207;
    uStack_160 = CONCAT22(uStack_160._2_2_,2);
    FUN_0c9e5204(&uStack_168,0);
  }
  FUN_0c474a98();
  return;
}


