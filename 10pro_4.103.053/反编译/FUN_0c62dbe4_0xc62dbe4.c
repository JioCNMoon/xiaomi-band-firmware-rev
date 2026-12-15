// FUN_0c62dbe4 @ 0xc62dbe4  (thumb)

undefined4 FUN_0c62dbe4(undefined4 param_1)

{
  int iVar1;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc4ebf0,0x2cc4e0d8,0x2cdc78b0,param_1);
  iVar1 = FUN_0c62ea10();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x48))(param_1);
    (**(code **)(iVar1 + 0x50))(param_1);
  }
  uStack_19 = (char)param_1;
  FUN_0c62ea54(3,&uStack_19);
  uStack_18 = 2;
  uStack_14 = (char)param_1;
  FUN_0c62ea54(2,&uStack_18);
  return 0;
}


