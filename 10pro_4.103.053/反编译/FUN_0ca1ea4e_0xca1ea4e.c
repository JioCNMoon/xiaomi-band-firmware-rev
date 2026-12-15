// FUN_0ca1ea4e @ 0xca1ea4e  (thumb)

undefined4 FUN_0ca1ea4e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 unaff_r4;
  
  if (param_4 == 0x30) {
    bVar1 = *(byte *)(param_1 + 0x36) & 0xfe;
  }
  else {
    if (param_4 != 0x31) {
      FUN_0ca4ef40(0xa03,0,0x2ccf94c4,0x2ce26e08);
      unaff_r4 = 0xffffffea;
      goto LAB_0ca1ea2a;
    }
    bVar1 = *(byte *)(param_1 + 0x36) | 1;
  }
  *(byte *)(param_1 + 0x36) = bVar1;
LAB_0ca1ea2a:
  FUN_0ca668c4();
  return unaff_r4;
}


