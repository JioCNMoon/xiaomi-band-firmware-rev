// FUN_0c77fcc4 @ 0xc77fcc4  (thumb)

int FUN_0c77fcc4(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c77f5dc();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc91070,0x2cddddb4);
  }
  else {
    uStack_1c = uRam2cddde20;
    uStack_18 = uRam2cddde24;
    uStack_14 = uRam2cddde28;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc77fa3d;
      *(undefined4 *)(iVar1 + 0x10) = 0xc77f911;
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc916a4,0x2cc91070,0x2cddddb4);
  }
  return 0;
}


