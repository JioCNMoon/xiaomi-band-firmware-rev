// Write_LE_Host_Support @ 0xc393e88  (FUN_0c3a2658)

undefined4 *
Write_LE_Host_Support(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 auStack_1c [2];
  
  *param_1 = param_2;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  param_1[1] = *param_3;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  uVar1 = param_3[5];
  uVar2 = param_3[6];
  uVar3 = param_3[7];
  param_1[5] = param_3[4];
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  uVar1 = param_3[9];
  uVar2 = param_3[10];
  uVar3 = param_3[0xb];
  param_1[9] = param_3[8];
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar3;
  uVar1 = param_3[0xd];
  uVar2 = param_3[0xe];
  uVar3 = param_3[0xf];
  param_1[0xd] = param_3[0xc];
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar3;
  *(undefined1 *)(param_1 + 0x11) = param_4;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  func_0x0c4c8980(param_1 + 0x12,0,0x78);
  param_1[0x32] = 0xffffffff;
  param_1[0x33] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x36) = 3;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  param_1[0x35] = 0;
  auStack_1c[0] = 0;
  uVar1 = func_0x0c22965c(0x2cd464dc,0,auStack_1c,1,0);
  param_1[0x32] = uVar1;
  return param_1;
}


