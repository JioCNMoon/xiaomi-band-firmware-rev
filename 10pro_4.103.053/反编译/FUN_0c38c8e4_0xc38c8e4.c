// FUN_0c38c8e4 @ 0xc38c8e4  (thumb)

int FUN_0c38c8e4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(code **)(iVar2 + 0x40) == (code *)0xc38be69) {
    iVar1 = param_1[10];
  }
  else {
    iVar1 = (**(code **)(iVar2 + 0x40))();
    iVar2 = *param_1;
  }
  param_2 = param_2 - iVar1;
  if (*(code **)(iVar2 + 0x60) == (code *)0xc38beed) {
    iVar2 = param_1[9];
  }
  else {
    iVar2 = (**(code **)(iVar2 + 0x60))(param_1);
  }
  iVar1 = FUN_0c37f330(iVar2);
  iVar2 = (uint)*(ushort *)(iVar1 + 0x18) * 5;
  if (param_2 == iVar2 ||
      (int)(param_2 + (uint)*(ushort *)(iVar1 + 0x18) * -5) < 0 != SBORROW4(param_2,iVar2)) {
    return param_2;
  }
  if (*(code **)(*param_1 + 0x60) == (code *)0xc38beed) {
    iVar2 = param_1[9];
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x60))(param_1);
  }
  iVar2 = FUN_0c37f330(iVar2);
  return (uint)*(ushort *)(iVar2 + 0x18) * 5;
}


