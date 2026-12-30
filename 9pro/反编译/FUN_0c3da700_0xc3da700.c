// FUN_0c3da700 @ 0xc3da700  (thumb)

undefined4 FUN_0c3da700(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  
  uVar1 = *param_3;
  if (uVar1 != 0) {
    uVar1 = uVar1 | (bRam200d6ce8 & 0xf) << 0x13;
  }
  *param_4 = uVar1;
  *(char *)(param_4 + 1) = (char)param_3[1];
  *(undefined1 *)((int)param_4 + 5) = *(undefined1 *)((int)param_3 + 5);
  *(undefined2 *)((int)param_4 + 6) = *(undefined2 *)((int)param_3 + 6);
  param_4[2] = param_3[2];
  return 0;
}


