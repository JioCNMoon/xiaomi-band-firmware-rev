// fontSize @ 0xc9d0dac  (FUN_0c3a2658)

undefined4 fontSize(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = func_0x0c9d5f6c();
  uVar2 = *param_3;
  if (uVar2 != 0) {
    uVar2 = uVar2 | (uVar1 & 0xf) << 0x13;
  }
  *param_4 = uVar2;
  *(char *)(param_4 + 1) = (char)param_3[1];
  *(undefined1 *)((int)param_4 + 5) = *(undefined1 *)((int)param_3 + 5);
  *(undefined2 *)((int)param_4 + 6) = *(undefined2 *)((int)param_3 + 6);
  param_4[2] = param_3[2];
  return 0;
}


