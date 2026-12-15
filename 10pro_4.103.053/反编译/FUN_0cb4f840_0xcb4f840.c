// FUN_0cb4f840 @ 0xcb4f840  (thumb)

undefined4 FUN_0cb4f840(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1[0x24] == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0cb59c1a(param_1[0x24],1,(int)param_1 + 0x9e,param_1 + 0x40,param_2,1);
    uVar1 = 0;
    *(char *)(param_1 + 0x25) = (char)param_2;
    *(char *)(*param_1 + (uint)*(byte *)((int)param_1 + 0x9b) * 0x3c + 0x10) = (char)param_2;
  }
  return uVar1;
}


