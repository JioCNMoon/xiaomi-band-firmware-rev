// FUN_0c0a4934 @ 0xc0a4934  (FUN_0c3a2658)

undefined4 FUN_0c0a4934(undefined4 *param_1,undefined4 param_2)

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
  
  iVar1 = func_0x0c0a4118();
  func_0x0c0ada24(&uStack_40,0,0x28);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_3c = 1;
  uStack_24 = 0;
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    uStack_38 = 0;
    uStack_34 = 0;
  }
  else {
    uStack_38 = *param_1;
    uStack_34 = param_1[1];
    iVar2 = *(int *)(iVar1 + 0x10);
  }
  uStack_40 = param_2;
  if (iVar2 != 0) {
    func_0x0c0ada24(auStack_5c,0,0x1c);
    puStack_4c = &uStack_40;
    uStack_54 = 0x1f;
    uStack_50 = 0;
    (**(code **)(iVar1 + 0x10))(auStack_5c);
    return 0;
  }
  func_0x0c0a9fa0(3,0x2cb38774,0xda,0x2cce5270,0x2cb387f0);
  return 0;
}


