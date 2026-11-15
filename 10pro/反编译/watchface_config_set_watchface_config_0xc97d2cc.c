// watchface_config_set_watchface_config @ 0xc97d2cc  (FUN_0c3a2658)

void watchface_config_set_watchface_config(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  func_0x0c138ff8(*(undefined4 *)(param_1 + 4));
  iVar2 = *(int *)(param_1 + 8);
  if ((0 < iVar2) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar3 = iVar1 + iVar4 * 0x48;
        if (*(char *)(iVar3 + 0x20) != '\a') break;
        func_0x0c138ff8(*(undefined4 *)(iVar3 + 0x28));
        iVar4 = iVar4 + 1;
        func_0x0c138ff8(*(undefined4 *)(iVar3 + 0x40));
        iVar2 = *(int *)(param_1 + 8);
        iVar1 = *(int *)(param_1 + 0xc);
        if (iVar2 <= iVar4) goto LAB_0c97d326;
      }
      if (*(char *)(iVar3 + 0x20) == '\b') {
        func_0x0c138ff8(*(undefined4 *)(iVar3 + 0x2c));
        func_0x0c138ff8(*(undefined4 *)(iVar3 + 0x44));
        iVar2 = *(int *)(param_1 + 8);
        iVar1 = *(int *)(param_1 + 0xc);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
LAB_0c97d326:
    func_0x0c138ff8();
  }
  if ((0 < *(int *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x14) != 0)) {
    func_0x0c138ff8();
  }
  if ((0 < *(int *)(param_1 + 0x18)) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) {
    iVar1 = 0;
    do {
      (**(code **)(param_1 + 0x40))(iVar2 + iVar1 * 0x20 + 0x18,0);
      iVar1 = iVar1 + 1;
      iVar2 = *(int *)(param_1 + 0x1c);
    } while (iVar1 < *(int *)(param_1 + 0x18));
    func_0x0c138ff8();
  }
  func_0x0c138ff8(param_1);
  return;
}


