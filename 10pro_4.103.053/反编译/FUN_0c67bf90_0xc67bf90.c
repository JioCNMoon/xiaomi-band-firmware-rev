// FUN_0c67bf90 @ 0xc67bf90  (thumb)

void FUN_0c67bf90(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if (cRam20107c4c != '\0') {
    if (cRam20107c4c == '\x01') {
      FUN_0ca4ef40(6,0,0x2cc5f038,0x2cc5eb3c,0x2cdcd38c);
      if ((iRam20107c30 != 0) && (*(code **)(iRam20107c30 + 0x24) != (code *)0x0)) {
        (**(code **)(iRam20107c30 + 0x24))(iRam20107c30,(char)uRam20107c48,uRam20107c48._1_1_);
      }
      uRam200db890 = 0xffffffff;
      cRam20107c4c = 0;
      uRam20107c48 = 0;
      func_0x0c596e18(auStack_70,0,0x2c);
      uStack_6c = 0xc0006;
      (*pcRam200eae94)(auStack_70);
      func_0x0c596e18(auStack_44,0);
      uStack_40 = 0xc0005;
      (*pcRam200eae90)(auStack_44);
      return;
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc5f01c,0x2cc5eb3c,0x2cdcd38c);
  cRam20107c4c = '\x01';
  uRam200db890 = 0xffffffff;
  if ((iRam20107c38 != 0) && (*(int *)(iRam20107c38 + 0x1c) != 0)) {
    if (iRam20107c3c != 0) {
      FUN_0c88e50c();
      iRam20107c3c = 0;
    }
    iRam20107c3c = FUN_0c88e4f4();
    FUN_0c8899d8(*(undefined4 *)(iRam20107c38 + 0x1c));
  }
  if ((iRam20107c38 == 0) || (iVar1 = *(int *)(iRam20107c38 + 0x18), iVar1 == 0)) {
    return;
  }
  if (cRam20107c4c == '\0') {
    if ((char)uRam20107c48 == '\0') {
LAB_0c67bd0c:
      func_0x0c5964b8(iVar1,2);
      iVar1 = 0x2cc5ef4c;
    }
    else {
      func_0x0c596cf0(iVar1,2);
      iVar1 = 0x2cc5eef4;
    }
  }
  else {
    if ((cRam20107c4c != '\x01') || (uRam20107c48._1_1_ == '\0')) goto LAB_0c67bd0c;
    func_0x0c596cf0(iVar1,2);
    iVar1 = 0x2cc5ef20;
  }
  iVar2 = *(int *)(iRam20107c38 + 0x18);
  iVar5 = *(int *)(iVar2 + 0x38);
  if (iVar1 == 0) {
    if (iVar5 != 0) {
      func_0x0c597748(iVar5);
      *(undefined4 *)(iVar2 + 0x38) = 0;
    }
    return;
  }
  if (iVar5 == 0) {
    uVar4 = func_0x0c5965a8();
    *(undefined4 *)(iVar2 + 0x38) = uVar4;
    func_0x0c5964b8(uVar4,2);
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x38),9,0,0);
    iVar5 = *(int *)(iVar2 + 0x38);
  }
  func_0x0c5963e8(iVar5,iVar1);
  bVar3 = *(byte *)(iVar2 + 0x60);
  if ((bVar3 & 8) == 0) {
    uVar4 = 0xfffffffc;
  }
  else {
    uVar4 = 4;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    iVar1 = *(int *)(iVar2 + 0x38);
    if (iVar1 == 0) {
      return;
    }
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      uVar4 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar2 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0);
      iVar1 = *(int *)(iVar2 + 0x38);
      if (iVar1 == 0) {
        return;
      }
      uVar4 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,uVar4);
    iVar1 = *(int *)(iVar2 + 0x38);
    if (iVar1 == 0) {
      return;
    }
    bVar3 = *(byte *)(iVar2 + 0x60);
  }
  if ((bVar3 & 0x18) == 0x18) {
    uVar4 = 0x708;
  }
  else {
    uVar4 = 0;
  }
SUB_0c596300:
  (*(code *)0x1c0733f5)(iVar1,uVar4);
  return;
}


