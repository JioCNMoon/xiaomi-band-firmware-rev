// FUN_0c16f118 @ 0xc16f118  (thumb)

undefined4 FUN_0c16f118(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_5c [8];
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c16e744();
  FUN_0c17a1f8(&uStack_40,0,0x28);
  uStack_3c = 4;
  if (param_1 == (undefined4 *)0x0) {
    uStack_2c = 0;
    uStack_30 = 0;
  }
  else {
    uStack_30 = *param_1;
    uStack_2c = param_1[1];
  }
  uStack_28 = 0;
  uStack_24 = 0;
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    uStack_38 = 0;
    uStack_34 = 0;
  }
  else {
    uStack_38 = *param_2;
    uStack_34 = param_2[1];
    iVar2 = *(int *)(iVar1 + 0x10);
  }
  uStack_40 = param_3;
  if (iVar2 != 0) {
    FUN_0c17a1f8(auStack_5c,0,0x1c);
    puStack_4c = &uStack_40;
    uStack_54 = 0x22;
    uStack_50 = 0;
    (**(code **)(iVar1 + 0x10))(auStack_5c);
    return 0;
  }
  FUN_0c175ce8(3,0x2cbdf564,0xdd,0x2cd86050,0x2cbdf5e0);
  return 0;
}


