// FUN_0c08a01e @ 0xc08a01e  (thumb)

int FUN_0c08a01e(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  undefined4 *puStack_1c;
  
  while( true ) {
    iVar1 = param_1[5];
    if (iVar1 == 0) {
      param_1[1] = 3;
      return -0x1c;
    }
    if ((param_1[1] == 2) && (param_1[4] != 0)) {
      (**(code **)(*(int *)*param_1 + 0x28))();
      param_1[4] = 0;
      param_2 = extraout_r1;
    }
    param_1[5] = *(undefined4 *)(iVar1 + 0x10);
    iVar1 = FUN_0c4526f8(*param_1,param_2,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),0,
                         &puStack_1c);
    if (iVar1 != 0) break;
    if (puStack_1c[8] != 0) {
      param_1[3] = puStack_1c[8];
      param_1[1] = 2;
      param_1[4] = puStack_1c[1];
      return 0;
    }
    (**(code **)(*(int *)*puStack_1c + 0x28))(puStack_1c[1]);
    param_2 = extraout_r1_00;
  }
  return iVar1;
}


