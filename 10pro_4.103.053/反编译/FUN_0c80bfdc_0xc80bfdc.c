// FUN_0c80bfdc @ 0xc80bfdc  (thumb)

int FUN_0c80bfdc(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c80b898();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2ccab48c,0x2cdead74);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cdead88;
    uStack_18 = uRam2cdead8c;
    uStack_14 = uRam2cdead90;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc80becd;
      *(undefined4 *)(iVar1 + 0x10) = 0xc80bb71;
      *(undefined4 *)(iVar1 + 0x14) = 0xc80bf01;
      *(undefined4 *)(iVar1 + 0x18) = 0xc80bb85;
      *(undefined4 *)(iVar1 + 0x1c) = 0xc80bb99;
      *(undefined4 *)(iVar1 + 0x20) = 0xc80bba9;
      *(undefined4 *)(iVar1 + 0x24) = 0xc80bbb9;
      *(undefined4 *)(iVar1 + 0x28) = 0xc80bbcd;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc80bbe1;
      *(undefined4 *)(iVar1 + 0x30) = 0xc80bde9;
      *(undefined4 *)(iVar1 + 0x34) = 0xc80bdb9;
      *(undefined4 *)(iVar1 + 0x38) = 0xc80bd8d;
      *(undefined4 *)(iVar1 + 0x44) = 0xc80bcd9;
      *(undefined4 *)(iVar1 + 0x48) = 0xc80bbf5;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc80bd59;
      *(undefined4 *)(iVar1 + 0x40) = 0xc80bead;
    }
  }
  return iVar1;
}


