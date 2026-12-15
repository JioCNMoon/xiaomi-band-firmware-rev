// FUN_0c875670 @ 0xc875670  (thumb)

void FUN_0c875670(int param_1,int param_2)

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
  *(char *)(param_1 + 0x40) = (char)param_2;
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 == 0) goto SUB_0c596820;
    if (param_2 == 1) goto LAB_0c8756d6;
    uVar3 = 0;
  }
  else if (param_2 == 1) {
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(param_1 + 0x34),9,0,uVar3);
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 == 0) goto SUB_0c596820;
    bVar1 = *(byte *)(param_1 + 0x60);
LAB_0c8756d6:
    if ((bVar1 & 0x18) == 0x18) {
      uVar3 = 0x708;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    func_0x0c596ca0(*(int *)(param_1 + 0x34),3);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x34),9,0);
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 == 0) goto SUB_0c596820;
    uVar3 = 0;
  }
  func_0x0c596300(iVar2,uVar3);
SUB_0c596820:
  (*(code *)0x1c02b969)(param_1);
  return;
}


