// FUN_0c0fe490 @ 0xc0fe490  (thumb)

int * FUN_0c0fe490(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (*param_2 < 1) {
    if ((int)((uint)*(byte *)(param_2[1] + 0x6e) << 0x1f) < 0) {
      return (int *)0x0;
    }
    iVar1 = FUN_0c069f18(param_2 + 2,1,0x40);
    *param_3 = iVar1;
  }
  else {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return param_2 + 2;
}


