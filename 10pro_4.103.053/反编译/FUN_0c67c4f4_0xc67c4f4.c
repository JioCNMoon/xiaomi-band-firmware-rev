// FUN_0c67c4f4 @ 0xc67c4f4  (thumb)

void FUN_0c67c4f4(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  int iVar7;
  undefined4 unaff_r7;
  undefined4 in_lr;
  int iVar8;
  
  uVar2 = func_0x0c597408();
  iRam200db890 = uVar2 - 1;
  cVar1 = (char)uVar2;
  if (cRam20107c4c == '\0') {
    cRam20107c48 = (char)uVar2;
    cVar1 = cRam20107c49;
  }
  cRam20107c49 = cVar1;
  FUN_0ca4ef40(6,0,0x2cc5f0e4,0x2cc5eb3c,0x2cdcd39c,uVar2,iRam200db890,uVar2 & 0xff);
  if ((iRam20107c38 == 0) || (iVar3 = *(int *)(iRam20107c38 + 0x18), iVar3 == 0)) {
    return;
  }
  if (cRam20107c4c == '\0') {
    if (cRam20107c48 == '\0') {
LAB_0c67c53a:
      func_0x0c5964b8(iVar3,2);
      iVar3 = 0x2cc5ef4c;
    }
    else {
      func_0x0c596cf0(iVar3,2);
      iVar3 = 0x2cc5eef4;
    }
  }
  else {
    if ((cRam20107c4c != '\x01') || (cRam20107c49 == '\0')) goto LAB_0c67c53a;
    func_0x0c596cf0(iVar3,2);
    iVar3 = 0x2cc5ef20;
  }
  iVar4 = *(int *)(iRam20107c38 + 0x18);
  iVar7 = *(int *)(iVar4 + 0x38);
  if (iVar3 == 0) {
    if (iVar7 != 0) {
      func_0x0c597748(iVar7);
      *(undefined4 *)(iVar4 + 0x38) = 0;
    }
    return;
  }
  iVar8 = iRam20107c38;
  if (iVar7 == 0) {
    uVar6 = func_0x0c5965a8();
    *(undefined4 *)(iVar4 + 0x38) = uVar6;
    func_0x0c5964b8(uVar6,2);
    func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar4 + 0x38),9,0,0);
    iVar7 = *(int *)(iVar4 + 0x38);
  }
  func_0x0c5963e8(iVar7,iVar3);
  bVar5 = *(byte *)(iVar4 + 0x60);
  if ((bVar5 & 8) == 0) {
    uVar6 = 0xfffffffc;
  }
  else {
    uVar6 = 4;
  }
  if (*(int *)(iVar4 + 0x34) == 0) {
    iVar3 = *(int *)(iVar4 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    if (*(char *)(iVar4 + 0x40) != '\x01') {
      uVar6 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar4 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar4 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar4 + 0x34),9,0,0,iVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                      in_lr);
      iVar3 = *(int *)(iVar4 + 0x38);
      if (iVar3 == 0) {
        return;
      }
      uVar6 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar4 + 0x34),9,0,uVar6,iVar8,unaff_r4,unaff_r5,unaff_r6,
                    unaff_r7,in_lr);
    iVar3 = *(int *)(iVar4 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    bVar5 = *(byte *)(iVar4 + 0x60);
  }
  if ((bVar5 & 0x18) == 0x18) {
    uVar6 = 0x708;
  }
  else {
    uVar6 = 0;
  }
SUB_0c596300:
  (*(code *)0x1c0733f5)(iVar3,uVar6);
  return;
}


