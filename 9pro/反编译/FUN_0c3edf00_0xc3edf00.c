// FUN_0c3edf00 @ 0xc3edf00  (thumb)

undefined4 FUN_0c3edf00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  *(byte *)(*(int *)(iVar1 + 0x34) + 0x14) = *(byte *)(*(int *)(iVar1 + 0x34) + 0x14) & 0xfe;
  FUN_0c1d86bc();
  lua_vibrator_start(iVar1);
  return 0;
}


