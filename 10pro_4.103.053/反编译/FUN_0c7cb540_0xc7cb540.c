// FUN_0c7cb540 @ 0xc7cb540  (thumb)

void FUN_0c7cb540(void)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c7cc768();
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x4c) == 0)) || (*(int *)(iVar1 + 0x48) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde62cc);
    return;
  }
  if (*(char *)(iVar1 + 0xe9) == '\0') {
    uVar2 = 0x2cc9f194;
  }
  else {
    uVar2 = 0x2cc9f1c8;
  }
  FUN_0c875458(*(int *)(iVar1 + 0x4c),uVar2);
  iVar5 = *(int *)(iVar1 + 0x48);
  bVar3 = *(byte *)(iVar1 + 0xe9);
  iVar1 = FUN_0c7cc768();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    uVar4 = 0x2cc9a444;
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde6340);
LAB_0c7cb5b6:
    iVar1 = 0x2cc9f200;
  }
  else {
    uVar4 = *(byte *)(*(int *)(iVar1 + 4) + 8) - 1 & 0xff;
    if (uVar4 <= bVar3) goto LAB_0c7cb5b6;
    iVar1 = 0x2cc9f144;
  }
  iVar6 = *(int *)(iVar5 + 0x38);
  if (iVar1 == 0) {
    if (iVar6 != 0) {
      func_0x0c597748(iVar6);
      *(undefined4 *)(iVar5 + 0x38) = 0;
    }
    return;
  }
  if (iVar6 == 0) {
    uVar2 = func_0x0c5965a8();
    *(undefined4 *)(iVar5 + 0x38) = uVar2;
    func_0x0c5964b8(uVar2,2);
    func_0x0c5964b8(*(undefined4 *)(iVar5 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar5 + 0x38),9,0,0);
    iVar6 = *(int *)(iVar5 + 0x38);
  }
  func_0x0c5963e8(iVar6,iVar1);
  bVar3 = *(byte *)(iVar5 + 0x60);
  if ((bVar3 & 8) == 0) {
    uVar2 = 0xfffffffc;
  }
  else {
    uVar2 = 4;
  }
  if (*(int *)(iVar5 + 0x34) == 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
    if (iVar1 == 0) {
      return;
    }
    if (*(char *)(iVar5 + 0x40) != '\x01') {
      uVar2 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar5 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar5 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar5 + 0x34),9,0,0,uVar4,unaff_r4,unaff_r5);
      iVar1 = *(int *)(iVar5 + 0x38);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar5 + 0x34),9,0,uVar2,uVar4,unaff_r4,unaff_r5);
    iVar1 = *(int *)(iVar5 + 0x38);
    if (iVar1 == 0) {
      return;
    }
    bVar3 = *(byte *)(iVar5 + 0x60);
  }
  if ((bVar3 & 0x18) == 0x18) {
    uVar2 = 0x708;
  }
  else {
    uVar2 = 0;
  }
SUB_0c596300:
  (*(code *)0x1c0733f5)(iVar1,uVar2);
  return;
}


