// FUN_0c537910 @ 0xc537910  (thumb)

void FUN_0c537910(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = iRam20119aa0;
  iVar1 = FUN_0c9a1390(iRam20119aa0);
  iVar2 = FUN_0c9a131c(iRam20119aa0);
  iVar3 = FUN_0c9a135c(iRam20119aa0);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) && (*(int *)(iVar2 + 0x24) != 0)) {
    iVar4 = func_0x0c4c86e0(*(int *)(iVar2 + 0x28),0);
    if (iVar4 == 0) {
      uVar6 = 0x2cca6168;
LAB_0c537a96:
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f39c,uVar6);
    }
    else {
      iVar4 = func_0x0c4c86e0(iVar4,0);
      if (iVar4 == 0) {
        uVar6 = 0x2cb85898;
        goto LAB_0c537a96;
      }
      iVar4 = func_0x0c4c8ee8();
      if (iVar4 != 0) {
        func_0x0c4c90d0();
      }
    }
    func_0x0c4c8a30(*(undefined4 *)(iVar2 + 0x28));
    FUN_0c5373b0(*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x24));
    FUN_0c536758(*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x24),1);
    if (cRam20119999 == '\0') {
      FUN_0c535b58(*(undefined4 *)(iVar2 + 0x24));
    }
  }
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) && (*(int *)(iVar1 + 0x24) != 0)) {
    iVar2 = func_0x0c4c86e0(*(int *)(iVar1 + 0x28),0);
    if (iVar2 == 0) {
      uVar6 = 0x2cca6168;
LAB_0c537a84:
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f39c,uVar6);
    }
    else {
      iVar2 = func_0x0c4c86e0(iVar2,0);
      if (iVar2 == 0) {
        uVar6 = 0x2cb85898;
        goto LAB_0c537a84;
      }
      iVar2 = func_0x0c4c8ee8();
      if (iVar2 != 0) {
        func_0x0c4c90d0();
      }
    }
    func_0x0c4c8a30(*(undefined4 *)(iVar1 + 0x28));
    FUN_0c5373b0(*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x24));
  }
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) && (*(int *)(iVar3 + 0x24) != 0)) {
    iVar1 = func_0x0c4c86e0(*(int *)(iVar3 + 0x28),0);
    if (iVar1 == 0) {
      uVar6 = 0x2cca6168;
LAB_0c537aa8:
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f39c,uVar6);
    }
    else {
      iVar1 = func_0x0c4c86e0(iVar1,0);
      if (iVar1 == 0) {
        uVar6 = 0x2cb85898;
        goto LAB_0c537aa8;
      }
      iVar1 = func_0x0c4c8ee8();
      if (iVar1 != 0) {
        func_0x0c4c90d0();
      }
    }
    func_0x0c4c8a30(*(undefined4 *)(iVar3 + 0x28));
    FUN_0c5373b0(*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x24));
  }
  if (iRam20119994 != 3) {
    return;
  }
  if (cRam20119998 != '\0') {
    return;
  }
  if (cRam20119999 != '\0') {
    return;
  }
  if (*(int *)(*(int *)(*(int *)(iVar5 + 0x68) + 8) + 0x28) == 0) {
    return;
  }
  iVar1 = FUN_0c9a12d0(iRam20119aa0);
  if (iVar1 != 0) {
    return;
  }
  if (*(int *)(iRam2011999c + 0x14) < 3) {
    return;
  }
  iVar1 = func_0x0c4c86e0(*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x68) + 8) + 0x28),0);
  if (iVar1 == 0) {
    uVar6 = 0x2cca6168;
  }
  else {
    iVar1 = func_0x0c4c86e0(iVar1,0);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4c8ee8();
      if (iVar1 != 0) {
        func_0x0c4c90d0();
      }
      goto LAB_0c537a6a;
    }
    uVar6 = 0x2cb85898;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f39c,uVar6);
LAB_0c537a6a:
  func_0x0c4c8a30(*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x68) + 8) + 0x28));
  iVar5 = *(int *)(*(int *)(iVar5 + 0x68) + 8);
  FUN_0c5373b0(*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x24));
  return;
}


