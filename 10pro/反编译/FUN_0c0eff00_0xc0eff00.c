// FUN_0c0eff00 @ 0xc0eff00  (thumb)

undefined4 FUN_0c0eff00(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 & 3) != 1) {
    FUN_0c130d20(3,0x2cb248b0,0x2ccbec84);
    return 0xfffffff3;
  }
  iVar1 = FUN_0c1241b8(param_2);
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  FUN_0c130d20(3,0x2cb254a0,0x2ccbec84,param_2);
  return 0xfffffffe;
}


