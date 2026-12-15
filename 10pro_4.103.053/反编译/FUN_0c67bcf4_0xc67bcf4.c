// FUN_0c67bcf4 @ 0xc67bcf4  (thumb)

void FUN_0c67bcf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  int iVar5;
  
  if ((iRam20107c38 == 0) || (iVar1 = *(int *)(iRam20107c38 + 0x18), iVar1 == 0)) {
    return;
  }
  if (param_1 == 0) {
    if (cRam20107c48 == '\0') {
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
    if ((param_1 != 1) || (cRam20107c49 == '\0')) goto LAB_0c67bd0c;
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
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,0,param_4,unaff_r4);
      iVar1 = *(int *)(iVar2 + 0x38);
      if (iVar1 == 0) {
        return;
      }
      uVar4 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,uVar4,param_4,unaff_r4);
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


