// FUN_0c0a47d8 @ 0xc0a47d8  (thumb)

undefined4
FUN_0c0a47d8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_64 [8];
  undefined2 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c0a4118();
  FUN_0c0ada24(&uStack_48,0,0x28);
  uStack_44 = 3;
  if (param_1 == (undefined4 *)0x0) {
    uStack_38 = 0;
    uStack_34 = 0;
  }
  else {
    uStack_38 = *param_1;
    uStack_34 = param_1[1];
  }
  if (param_2 == (undefined4 *)0x0) {
    uStack_30 = 0;
    uStack_2c = 0;
  }
  else {
    uStack_30 = *param_2;
    uStack_2c = param_2[1];
  }
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    uStack_40 = 0;
    uStack_3c = 0;
  }
  else {
    uStack_40 = *param_3;
    uStack_3c = param_3[1];
    iVar2 = *(int *)(iVar1 + 0x10);
  }
  uStack_48 = param_4;
  if (iVar2 == 0) {
    FUN_0c0a9fa0(3,0x2cb38774,0xda,0x2cce5270,0x2cb387f0);
    return 0;
  }
  FUN_0c0ada24(auStack_64,0,0x1c);
  puStack_54 = &uStack_48;
  uStack_5c = 0x1f;
  uStack_58 = 0;
  (**(code **)(iVar1 + 0x10))(auStack_64);
  return 0;
}


