// FUN_0cb4f970 @ 0xcb4f970  (thumb)

undefined4 FUN_0cb4f970(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    uVar1 = FUN_0cb53dd4(param_1 + 8,param_1 + 0x19,param_1 + 0x2a,*(int *)(param_1 + 0x8c),
                         param_1 + 0x10c,(int)*(short *)(param_1 + 0x74),0,1,param_1 + 0x100,
                         param_1 + 0x94);
    return uVar1;
  }
  return 0xffffffff;
}


