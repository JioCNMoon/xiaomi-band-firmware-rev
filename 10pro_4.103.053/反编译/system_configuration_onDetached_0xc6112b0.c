// system_configuration_onDetached @ 0xc6112b0  (thumb)

void system_configuration_onDetached(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596b58();
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c596428(param_2);
  if (*(int *)(param_1 + 0xc) != 0) {
    *(bool *)(*(int *)(param_1 + 0xc) + 0x1a) = 1 < iVar2;
  }
  if (iVar2 < 2) {
    (*(code *)0x1c029345)(iVar1,1);
    return;
  }
  (*(code *)0x1c029299)();
  return;
}


