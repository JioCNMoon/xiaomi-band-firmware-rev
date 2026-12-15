// generate_ble_notify_data @ 0xc7bdb11  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 generate_ble_notify_data(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  piVar1 = _DAT_0c7bdba4;
  if (*param_2 != _DAT_0c7bdba0) {
    return 0;
  }
  iVar3 = *_DAT_0c7bdba4;
  if (iVar3 == 0) {
    return 0;
  }
  iVar2 = *(int *)(iVar3 + 0x58);
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(int *)(iVar3 + 0x54) == 0) || (*(char *)(*(int *)(iVar3 + 0x54) + 10) == '\0')) {
    *(undefined1 *)(iVar3 + 0x4d) = 0;
    if (*(code **)(iVar2 + 0x34) != (code *)0x0) {
      (**(code **)(iVar2 + 0x34))();
      if (*(char *)(*piVar1 + 0x4d) != '\0') {
        func_0x0c596e18(auStack_3c,0,0x2c);
        uStack_38 = 0xf000f;
        uStack_30 = 1;
        (**(code **)(_DAT_0c7bdba8 + 4))(auStack_3c);
        goto LAB_0c7bdb48;
      }
      iVar2 = *(int *)(*piVar1 + 0x58);
    }
    (**(code **)(iVar2 + 0xc))();
  }
  else {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0xf000f;
    (**(code **)(_DAT_0c7bdba8 + 4))(auStack_3c);
  }
LAB_0c7bdb48:
  func_0x0c76dd18(3,1,0,0xe);
  return 1;
}


