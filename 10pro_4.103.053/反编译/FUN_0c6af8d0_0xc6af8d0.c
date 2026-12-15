// FUN_0c6af8d0 @ 0xc6af8d0  (thumb)

/* WARNING: Possible PIC construction at 0x0c6afa3e: Changing call to branch */

void FUN_0c6af8d0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint auStack_28 [2];
  
  iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x44);
  if (iVar2 == 0) {
    return;
  }
  if ((*(ushort *)(param_1 + 8) & 0xfffb) != 9) {
    return;
  }
  iVar3 = func_0x0c5971f8(param_1);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6886c,0x2cc68e54);
    return;
  }
  iVar4 = FUN_0c895cec();
  iVar5 = FUN_0c895dfc(iVar3);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc68884,0x2cc68e54);
    return;
  }
  if (*(short *)(param_1 + 8) != 9) {
    if (*(short *)(param_1 + 8) != 0xd) {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x10);
    FUN_0ca4ef40(6,0,0x2cc68918,0x2cc68e54);
    if (iVar4 == 0) {
      FUN_0c6af6e4(iVar5,1);
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      func_0x0c596470();
      func_0x0c596148(*(undefined4 *)(iVar2 + 0x3c));
    }
    if (iVar7 != 0) {
      return;
    }
    iVar3 = FUN_0c899f14(iVar3);
    if (iVar3 + -1 != iVar4) {
      return;
    }
    iVar7 = *(int *)(iVar2 + 0x48);
    if (iVar7 == 0) {
      return;
    }
    goto SUB_0c596cf0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6889c,0x2cc68e54);
  if (iVar4 == 0) {
    iVar7 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
    if ((iVar7 == 0) || (iVar8 = *(int *)(iVar7 + 0x44), iVar8 == 0)) {
      iVar5 = *(int *)(iVar2 + 0x48);
    }
    else {
      if (*(int *)(iVar8 + 0x50) == 0) {
        if (*(int *)(iVar8 + 0x54) == 0) {
          iVar7 = FUN_0c81ea28(0x150);
          *(int *)(iVar8 + 0x54) = iVar7;
          if (iVar7 != 0) goto LAB_0c6afa14;
        }
        else {
LAB_0c6afa14:
          iVar7 = func_0x0c597210(iVar5,0);
          uVar6 = func_0x0c5965a8(iVar5);
          *(undefined4 *)(iVar8 + 0x50) = uVar6;
          func_0x0c595e50(uVar6,0xc6af2bd,0x27,0);
          func_0x0c5963e8(*(undefined4 *)(iVar8 + 0x50),*(undefined4 *)(iVar8 + 0x54));
          if (iVar7 != 0) {
SUB_0c596cf0:
            (*(code *)0x1c029299)(iVar7,1);
            return;
          }
        }
        uVar6 = 0x2cc688ec;
      }
      else {
        uVar6 = 0x2cc688c0;
      }
      FUN_0ca4ef40(6,0,uVar6,0x2cc68e54);
      iVar5 = *(int *)(iVar2 + 0x48);
    }
    if (iVar5 == 0) goto LAB_0c6af9b4;
    FUN_0c899f14(iVar3);
LAB_0c6afa60:
    uVar6 = func_0x0c597770();
    func_0x0c5973f8(uVar6,auStack_28);
    if (auStack_28[0] != 0) {
      cVar1 = func_0x0c596100(iVar3,0,0x27);
      if (cVar1 == '\x01') {
        auStack_28[0] = auStack_28[0] >> 0x1f;
      }
      else if ((int)auStack_28[0] < 1) {
        auStack_28[0] = 0;
      }
      else {
        auStack_28[0] = 1;
      }
      if (iVar4 != 0) {
        auStack_28[0] = auStack_28[0] ^ 1;
      }
      if (auStack_28[0] != 0) goto LAB_0c6af9b4;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x48) == 0) goto LAB_0c6af9b4;
    iVar5 = FUN_0c899f14(iVar3);
    if (iVar4 == iVar5 + -1) goto LAB_0c6afa60;
  }
  func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x48),1);
LAB_0c6af9b4:
  if (*(int *)(iVar2 + 0x3c) == 0) {
    return;
  }
  (*(code *)0x1c064fd9)();
  return;
}


