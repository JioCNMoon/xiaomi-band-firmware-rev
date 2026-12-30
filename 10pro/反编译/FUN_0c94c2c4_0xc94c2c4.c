// FUN_0c94c2c4 @ 0xc94c2c4  (thumb)

int FUN_0c94c2c4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x30) {
    piVar2 = (int *)media_protocol_send_ui(param_1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xdc))(piVar2,0x10,param_3,*(code **)(*piVar2 + 0xdc),param_4);
    }
    iVar1 = FUN_0c8c8fe4(param_1,param_2);
    if (iVar1 == 0) {
      for (piVar2 = (int *)param_2[0xf]; piVar2 != param_2 + 0xe; piVar2 = (int *)piVar2[1]) {
        FUN_0c94b2e8(param_1,piVar2[2]);
      }
      if (param_2[0x97] != 0) {
        if (param_2[0x98] != 0) {
          func_0x0ca01330();
          param_2[0x98] = 0;
        }
        param_2[0x97] = 0;
      }
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


