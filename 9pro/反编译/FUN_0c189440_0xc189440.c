// FUN_0c189440 @ 0xc189440  (thumb)

void FUN_0c189440(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 != 0) {
    FUN_0c06b0e8(6,0x2c671236,0x2c671465,param_2,param_4);
    (**(code **)(*param_1 + 0x58))(param_1,0x1f);
    if ((char)param_1[0x20] == '\0') {
      (**(code **)(*param_1 + 0x58))(param_1,0x20);
    }
    else {
      FUN_0c06b0e8(6,0x2c6714ea,0x2c671465,*(undefined4 *)(param_1[0x1c] + 0xc),param_4);
    }
    iVar1 = create_custom_label(param_1);
    if (iVar1 != 0) {
      FUN_0c1893f8(param_1,1,0);
    }
  }
  return;
}


