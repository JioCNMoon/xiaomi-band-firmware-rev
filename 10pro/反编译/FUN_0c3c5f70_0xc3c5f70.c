// FUN_0c3c5f70 @ 0xc3c5f70  (thumb)

void FUN_0c3c5f70(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  if (unaff_r4 == (undefined4 *)0x0) {
    *param_1 = param_4;
    param_1[1] = 0;
    param_1[2] = unaff_r5;
    param_1[3] = unaff_r7;
    param_1[4] = param_3;
    param_1[5] = 0;
    param_1[6] = unaff_r6;
    param_1[7] = param_4;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = unaff_r5;
    param_1[0xb] = param_3;
    param_1[0xc] = 0;
    param_1[0xd] = unaff_r7;
    param_1[0xe] = param_4;
    param_1[0xf] = 0;
    param_1[0x10] = unaff_r5;
    param_1[0x11] = unaff_r6;
    param_1[0x12] = 0;
    param_1[0x13] = unaff_r5;
    param_1[0x14] = unaff_r6;
    param_1[0x15] = unaff_r7;
    param_1[0x16] = param_3;
    param_1[0x17] = unaff_r6;
    unaff_r4 = param_1 + 0x18;
    switch(*(undefined1 *)(param_2 + 10)) {
    case 2:
      if (param_1[0x23] == 0) {
        FUN_0c3c5638();
        FUN_0c130d20(7,0x2cb7c178,0x2cb7bbbc,param_1[0x23]);
        return;
      }
      break;
    case 3:
      if (param_1[0x23] != 0) {
        FUN_0c6a7528();
        param_1[0x23] = 0;
      }
      if (param_1[0x26] != 0) {
        func_0x0c4c8e50();
      }
      FUN_0c130d20(7,0x2cb7beac,0x2cb7bbbc);
      FUN_0c130d20(7,0x2cb7c10c,0x2cb7bbbc,param_1[0x23]);
      return;
    case 5:
      FUN_0c3c5638();
      param_1 = (undefined4 *)0x7;
      param_3 = 0x2cb7bbbc;
      param_2 = 0x2cb7c130;
      goto LAB_0c3c5fe2;
    case 6:
      if (param_1[0x23] != 0) {
        FUN_0c6a7528();
        param_1[0x23] = 0;
      }
      if (param_1[0x26] != 0) {
        func_0x0c4c8e50();
      }
      FUN_0c130d20(7,0x2cb7beac,0x2cb7bbbc);
      FUN_0c130d20(7,0x2cb7c154,0x2cb7bbbc,param_1[0x23]);
    }
    return;
  }
LAB_0c3c5fe2:
  FUN_0c130d20(param_1,param_2,param_3,unaff_r4[0xb]);
  return;
}


