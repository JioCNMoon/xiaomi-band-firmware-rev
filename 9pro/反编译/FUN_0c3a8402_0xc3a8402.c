// FUN_0c3a8402 @ 0xc3a8402  (thumb)

void FUN_0c3a8402(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c1d1df8(param_3);
  *param_2 = iVar1;
  iVar1 = FUN_0c1d1e50();
  param_2[1] = iVar1;
  *(byte *)(*param_2 + 0x3c) = *(byte *)(*param_2 + 0x3c) & 0xfc | 1;
  FUN_0c1d3a50();
  FUN_0c1bba44(*param_2,0x4000);
  FUN_0c1c2d28(*param_2,*(int *)(param_1 + 700) + 0x24,0);
  FUN_0c1bafd8(*param_2,7);
  return;
}


