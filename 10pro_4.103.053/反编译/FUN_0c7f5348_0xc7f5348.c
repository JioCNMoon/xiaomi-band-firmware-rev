// FUN_0c7f5348 @ 0xc7f5348  (thumb)

void FUN_0c7f5348(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = FUN_0c8fff18();
  if (iVar2 != 1) {
    return;
  }
  iVar2 = FUN_0c86fa5c();
  if (iVar2 != 0) {
    FUN_0c54c618(0x2cbcd518,1);
    FUN_0ca4ef40(6,0,0x2cca74f8,0x2cc85440,0x2cde9864);
    uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
    uVar4 = FUN_0c1ff808(uVar3,0x2cc477e0);
    iVar2 = FUN_0c200264();
    if (iVar2 == 0) {
      FUN_0c1feff0(uVar3);
    }
    else {
      iVar2 = FUN_0c200248(uVar4);
      FUN_0c1feff0(uVar3);
      if (iVar2 != 0) {
        uVar3 = 0x2cca7514;
        goto LAB_0c7f548a;
      }
    }
    iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc78784,0x2cc7f318,0);
    if (iVar2 != 0) {
      iVar5 = FUN_0c200248();
      FUN_0c1feff0(iVar2);
      if (iVar5 != 0) {
        uVar3 = 0x2cca7548;
        goto LAB_0c7f548a;
      }
    }
    FUN_0ca4ef40(6,0,0x2cca7580,0x2cc85440,0x2cde9864);
    FUN_0c8aba64();
    uVar3 = FUN_0c20010c();
    FUN_0c1ffa50(uVar3,0x2ccccea4,0);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc46f54,0x2cc76400,uVar3);
    FUN_0c1feff0(uVar3);
    iVar2 = FUN_0c20010c();
    if (iVar2 != 0) {
      FUN_0c1ffa50(iVar2,0x2cc4b99c,0);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc4b9a4,iVar2);
      FUN_0c1feff0(iVar2);
    }
                    /* WARNING: Could not recover jumptable at 0x0c7f5474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eaea0)(0);
    return;
  }
  iVar2 = FUN_0c86f6d4();
  if (iVar2 == 0) {
    FUN_0c54c618(0x2cbcd518,0);
    FUN_0ca4ef40(6,0,0x2cca75a0,0x2cc85440,0x2cde9864);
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
  FUN_0c54c618(0x2cbcd518,0);
  uVar3 = 0x2cca75c0;
LAB_0c7f548a:
  FUN_0ca4ef40(6,0,uVar3,0x2cc85440,0x2cde9864);
  iVar2 = iRam20116f3c;
  cVar1 = cRam20116f38;
  if (iRam20116f3c != 0) {
    if (cRam20116f38 == '\0') {
      cRam20116f38 = 1;
      uVar3 = FUN_0c8fcb48();
      func_0x0c596f08(iVar2,uVar3);
      func_0x0c5972e8(iRam20116f3c);
      FUN_0c8aaca4(iRam20116f3c,0);
      cRam20116f38 = cVar1;
      return;
    }
  }
  return;
}


