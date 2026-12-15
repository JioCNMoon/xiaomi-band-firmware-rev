// get_charger_state_5 @ 0xc831780  (thumb)

void get_charger_state_5(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if ((iVar3 != 0) && (iVar1 = func_0x0c597068(iVar3), iVar1 != 0)) {
    func_0x0c596248(iVar3,0xe6,0x148);
    uVar2 = *(uint *)(iVar3 + 0x18) & 0xffff;
    if (uVar2 != 0) {
      (*(code *)0x1c074089)(iVar3,uVar2);
      return;
    }
  }
  return;
}


