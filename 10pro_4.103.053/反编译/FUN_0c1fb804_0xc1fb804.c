// FUN_0c1fb804 @ 0xc1fb804  (thumb)

undefined4 FUN_0c1fb804(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_41 = param_2;
  iVar1 = FUN_0c94b914(3);
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd7294,0x2cd7eff4,0x2cbd72b4);
  }
  else {
    uStack_40 = param_1[3];
    uStack_3c = *(undefined2 *)(param_1 + 2);
    puStack_38 = &uStack_41;
    uStack_34 = 1;
    uStack_3a = 0x40;
    uStack_1c = 1;
    uStack_22 = 1;
    uStack_28 = uStack_40;
    uStack_24 = uStack_3c;
    uStack_20 = param_3;
    iVar1 = FUN_0c94b950(param_1 + 1,&uStack_40,2);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbd72c0,0x2cd7eff4,0x2cbd72b4,*param_1);
  }
  return 0xffffffff;
}


