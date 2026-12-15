// FUN_0cb4f9b4 @ 0xcb4f9b4  (thumb)

undefined4 FUN_0cb4f9b4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1[0x23] != 0) {
    FUN_0cb54108(param_1[0x23],param_1 + 0x40,param_2,1,param_4);
    *(char *)(param_1 + 0x25) = (char)param_2;
    *(char *)(*param_1 + (uint)*(byte *)((int)param_1 + 0x9b) * 0x3c + 0x10) = (char)param_2;
    return 0;
  }
  return 0xffffffff;
}


