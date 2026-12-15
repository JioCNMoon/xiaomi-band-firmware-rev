// FUN_0c875458 @ 0xc875458  (thumb)

void FUN_0c875458(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x38);
  if (param_2 == 0) {
    if (iVar3 != 0) {
      func_0x0c597748(iVar3);
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    return;
  }
  if (iVar3 == 0) {
    uVar2 = func_0x0c5965a8();
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    func_0x0c5964b8(uVar2,2);
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x38),9,0,0);
    iVar3 = *(int *)(param_1 + 0x38);
  }
  func_0x0c5963e8(iVar3,param_2);
  bVar1 = *(byte *)(param_1 + 0x60);
  if ((bVar1 & 8) == 0) {
    uVar2 = 0xfffffffc;
  }
  else {
    uVar2 = 4;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar3 = *(int *)(param_1 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x40) != '\x01') {
      uVar2 = 0;
      goto LAB_0c596300;
    }
  }
  else {
    if (*(char *)(param_1 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(param_1 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(param_1 + 0x34),9,0);
      iVar3 = *(int *)(param_1 + 0x38);
      if (iVar3 == 0) {
        return;
      }
      uVar2 = 0;
      goto LAB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(param_1 + 0x34),9,0,uVar2);
    iVar3 = *(int *)(param_1 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x60);
  }
  if ((bVar1 & 0x18) == 0x18) {
    uVar2 = 0x708;
  }
  else {
    uVar2 = 0;
  }
LAB_0c596300:
  (*(code *)0x1c0733f5)(iVar3,uVar2);
  return;
}


