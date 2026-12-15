// FUN_0c67342c @ 0xc67342c  (thumb)

int FUN_0c67342c(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c672480();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc5eb3c,0x2cdcccb8);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cdcccd0;
    uStack_18 = uRam2cdcccd4;
    uStack_14 = uRam2cdcccd8;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc673311;
      *(undefined4 *)(iVar1 + 0x10) = 0xc672e29;
      *(undefined4 *)(iVar1 + 0x14) = 0xc672c15;
      *(undefined4 *)(iVar1 + 0x18) = 0xc672db9;
      *(undefined4 *)(iVar1 + 0x1c) = 0xc672d79;
      *(undefined4 *)(iVar1 + 0x20) = 0xc672c25;
      *(undefined4 *)(iVar1 + 0x24) = 0xc672d5d;
      *(undefined4 *)(iVar1 + 0x28) = 0xc672cbd;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc672cad;
      *(undefined4 *)(iVar1 + 0x30) = 0xc672c9d;
      *(undefined4 *)(iVar1 + 0x34) = 0xc672c8d;
      *(undefined4 *)(iVar1 + 0x38) = 0xc672c79;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc672c65;
      *(undefined4 *)(iVar1 + 0x40) = 0xc672c55;
      *(undefined4 *)(iVar1 + 0x44) = 0xc672c45;
    }
  }
  return iVar1;
}


