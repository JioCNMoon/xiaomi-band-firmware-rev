// FUN_0c805600 @ 0xc805600  (thumb)

int FUN_0c805600(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c804d74();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2ccaadec,0x2cdea93c);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cdea94c;
    uStack_18 = uRam2cdea950;
    uStack_14 = uRam2cdea954;
    iVar1 = FUN_0c5f58e4(&uStack_1c,param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc8055a5;
      *(undefined4 *)(iVar1 + 0x10) = 0xc805539;
      *(undefined4 *)(iVar1 + 0x14) = 0xc8054c1;
      *(undefined4 *)(iVar1 + 0x18) = 0xc80501d;
      *(undefined4 *)(iVar1 + 0x1c) = 0xc80512d;
      *(undefined4 *)(iVar1 + 0x20) = 0xc804fe5;
      *(undefined4 *)(iVar1 + 0x24) = 0xc804fc5;
      *(undefined4 *)(iVar1 + 0x28) = 0xc804f21;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc804f9d;
      *(undefined4 *)(iVar1 + 0x40) = 0xc804fad;
      *(undefined4 *)(iVar1 + 0x44) = 0xc804f8d;
      *(undefined4 *)(iVar1 + 0x48) = 0xc804f7d;
      *(undefined4 *)(iVar1 + 0x4c) = 0xc804f6d;
      *(undefined4 *)(iVar1 + 0x50) = 0xc804f31;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc80544d;
      *(undefined4 *)(iVar1 + 0x30) = 0xc8053e5;
      *(undefined4 *)(iVar1 + 0x34) = 0xc805371;
      *(undefined4 *)(iVar1 + 0x38) = 0xc804e6d;
    }
  }
  return iVar1;
}


