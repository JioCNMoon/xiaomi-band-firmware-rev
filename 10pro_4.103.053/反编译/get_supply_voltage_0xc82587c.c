// get_supply_voltage @ 0xc82587c  (thumb)

void get_supply_voltage(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (*(byte **)(param_1 + 8) != (byte *)0x0)) {
    iVar2 = *(int *)(param_1 + 0xc) + 0x374;
    uVar3 = (uint)**(byte **)(param_1 + 8);
    uVar1 = func_0x0c596428(iVar2);
    if (uVar1 != uVar3) {
      (*(code *)0x1c065829)(iVar2,uVar3);
      return;
    }
  }
  return;
}


