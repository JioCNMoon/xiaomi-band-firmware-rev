// FUN_0c804d88 @ 0xc804d88  (thumb)

void FUN_0c804d88(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20114148 == 0) {
    uStack_1c = uRam2cdea908;
    uStack_18 = uRam2cdea90c;
    uStack_14 = uRam2cdea910;
    iVar1 = FUN_0c5f5674(&uStack_1c,param_1);
    iRam20114148 = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = 0xc80473d;
      *(undefined4 *)(iVar1 + 0x20) = 0xc804501;
      *(undefined4 *)(iVar1 + 0x24) = 0xc804721;
      *(undefined4 *)(iVar1 + 0x28) = 0xc8044d5;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc804a41;
      *(undefined4 *)(iVar1 + 0x30) = 0xc804439;
      *(undefined4 *)(iVar1 + 0x34) = 0xc804ad5;
      *(undefined4 *)(iVar1 + 0x38) = 0xc8043a9;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc8043c1;
      *(undefined4 *)(iVar1 + 0x40) = 0xc8043d9;
      *(undefined4 *)(iVar1 + 0x44) = 0xc8043f1;
      *(undefined4 *)(iVar1 + 0x48) = 0xc804409;
      *(undefined4 *)(iVar1 + 0x4c) = 0xc804421;
      *(undefined4 *)(iVar1 + 0x50) = 0xc804b31;
      *(undefined4 *)(iVar1 + 0x54) = 0xc804a7d;
      return;
    }
  }
  return;
}


