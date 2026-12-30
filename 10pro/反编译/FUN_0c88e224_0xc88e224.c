// FUN_0c88e224 @ 0xc88e224  (thumb)

undefined4 FUN_0c88e224(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  int *piStack_28;
  
  iVar1 = FUN_0c8aadf4(*(undefined4 *)(param_1 + 4));
  FUN_0c129b1c();
  *(undefined1 *)(param_2 + 0x264) = 0;
  uStack_30 = *(undefined4 *)(param_2 + 0x25c);
  uStack_34 = *(undefined4 *)(param_1 + 0x25c);
  iStack_38 = 0x2cdb1cfc;
  uStack_2c = (undefined1)param_3;
  piStack_28 = &iStack_38;
  FUN_0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_38);
  if (piStack_28 == &iStack_38) {
    (**(code **)(iStack_38 + 0x10))();
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  uVar2 = FUN_0c8c8ff8(param_1,param_2,param_3);
  if (iVar1 != 0) {
    FUN_0c144f08(iVar1);
  }
  return uVar2;
}


