// FUN_0c7e8ca0 @ 0xc7e8ca0  (thumb)

void FUN_0c7e8ca0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined4 unaff_r4;
  int iVar6;
  
  if ((iRam20112308 == 0) || (piVar1 = (int *)(iRam20112308 + 0x18), *piVar1 == 0)) {
    return;
  }
  *(undefined1 *)(iRam20112308 + 0x1c) = *(undefined1 *)(param_1 + 0x14);
  FUN_0c88eb28(*piVar1);
  if (iRam20112308 == 0) {
    return;
  }
  if (*(int *)(iRam20112308 + 0x10) == 0) {
    return;
  }
  if (*(int *)(iRam20112308 + 0x14) == 0) {
    return;
  }
  if (*(char *)(iRam20112308 + 0x1c) < '\x01') {
    uVar3 = 0x2cca4c84;
LAB_0c7e8cd4:
    FUN_0c875458(*(int *)(iRam20112308 + 0x10),uVar3);
    iVar4 = 0x2cca4cb8;
    iVar2 = *(int *)(iRam20112308 + 0x14);
  }
  else {
    if (*(char *)(iRam20112308 + 0x1c) < '\n') {
      uVar3 = 0x2cca4d20;
      goto LAB_0c7e8cd4;
    }
    FUN_0c875458(*(int *)(iRam20112308 + 0x14),0x2cca4cec);
    iVar4 = 0x2cca4d20;
    iVar2 = *(int *)(iRam20112308 + 0x10);
  }
  iVar6 = *(int *)(iVar2 + 0x38);
  if (iVar4 == 0) {
    if (iVar6 != 0) {
      func_0x0c597748(iVar6);
      *(undefined4 *)(iVar2 + 0x38) = 0;
    }
    return;
  }
  if (iVar6 == 0) {
    uVar3 = func_0x0c5965a8();
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
    func_0x0c5964b8(uVar3,2);
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x38),9,0,0);
    iVar6 = *(int *)(iVar2 + 0x38);
  }
  func_0x0c5963e8(iVar6,iVar4);
  bVar5 = *(byte *)(iVar2 + 0x60);
  if ((bVar5 & 8) == 0) {
    uVar3 = 0xfffffffc;
  }
  else {
    uVar3 = 4;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    iVar4 = *(int *)(iVar2 + 0x38);
    if (iVar4 == 0) {
      return;
    }
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      uVar3 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar2 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,0,param_4,unaff_r4);
      iVar4 = *(int *)(iVar2 + 0x38);
      if (iVar4 == 0) {
        return;
      }
      uVar3 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,uVar3,param_4,unaff_r4);
    iVar4 = *(int *)(iVar2 + 0x38);
    if (iVar4 == 0) {
      return;
    }
    bVar5 = *(byte *)(iVar2 + 0x60);
  }
  if ((bVar5 & 0x18) == 0x18) {
    uVar3 = 0x708;
  }
  else {
    uVar3 = 0;
  }
SUB_0c596300:
  (*(code *)0x1c0733f5)(iVar4,uVar3);
  return;
}


