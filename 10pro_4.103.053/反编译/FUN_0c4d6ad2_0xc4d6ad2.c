// FUN_0c4d6ad2 @ 0xc4d6ad2  (thumb)

int * FUN_0c4d6ad2(int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                  int param_12)

{
  int iVar1;
  
  if ((param_2[0x10] == 0) ||
     (param_5 = param_3, param_6 = param_4, iVar1 = (**(code **)(*param_2 + 0x18))(param_2),
     iVar1 != 0)) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[6] = -1;
    param_1[7] = -1;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[5] = 0;
  }
  else {
    iVar1 = FUN_0ca47358(param_2[0x10],param_11,0);
    if (iVar1 == 0) {
      param_2[0x12] = param_5;
      param_2[0x13] = param_6;
      param_2[0x14] = param_7;
      param_2[0x15] = param_8;
      param_2[0x16] = param_9;
      param_2[0x17] = param_10;
      *param_1 = param_5;
      param_1[1] = param_6;
      param_1[2] = param_7;
      param_1[3] = param_8;
      param_1[4] = param_9;
      param_1[5] = param_10;
      param_1[6] = param_11;
      param_1[7] = param_12;
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = -1;
      param_1[7] = -1;
    }
  }
  return param_1;
}


