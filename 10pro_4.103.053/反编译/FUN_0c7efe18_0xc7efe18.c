// FUN_0c7efe18 @ 0xc7efe18  (thumb)

void FUN_0c7efe18(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_18;
  uint uStack_14;
  
  if (*(byte **)(param_1 + 8) == (byte *)0x0) {
    uStack_18 = 0x2cde8f68;
    FUN_0ca4ef40(3,0,0x2cca5a70,0x2cc85440);
  }
  else {
    uVar2 = (uint)**(byte **)(param_1 + 8);
    if (((uVar2 == 1) && (iVar1 = FUN_0c86f6d4(), iVar1 != 0)) &&
       (iVar1 = FUN_0c7f4ba0(), iVar1 == 0)) {
      uStack_18 = CONCAT22(uStack_18._2_2_,0x10a);
      iVar1 = iRam20113d4c;
      uStack_14 = uVar2;
      if (iRam20113d4c == 0) {
        iVar1 = FUN_0c5f5674(0x2cde97e8,0);
        iRam20113d4c = iVar1;
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cca7448,0x2cc85440,0x2cde97d0);
          FUN_0ca4ef40(3,0,0x2cca7468,0x2cc85440,0x2cde9740);
          return;
        }
        *(undefined **)(iVar1 + 0x1c) = &UNK_0c7f49c5;
        *(undefined **)(iVar1 + 0x20) = &UNK_0c7f49b5;
        *(undefined **)(iVar1 + 0x24) = &UNK_0c7f49a5;
        *(undefined **)(iVar1 + 0x28) = &UNK_0c7f4995;
        *(undefined **)(iVar1 + 0x2c) = &UNK_0c7f4985;
        *(undefined **)(iVar1 + 0x30) = &UNK_0c7f4975;
        *(undefined **)(iVar1 + 0x34) = &UNK_0c7f4965;
        *(undefined **)(iVar1 + 0x38) = &UNK_0c7f4955;
        *(undefined **)(iVar1 + 0x3c) = &UNK_0c7f4945;
        *(undefined **)(iVar1 + 0x40) = &UNK_0c7f4935;
        *(undefined **)(iVar1 + 0x44) = &UNK_0c7f4925;
        *(undefined **)(iVar1 + 0x48) = &UNK_0c7f4915;
        *(undefined **)(iVar1 + 0x4c) = &UNK_0c7f4905;
        *(undefined **)(iVar1 + 0x50) = &UNK_0c7f48f5;
        *(undefined **)(iVar1 + 0x54) = &UNK_0c7f48e5;
        *(undefined **)(iVar1 + 0x58) = &UNK_0c7f48d5;
      }
      FUN_0c5f5820(iVar1,0x11,&uStack_18);
      return;
    }
  }
  return;
}


