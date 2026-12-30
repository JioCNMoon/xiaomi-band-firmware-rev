// FUN_0c8f8a6c @ 0xc8f8a6c  (thumb)

void FUN_0c8f8a6c(int *param_1,undefined4 param_2,int *param_3)

{
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iStack_50 = param_1[0x1d];
  iStack_4c = param_1[0x1e];
  iStack_48 = param_1[0x1f];
  iStack_44 = param_1[0x20];
  iStack_40 = param_1[0x21];
  iStack_3c = param_1[0x22];
  iStack_38 = param_1[0x23];
  iStack_34 = param_1[0x24];
  iStack_30 = param_1[0x25];
  iStack_2c = param_1[0x26];
  iStack_28 = param_1[0x27];
  iStack_24 = param_1[0x28];
  (**(code **)(*param_1 + 0x108))(param_1,&iStack_50,&iStack_40,&iStack_30);
  if (0x3ffffffe < *param_3 + 0x1fffffffU) {
    FUN_0c9089b4(2,0x2cca747c,0x2cca7458,*param_3,0xe0000001,0x1fffffff);
    return;
  }
  if (0x3ffffffe < param_3[1] + 0x1fffffffU) {
    FUN_0c9089b4(2,0x2cca747c,0x2cca7498,param_3[1],0xe0000001,0x1fffffff);
    return;
  }
  if (0x3ffffffe < param_3[2] + 0x1fffffffU) {
    FUN_0c9089b4(2,0x2cca747c,0x2cca74bc,param_3[2],0xe0000001,0x1fffffff);
    return;
  }
  if (param_3[3] + 0x1fffffffU < 0x3fffffff) {
    (**(code **)(*param_1 + 0x10c))(param_1);
    (**(code **)(*param_1 + 0x110))(param_1);
    return;
  }
  FUN_0c9089b4(2,0x2cca747c,0x2cca74e4,param_3[3],0xe0000001,0x1fffffff);
  return;
}


