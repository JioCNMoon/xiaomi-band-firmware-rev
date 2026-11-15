// flexGrow @ 0xc9d0b8c  (FUN_0c3a2658)

undefined4 flexGrow(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = func_0x0c9d5f6c();
  uVar2 = *param_3;
  if (uVar2 != 0) {
    uVar2 = uVar2 | (uVar1 & 0xf) << 0x13;
  }
  *param_4 = uVar2;
  uVar2 = param_3[1];
  if (uVar2 != 0) {
    uVar2 = uVar2 | (uVar1 & 0xf) << 0x13;
  }
  param_4[1] = uVar2;
  param_4[2] = param_3[2];
  param_4[3] = param_3[3];
  *(char *)(param_4 + 4) = (char)param_3[4];
  *(undefined1 *)((int)param_4 + 0x11) = *(undefined1 *)((int)param_3 + 0x11);
  return 0;
}


