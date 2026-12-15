// FUN_0c6b0c60 @ 0xc6b0c60  (thumb)

void FUN_0c6b0c60(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x44);
  if (iVar2 != 0) {
    uVar3 = FUN_0c6b4ad4();
    if (uVar3 == 0) {
      uVar7 = (uint)*(byte *)(iVar2 + 6);
      iVar4 = *(int *)(iVar2 + 0x44);
      uVar3 = uVar7 ^ 1;
    }
    else {
      iVar4 = *(int *)(iVar2 + 0x44);
      uVar7 = 0;
    }
    if (iVar4 == 0) {
      (*(code *)*puRam200eade4)(0x200dc610,uVar3);
    }
    else {
      iVar4 = FUN_0c899f14();
      iVar5 = FUN_0c895cec(*(undefined4 *)(iVar2 + 0x44));
      FUN_0c895f38(*(undefined4 *)(iVar2 + 0x44),uVar7);
      (*(code *)*puRam200eade4)(0x200dc610,uVar3);
      if ((*(int *)(iVar2 + 0x48) != 0) && (iVar4 + -1 == iVar5)) {
        func_0x0c596cf0(*(int *)(iVar2 + 0x48),1);
      }
    }
    if (((*(int *)(iVar2 + 0x44) == 0) || (iVar4 = FUN_0c895cec(), iVar4 == 0)) &&
       (*(char *)(iVar2 + 4) == '\0')) {
      bVar1 = *(byte *)(iVar2 + 0xb) ^ 1;
    }
    else {
      bVar1 = 0;
    }
    FUN_0c6b4b98(bVar1);
    FUN_0c8abb98(uVar3);
    if (uVar3 == 0) {
      if (param_1 != 0) {
        FUN_0c6b582c();
      }
      iVar2 = FUN_0c20010c();
      if (iVar2 != 0) {
        (**(code **)(iRam200eb21c + 0xb0))(0x2cc46f54,0x2cc68c98,iVar2);
        FUN_0c1feff0(iVar2);
      }
    }
    iVar2 = FUN_0c6b4ad4();
    uVar6 = 0x2cbbcec4;
    if (iVar2 != 0) {
      uVar6 = 0x2cbbcebc;
    }
    FUN_0ca4ef40(6,0,0x2cc68cb0,0x2cc68e54,0x2cdd0498,uVar6);
    return;
  }
  return;
}


