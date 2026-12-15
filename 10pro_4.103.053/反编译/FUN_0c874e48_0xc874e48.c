// FUN_0c874e48 @ 0xc874e48  (thumb)

void FUN_0c874e48(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x60);
  if ((bVar1 & 8) == 0) {
    uVar3 = 0xfffffffc;
  }
  else {
    uVar3 = 4;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x40) != '\x01') {
      uVar3 = 0;
      goto LAB_0c596300;
    }
  }
  else {
    if (*(char *)(param_1 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(param_1 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(param_1 + 0x34),9,0);
      iVar2 = *(int *)(param_1 + 0x38);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = 0;
      goto LAB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(param_1 + 0x34),9,0,uVar3);
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 == 0) {
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x60);
  }
  if ((bVar1 & 0x18) == 0x18) {
    uVar3 = 0x708;
  }
  else {
    uVar3 = 0;
  }
LAB_0c596300:
  (*(code *)0x1c0733f5)(iVar2,uVar3);
  return;
}


