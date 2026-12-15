// FUN_0c7f1b94 @ 0xc7f1b94  (thumb)

void FUN_0c7f1b94(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cde92f8;
    FUN_0ca4ef40(3,0,0x2cc75714,0x2cc85440);
    return;
  }
  iStack_14 = *(undefined4 *)(param_1 + 8);
  uStack_18 = 0x2cde92f8;
  FUN_0ca4ef40(6,0,0x2cca6394,0x2cc85440);
  iStack_14 = *(int *)(param_1 + 8);
  if (iStack_14 != 1) {
    if (iStack_14 == 2) {
      uRam2011366c = 0;
    }
    else if (iStack_14 == 0) {
      uStack_18 = CONCAT22(uStack_18._2_2_,5);
      iVar1 = iRam20113d4c;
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
    return;
  }
  uRam2011366c = 1;
  return;
}


