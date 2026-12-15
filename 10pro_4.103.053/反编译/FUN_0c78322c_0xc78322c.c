// FUN_0c78322c @ 0xc78322c  (thumb)

int FUN_0c78322c(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c782a78();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc92be8,0x2cdde684);
  }
  else {
    uStack_1c = uRam2cdde69c;
    uStack_18 = uRam2cdde6a0;
    uStack_14 = uRam2cdde6a4;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined **)(iVar1 + 0xc) = &UNK_0c782b3d;
      *(undefined **)(iVar1 + 0x10) = &UNK_0c782b55;
      *(undefined **)(iVar1 + 0x14) = &UNK_0c782b69;
      *(undefined **)(iVar1 + 0x18) = &UNK_0c782b7d;
      *(undefined **)(iVar1 + 0x1c) = &UNK_0c782b91;
      *(undefined4 *)(iVar1 + 0x20) = 0xc783091;
      *(undefined **)(iVar1 + 0x40) = &UNK_0c782cc5;
      *(undefined **)(iVar1 + 0x44) = &UNK_0c782cb5;
      *(undefined **)(iVar1 + 0x48) = &UNK_0c782ca5;
      *(undefined **)(iVar1 + 0x4c) = &UNK_0c782c95;
      *(undefined **)(iVar1 + 0x50) = &UNK_0c782c85;
      *(undefined4 *)(iVar1 + 0x24) = 0xc783125;
      *(undefined **)(iVar1 + 0x28) = &UNK_0c782cd5;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc78303d;
      *(undefined **)(iVar1 + 0x54) = &UNK_0c782c71;
      *(undefined **)(iVar1 + 0x58) = &UNK_0c782c5d;
      *(undefined **)(iVar1 + 0x30) = &UNK_0c782bcd;
      *(undefined **)(iVar1 + 0x34) = &UNK_0c782be1;
      *(undefined **)(iVar1 + 0x38) = &UNK_0c782bfd;
      *(undefined **)(iVar1 + 0x3c) = &UNK_0c782c31;
      *(undefined **)(iVar1 + 0x5c) = &UNK_0c782c49;
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc92be8,0x2cdde684);
  }
  return 0;
}


