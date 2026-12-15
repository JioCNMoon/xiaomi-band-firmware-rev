// FUN_0c6d922c @ 0xc6d922c  (thumb)

int FUN_0c6d922c(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c6d9964();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc6f468,0x2cdd2d30);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cdd2d40;
    uStack_18 = uRam2cdd2d44;
    uStack_14 = uRam2cdd2d48;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc6d8f4d;
      *(undefined4 *)(iVar1 + 0x10) = 0xc6d8d89;
      *(undefined4 *)(iVar1 + 0x14) = 0xc6d8be9;
      *(undefined4 *)(iVar1 + 0x18) = 0xc6d8ce1;
      *(undefined4 *)(iVar1 + 0x1c) = 0xc6d8bd1;
      *(undefined4 *)(iVar1 + 0x20) = 0xc6d8ca9;
      *(undefined4 *)(iVar1 + 0x24) = 0xc6d8bbd;
      *(undefined4 *)(iVar1 + 0x28) = 0xc6d8ba9;
      *(undefined **)(iVar1 + 0x2c) = &UNK_0c6d8b95;
      *(undefined **)(iVar1 + 0x30) = &UNK_0c6d8b81;
      *(undefined **)(iVar1 + 0x34) = &UNK_0c6d8b6d;
      *(undefined **)(iVar1 + 0x38) = &UNK_0c6d8b59;
    }
  }
  return iVar1;
}


