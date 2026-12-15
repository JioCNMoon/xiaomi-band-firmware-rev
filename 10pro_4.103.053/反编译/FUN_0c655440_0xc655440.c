// FUN_0c655440 @ 0xc655440  (thumb)

/* WARNING: Possible PIC construction at 0x0c655528: Changing call to branch */

void FUN_0c655440(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = iRam20106c44;
  if (iRam20106c44 == 0) {
    uVar1 = func_0x0c596998();
    func_0x0c5971f8(param_1);
    iVar4 = 0;
    if (uVar1 != 4) {
LAB_0c65548c:
      if (uVar1 != 0x27) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccc50f8,0x2cc8ce00);
      uRam20116ec8 = 0;
      uRam20116ecc = 0;
      return;
    }
  }
  else {
    uVar1 = func_0x0c596998();
    func_0x0c5971f8(param_1);
    if (uVar1 == 0xe) {
      iVar2 = *(int *)(iVar4 + 0xc);
      goto joined_r0x0c6554c4;
    }
    if (0xe < uVar1) goto LAB_0c65548c;
    if (uVar1 != 4) {
      if (uVar1 != 0xd) {
        return;
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        return;
      }
      (*(code *)0x1c029299)(*(int *)(iVar4 + 0xc),1);
      return;
    }
    iVar4 = iVar4 + 8;
  }
  if ((iRam20106c44 != 0) && (*(int *)(iRam20106c44 + 0xa8) != 0)) {
    (*(code *)0x1c05f925)(0xc65532d,0);
    return;
  }
  iVar2 = FUN_0c895dfc();
  if (iVar2 == 0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  iVar2 = func_0x0c597210(iVar2,0);
  if (iVar2 == 0) {
    return;
  }
  func_0x0c5966b0(0,0xc65535d);
  func_0x0c595d30(iVar4 + 0x20);
  *(undefined4 *)(iVar4 + 0x50) = 0x437f0000;
  *(undefined **)(iVar4 + 0x30) = &UNK_0c655bb5;
  *(int *)(iVar4 + 0x20) = iVar2;
  *(undefined4 *)(iVar4 + 0x24) = 0xc65535d;
  *(undefined4 *)(iVar4 + 0x48) = 0x43320000;
  *(undefined4 *)(iVar4 + 0x4c) = 0xcf000000;
  *(undefined4 *)(iVar4 + 0x54) = 1000;
  func_0x0c597680(iVar4 + 0x20);
  piVar3 = (int *)(iVar4 + 4);
  do {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    if (iVar2 != 0) goto SUB_0c5964b8;
  } while (piVar3 != (int *)(iVar4 + 0x10));
  iVar2 = *(int *)(iVar4 + 4);
joined_r0x0c6554c4:
  if (iVar2 == 0) {
    return;
  }
SUB_0c5964b8:
  (*(code *)0x1c029345)(iVar2,1);
  return;
}


