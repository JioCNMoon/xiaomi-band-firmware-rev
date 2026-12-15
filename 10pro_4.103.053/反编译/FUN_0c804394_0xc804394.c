// FUN_0c804394 @ 0xc804394  (thumb)

void FUN_0c804394(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20114148 == 0) {
    uStack_1c = uRam2cdea908;
    uStack_18 = uRam2cdea90c;
    uStack_14 = uRam2cdea910;
    iVar1 = FUN_0c5f5674(&uStack_1c,&UNK_0c80792d);
    iRam20114148 = iVar1;
    if (iVar1 != 0) {
      *(undefined **)(iVar1 + 0x1c) = &UNK_0c80473d;
      *(undefined **)(iVar1 + 0x20) = &UNK_0c804501;
      *(undefined **)(iVar1 + 0x24) = &UNK_0c804721;
      *(undefined **)(iVar1 + 0x28) = &UNK_0c8044d5;
      *(undefined **)(iVar1 + 0x2c) = &UNK_0c804a41;
      *(undefined **)(iVar1 + 0x30) = &UNK_0c804439;
      *(undefined **)(iVar1 + 0x34) = &UNK_0c804ad5;
      *(undefined **)(iVar1 + 0x38) = &UNK_0c8043a9;
      *(undefined **)(iVar1 + 0x3c) = &UNK_0c8043c1;
      *(undefined **)(iVar1 + 0x40) = &UNK_0c8043d9;
      *(undefined **)(iVar1 + 0x44) = &UNK_0c8043f1;
      *(undefined **)(iVar1 + 0x48) = &UNK_0c804409;
      *(undefined **)(iVar1 + 0x4c) = &UNK_0c804421;
      *(undefined **)(iVar1 + 0x50) = &UNK_0c804b31;
      *(undefined **)(iVar1 + 0x54) = &UNK_0c804a7d;
      return;
    }
  }
  return;
}


