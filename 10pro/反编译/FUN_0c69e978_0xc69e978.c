// FUN_0c69e978 @ 0xc69e978  (thumb)

void FUN_0c69e978(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x3ecccccd;
  *(char *)(param_1 + 4) = (char)param_2;
  if (0x1e < param_2) {
    uVar1 = 0x3f000000;
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  FUN_0c67ddfc();
  FUN_0c36f218(2,0x2ccd0b29,0x2ccd0b7b,(int)cRam2cd5489a,0x2ccd0b29);
  return;
}


