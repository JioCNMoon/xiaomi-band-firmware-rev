// FUN_0c7e8298 @ 0xc7e8298  (thumb)

void FUN_0c7e8298(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 in_r3;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  int iVar7;
  
  iVar2 = func_0x0c596998();
  if ((iVar2 != 7) || (iRam20112308 == 0)) {
    return;
  }
  if (*(char *)(iRam20112308 + 0x1c) < '\n') {
    puVar1 = (undefined4 *)(iRam20112308 + 0x18);
    *(char *)(iRam20112308 + 0x1c) = *(char *)(iRam20112308 + 0x1c) + '\x01';
    FUN_0c88eb28(*puVar1);
    FUN_0c8f8ce8(0x2ccde7bc);
    if ((*(int *)(iRam20112308 + 4) != 0) &&
       (pcVar5 = *(code **)(*(int *)(iRam20112308 + 4) + 0x11c), pcVar5 != (code *)0x0)) {
      (*pcVar5)();
    }
  }
  if (((iRam20112308 == 0) || (*(int *)(iRam20112308 + 0x10) == 0)) ||
     (*(int *)(iRam20112308 + 0x14) == 0)) {
    return;
  }
  if (*(char *)(iRam20112308 + 0x1c) < '\x01') {
    uVar6 = 0x2cca4c84;
LAB_0c7e826a:
    FUN_0c875458(*(int *)(iRam20112308 + 0x10),uVar6);
    iVar3 = 0x2cca4cb8;
    iVar2 = *(int *)(iRam20112308 + 0x14);
  }
  else {
    if (*(char *)(iRam20112308 + 0x1c) < '\n') {
      uVar6 = 0x2cca4d20;
      goto LAB_0c7e826a;
    }
    FUN_0c875458(*(int *)(iRam20112308 + 0x14),0x2cca4cec);
    iVar3 = 0x2cca4d20;
    iVar2 = *(int *)(iRam20112308 + 0x10);
  }
  iVar7 = *(int *)(iVar2 + 0x38);
  if (iVar3 == 0) {
    if (iVar7 != 0) {
      func_0x0c597748(iVar7);
      *(undefined4 *)(iVar2 + 0x38) = 0;
    }
    return;
  }
  if (iVar7 == 0) {
    uVar6 = func_0x0c5965a8();
    *(undefined4 *)(iVar2 + 0x38) = uVar6;
    func_0x0c5964b8(uVar6,2);
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x38),9,0,0);
    iVar7 = *(int *)(iVar2 + 0x38);
  }
  func_0x0c5963e8(iVar7,iVar3);
  bVar4 = *(byte *)(iVar2 + 0x60);
  if ((bVar4 & 8) == 0) {
    uVar6 = 0xfffffffc;
  }
  else {
    uVar6 = 4;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    iVar3 = *(int *)(iVar2 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      uVar6 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar2 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,0,in_r3,unaff_r4);
      iVar3 = *(int *)(iVar2 + 0x38);
      if (iVar3 == 0) {
        return;
      }
      uVar6 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,uVar6,in_r3,unaff_r4);
    iVar3 = *(int *)(iVar2 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    bVar4 = *(byte *)(iVar2 + 0x60);
  }
  if ((bVar4 & 0x18) == 0x18) {
    uVar6 = 0x708;
  }
  else {
    uVar6 = 0;
  }
SUB_0c596300:
  (*(code *)0x1c0733f5)(iVar3,uVar6);
  return;
}


