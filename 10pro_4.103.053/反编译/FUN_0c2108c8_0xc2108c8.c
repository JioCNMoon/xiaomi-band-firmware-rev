// FUN_0c2108c8 @ 0xc2108c8  (thumb)

bool FUN_0c2108c8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  if (((int)param_5 < 0) && (*(int *)(param_3 + 0x24) == -7)) {
    return (*(uint *)(*(int *)(param_3 + 0x20) + 4) & 0x7fffffff) <= (param_5 & 0x7fffffff);
  }
  return true;
}


