// FUN_0c693aa4 @ 0xc693aa4  (thumb)

void FUN_0c693aa4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  uVar1 = FUN_0c6943a6(0xf,10,param_3,param_4,param_4);
  *(undefined2 *)((int)param_1 + 0x26) = uVar1;
  uVar2 = FUN_0c6943b0(500,8);
  param_1[10] = uVar2;
  *(undefined2 *)(param_1 + 0xb) = 0;
  uVar1 = FUN_0c6943a6(0xf,10);
  *(undefined2 *)((int)param_1 + 0x2e) = uVar1;
  uVar2 = FUN_0c6943b0(500,8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = uVar2;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 3;
  return;
}


