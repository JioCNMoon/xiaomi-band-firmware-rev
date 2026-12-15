// FUN_0c8179ac @ 0xc8179ac  (thumb)

void FUN_0c8179ac(int param_1)

{
  int iVar1;
  char acStack_2c [8];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c9005fc(acStack_2c,1);
  iVar1 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x74))();
  if (((iVar1 == 0) || (acStack_2c[0] != '\x02')) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x54))(), iVar1 != 0)) {
    uStack_18 = 0x2cc7fbd4;
  }
  else {
    uStack_18 = 0x2cca40b0;
  }
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  FUN_0c8fb0e8(&uStack_24);
  return;
}


