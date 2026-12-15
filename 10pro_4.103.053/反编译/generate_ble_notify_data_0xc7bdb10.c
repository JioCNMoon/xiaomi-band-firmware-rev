// generate_ble_notify_data @ 0xc7bdb10  (thumb)

undefined4 generate_ble_notify_data(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  if (*param_2 != 0x2000004) {
    return 0;
  }
  if (iRam201120b4 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iRam201120b4 + 0x58);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(int *)(iRam201120b4 + 0x54) == 0) ||
     (*(char *)(*(int *)(iRam201120b4 + 0x54) + 10) == '\0')) {
    *(undefined1 *)(iRam201120b4 + 0x4d) = 0;
    if (*(code **)(iVar1 + 0x34) != (code *)0x0) {
      (**(code **)(iVar1 + 0x34))();
      if (*(char *)(iRam201120b4 + 0x4d) != '\0') {
        func_0x0c596e18(auStack_3c,0,0x2c);
        uStack_38 = 0xf000f;
        uStack_30 = 1;
        (*pcRam200eae94)(auStack_3c);
        goto LAB_0c7bdb48;
      }
      iVar1 = *(int *)(iRam201120b4 + 0x58);
    }
    (**(code **)(iVar1 + 0xc))();
  }
  else {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0xf000f;
    (*pcRam200eae94)(auStack_3c);
  }
LAB_0c7bdb48:
  FUN_0c76dd18(3,1,0,0xe);
  return 1;
}


