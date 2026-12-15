// FUN_0c6b096c @ 0xc6b096c  (thumb)

void FUN_0c6b096c(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x44);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = FUN_0c895e0c(param_1);
  if (iVar3 == 0) {
    return;
  }
  *(int *)(iVar2 + 0x30) = param_1;
  *(undefined4 *)(iVar2 + 0x34) = param_2;
  *(char *)(iVar2 + 0x38) = (char)param_3;
  iVar4 = FUN_0c895cec();
  iVar3 = FUN_0c899f14(iVar3);
  if (((*(int *)(iVar2 + 0x44) == 0) || (iVar5 = FUN_0c895cec(*(int *)(iVar2 + 0x44)), iVar5 == 0))
     && (*(char *)(iVar2 + 4) == '\0')) {
    bVar1 = *(byte *)(iVar2 + 0xb) ^ 1;
  }
  else {
    bVar1 = 0;
  }
  FUN_0c6b4b98(bVar1);
  if (iVar4 == 0) {
    *(undefined4 *)(iVar2 + 0x40) = 0xc6b041d;
    if (*(int *)(iVar2 + 0x48) != 0) {
      func_0x0c596cf0(*(int *)(iVar2 + 0x48),1);
    }
    if (param_3 != 0) {
      iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = *(int *)(iVar2 + 0x44);
      if (iVar2 == 0) {
        return;
      }
      if (*(int *)(iVar2 + 0x30) == 0) {
        return;
      }
      if (*(code **)(iVar2 + 0x40) == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c6b0a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x40))
                (*(int *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34),*(undefined1 *)(iVar2 + 0x38))
      ;
      return;
    }
LAB_0c6b0a42:
    iVar3 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
    if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x44), iVar3 != 0)) &&
       ((*(int *)(iVar3 + 0x30) != 0 && (*(code **)(iVar3 + 0x40) != (code *)0x0)))) {
      (**(code **)(iVar3 + 0x40))
                (*(int *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x34),*(undefined1 *)(iVar3 + 0x38))
      ;
    }
    if (*(int *)(iVar2 + 0x3c) == 0) {
      return;
    }
    (*(code *)0x1c064fd9)();
    return;
  }
  iVar3 = iVar3 + -1;
  iVar5 = *(int *)(iVar2 + 0x48);
  if (iVar3 == iVar4) {
    *(undefined4 *)(iVar2 + 0x40) = 0xc6b038d;
    if (iVar5 != 0) {
      func_0x0c596cf0(iVar5,1);
    }
  }
  else {
    if (*(char *)(iVar2 + 0x4d) == '\0') {
      *(undefined4 *)(iVar2 + 0x40) = 0xc6b0611;
    }
    else {
      *(undefined4 *)(iVar2 + 0x40) = 0xc6af66d;
    }
    if (iVar5 != 0) {
      func_0x0c5964b8(iVar5,1);
    }
  }
  if (param_3 == 0) goto LAB_0c6b0a42;
  if (*(int *)(iVar2 + 0x3c) == 0) {
    uVar6 = func_0x0c596ed8(0xc6af27d,500,0);
    *(undefined4 *)(iVar2 + 0x3c) = uVar6;
  }
  func_0x0c596470();
  func_0x0c596148(*(undefined4 *)(iVar2 + 0x3c));
  func_0x0c597040(*(undefined4 *)(iVar2 + 0x3c),1);
  if (*(int *)(iVar2 + 0x48) != 0) {
    if (iVar3 == iVar4) {
      if (*(char *)(iVar2 + 0x4c) != '\0') {
        return;
      }
      if (iVar3 != 1) goto LAB_0c6b0ae2;
      goto LAB_0c6b0ac2;
    }
    iVar5 = FUN_0c8860e8();
    if (iVar5 != 0) {
      func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x48),1);
    }
  }
  if (*(char *)(iVar2 + 0x4c) != '\0') {
    return;
  }
  if (iVar4 != 1) {
    if (iVar3 != iVar4) {
      return;
    }
LAB_0c6b0ae2:
    *(undefined1 *)(iVar2 + 0x4c) = 2;
    return;
  }
LAB_0c6b0ac2:
  *(undefined1 *)(iVar2 + 0x4c) = 1;
  return;
}


