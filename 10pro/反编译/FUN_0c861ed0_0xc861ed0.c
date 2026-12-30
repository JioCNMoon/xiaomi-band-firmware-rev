// FUN_0c861ed0 @ 0xc861ed0  (thumb)

undefined4 FUN_0c861ed0(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c8a99b4();
    if (iVar1 == 0) {
      if (*(int **)(param_1 + 0x26c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x26c) + 4))();
        *(undefined4 *)(param_1 + 0x26c) = 0;
      }
      iVar1 = FUN_0c8aad30(param_1,0);
      if (iVar1 != 0) {
        func_0x0c4c93a8();
        iVar2 = func_0x0c4c8a08();
        if (iVar1 != iVar2) {
          func_0x0c4c8de8(iVar1);
        }
      }
      FUN_0c8aadb0(param_1);
      FUN_0c978d50(param_1);
      FUN_0c979948(param_1 + 0x10);
      PLAYER(param_1 + 0x4c);
      FUN_0c8a9b94(param_1);
    }
    else {
      iStack_28 = 0x2cdb0edc;
      iStack_24 = param_1;
      piStack_18 = &iStack_28;
      FUN_0c88e374(param_1 + 0x4c,&iStack_28);
      if (piStack_18 == &iStack_28) {
        (**(code **)(iStack_28 + 0x10))();
      }
      else if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 0x14))();
      }
      FUN_0c8a9cf8(param_1);
    }
    return 0;
  }
  FUN_0c9089b4(2,0x2cca5a64,0x2cca5a38);
  return 4;
}


