// FUN_0c7f77bc @ 0xc7f77bc  (thumb)

void FUN_0c7f77bc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x114) == 0) {
    return;
  }
  iVar2 = iRam20113d68;
  if (iRam20113d68 == 0) {
    iVar2 = FUN_0c7ef74c();
  }
  if (*(int *)(param_1 + 4) != 0x2cd80ea8) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x114);
  iRam20113d74 = *(int *)(iVar4 + 8);
  if ((iRam20113d74 == 1) && (cRam20113d78 != '\0')) {
    cRam20113d78 = '\0';
    FUN_0c8a991c(0x220008);
  }
  uVar3 = *(undefined4 *)(iVar4 + 0x14);
  iVar5 = iRam20113d74;
  FUN_0ca4ef40(6,0,0x2cca7cac,0x2cc85440,0x2cde9c40,iRam20113d74,uVar3);
  iVar4 = *(int *)(iVar4 + 0x14);
  if ((iVar4 + *(int *)(iVar2 + 0x4a8) * -10 < 0 == SBORROW4(iVar4,*(int *)(iVar2 + 0x4a8) * 10)) ||
     (iVar1 = *(int *)(iVar2 + 0x4ac) * 10,
     iVar4 == iVar1 || iVar4 + *(int *)(iVar2 + 0x4ac) * -10 < 0 != SBORROW4(iVar4,iVar1))) {
    FUN_0ca4ef40(4,0,0x2cca7cd4,0x2cc85440,0x2cde9c40,iVar4,uVar3);
    return;
  }
  if (iVar4 < *(int *)(iVar2 + 0x498)) {
    if (*(int *)(iVar2 + 0x49c) < iVar4) {
      if (*(int *)(iVar2 + 0x4a4) < iVar4) {
        return;
      }
      iVar4 = FUN_0c8a60d0();
      if (*(int *)(iVar2 + 0x4a0) < iVar4) {
        return;
      }
      if (iRam20113d74 != 0) {
        return;
      }
      cRam20113d78 = '\x01';
      FUN_0ca4ef40(6,0,0x2cca7d90,0x2cc85440,0x2cde9c40,iVar5,uVar3);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cca7d5c,0x2cc85440,0x2cde9c40,*(int *)(iVar2 + 0x49c),uVar3);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cca7d24,0x2cc85440,0x2cde9c40,*(int *)(iVar2 + 0x498),uVar3);
  }
  iVar2 = iRam20113d4c;
  if (iRam20113d4c == 0) {
    iVar2 = FUN_0c5f5674(0x2cde97e8,0);
    iRam20113d4c = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cca7448,0x2cc85440,0x2cde97d0);
      FUN_0ca4ef40(3,0,0x2cca7468,0x2cc85440,0x2cde9740);
      return;
    }
    *(undefined4 *)(iVar2 + 0x1c) = 0xc7f49c5;
    *(undefined4 *)(iVar2 + 0x20) = 0xc7f49b5;
    *(undefined4 *)(iVar2 + 0x24) = 0xc7f49a5;
    *(undefined4 *)(iVar2 + 0x28) = 0xc7f4995;
    *(undefined4 *)(iVar2 + 0x2c) = 0xc7f4985;
    *(undefined4 *)(iVar2 + 0x30) = 0xc7f4975;
    *(undefined4 *)(iVar2 + 0x34) = 0xc7f4965;
    *(undefined4 *)(iVar2 + 0x38) = 0xc7f4955;
    *(undefined4 *)(iVar2 + 0x3c) = 0xc7f4945;
    *(undefined4 *)(iVar2 + 0x40) = 0xc7f4935;
    *(undefined4 *)(iVar2 + 0x44) = 0xc7f4925;
    *(undefined4 *)(iVar2 + 0x48) = 0xc7f4915;
    *(undefined4 *)(iVar2 + 0x4c) = 0xc7f4905;
    *(undefined4 *)(iVar2 + 0x50) = 0xc7f48f5;
    *(undefined4 *)(iVar2 + 0x54) = 0xc7f48e5;
    *(undefined4 *)(iVar2 + 0x58) = 0xc7f48d5;
  }
  FUN_0c5f5820(iVar2,0x11,&stack0xffffffe8);
  return;
}


