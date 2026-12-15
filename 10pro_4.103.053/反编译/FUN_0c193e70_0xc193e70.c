// FUN_0c193e70 @ 0xc193e70  (thumb)

void FUN_0c193e70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c17a1f8(param_1,0,0x94,param_4,param_4);
  *param_1 = 0x82;
  *(undefined2 *)((int)param_1 + 0x72) = 2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[2] = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined2 *)((int)param_1 + 0x1d) = 0x80;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  uVar1 = FUN_0c17700c(0);
  *(undefined2 *)(param_1 + 9) = 0xff;
  *(char *)((int)param_1 + 0x21) = (char)uVar1;
  *(char *)((int)param_1 + 0x22) = (char)((uint)uVar1 >> 8);
  *(char *)((int)param_1 + 0x23) = (char)((uint)uVar1 >> 0x10);
  uVar1 = FUN_0c17700c(5);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(char *)((int)param_1 + 0x26) = (char)uVar1;
  param_1[0x21] = 0x3f000000;
  param_1[0x22] = 0x3f000000;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x20] = 0x3f800000;
  param_1[0x23] = 0x3f34fdf4;
  *(undefined2 *)((int)param_1 + 0x29) = 0xffff;
  *(char *)((int)param_1 + 0x27) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 10) = (char)((uint)uVar1 >> 0x10);
  return;
}


