// FUN_0c7f7e6c @ 0xc7f7e6c  (thumb)

void FUN_0c7f7e6c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar1 = FUN_0c7ef74c();
  iVar2 = *(int *)(iVar1 + 0x494);
  iStack_14 = param_1;
  if (iVar2 < 1) {
LAB_0c7f7eae:
    uStack_18 = 0x2cde9c74;
    FUN_0ca4ef40(4,0,0x2cca7f98,0x2cc85440);
    iStack_14 = 0;
    uStack_18 = CONCAT22(uStack_18._2_2_,0x101);
    iVar1 = iRam20113d4c;
    if (iRam20113d4c == 0) {
      iVar1 = FUN_0c5f5674(0x2cde97e8,0);
      iRam20113d4c = iVar1;
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cca7448,0x2cc85440,0x2cde97d0);
        FUN_0ca4ef40(3,0,0x2cca7468,0x2cc85440,0x2cde9740);
        return;
      }
      *(undefined4 *)(iVar1 + 0x1c) = 0xc7f49c5;
      *(undefined4 *)(iVar1 + 0x20) = 0xc7f49b5;
      *(undefined4 *)(iVar1 + 0x24) = 0xc7f49a5;
      *(undefined4 *)(iVar1 + 0x28) = 0xc7f4995;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc7f4985;
      *(undefined4 *)(iVar1 + 0x30) = 0xc7f4975;
      *(undefined4 *)(iVar1 + 0x34) = 0xc7f4965;
      *(undefined4 *)(iVar1 + 0x38) = 0xc7f4955;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc7f4945;
      *(undefined4 *)(iVar1 + 0x40) = 0xc7f4935;
      *(undefined4 *)(iVar1 + 0x44) = 0xc7f4925;
      *(undefined4 *)(iVar1 + 0x48) = 0xc7f4915;
      *(undefined4 *)(iVar1 + 0x4c) = 0xc7f4905;
      *(undefined4 *)(iVar1 + 0x50) = 0xc7f48f5;
      *(undefined4 *)(iVar1 + 0x54) = 0xc7f48e5;
      *(undefined4 *)(iVar1 + 0x58) = 0xc7f48d5;
    }
    FUN_0c5f5820(iVar1,0x11,&uStack_18);
    return;
  }
  if (param_1 == *(int *)(iVar1 + 0x54)) {
    iVar2 = 0;
  }
  else {
    if (iVar2 == 1) goto LAB_0c7f7eae;
    if (param_1 == *(int *)(iVar1 + 0x164)) {
      iVar2 = 1;
    }
    else {
      if (iVar2 == 2) goto LAB_0c7f7eae;
      if (param_1 == *(int *)(iVar1 + 0x274)) {
        iVar2 = 2;
      }
      else {
        if ((iVar2 == 3) || (param_1 != *(int *)(iVar1 + 900))) goto LAB_0c7f7eae;
        iVar2 = 3;
      }
    }
  }
  iVar1 = iVar1 + iVar2 * 0x110;
  uStack_18 = 0x2cde9c74;
  uVar3 = 0x2cc85440;
  FUN_0ca4ef40(6,0,0x2cca7f60);
  iVar2 = *(int *)(iVar1 + 0x160);
  iVar1 = iVar1 + 0x5d;
  if (0 < iVar2) {
    iVar4 = 0;
    uStack_18 = uVar3;
    do {
      iVar4 = iVar4 + 1;
      FUN_0c7f7704(iVar1);
      iVar1 = iVar1 + 0x20;
    } while (iVar2 != iVar4);
  }
  return;
}


