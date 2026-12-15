// FUN_0c7e8230 @ 0xc7e8230  (thumb)

void FUN_0c7e8230(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  int iVar5;
  
  if (((iRam20112308 == 0) || (*(int *)(iRam20112308 + 0x10) == 0)) ||
     (*(int *)(iRam20112308 + 0x14) == 0)) {
    return;
  }
  if (*(char *)(iRam20112308 + 0x1c) < '\x01') {
    uVar4 = 0x2cca4c84;
LAB_0c7e826a:
    FUN_0c875458(*(int *)(iRam20112308 + 0x10),uVar4);
    iVar2 = 0x2cca4cb8;
    iVar1 = *(int *)(iRam20112308 + 0x14);
  }
  else {
    if (*(char *)(iRam20112308 + 0x1c) < '\n') {
      uVar4 = 0x2cca4d20;
      goto LAB_0c7e826a;
    }
    FUN_0c875458(*(int *)(iRam20112308 + 0x14),0x2cca4cec);
    iVar2 = 0x2cca4d20;
    iVar1 = *(int *)(iRam20112308 + 0x10);
  }
  iVar5 = *(int *)(iVar1 + 0x38);
  if (iVar2 == 0) {
    if (iVar5 != 0) {
      func_0x0c597748(iVar5);
      *(undefined4 *)(iVar1 + 0x38) = 0;
    }
    return;
  }
  if (iVar5 == 0) {
    uVar4 = func_0x0c5965a8();
    *(undefined4 *)(iVar1 + 0x38) = uVar4;
    func_0x0c5964b8(uVar4,2);
    func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar1 + 0x38),9,0,0);
    iVar5 = *(int *)(iVar1 + 0x38);
  }
  func_0x0c5963e8(iVar5,iVar2);
  bVar3 = *(byte *)(iVar1 + 0x60);
  if ((bVar3 & 8) == 0) {
    uVar4 = 0xfffffffc;
  }
  else {
    uVar4 = 4;
  }
  if (*(int *)(iVar1 + 0x34) == 0) {
    iVar2 = *(int *)(iVar1 + 0x38);
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(iVar1 + 0x40) != '\x01') {
      uVar4 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar1 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar1 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar1 + 0x34),9,0,0,in_r3,unaff_r4);
      iVar2 = *(int *)(iVar1 + 0x38);
      if (iVar2 == 0) {
        return;
      }
      uVar4 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar1 + 0x34),9,0,uVar4,in_r3,unaff_r4);
    iVar2 = *(int *)(iVar1 + 0x38);
    if (iVar2 == 0) {
      return;
    }
    bVar3 = *(byte *)(iVar1 + 0x60);
  }
  if ((bVar3 & 0x18) == 0x18) {
    uVar4 = 0x708;
  }
  else {
    uVar4 = 0;
  }
SUB_0c596300:
  (*(code *)0x1c0733f5)(iVar2,uVar4);
  return;
}


