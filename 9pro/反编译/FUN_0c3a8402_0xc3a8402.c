//  @ 0xc3a8402  (thumb)

void FUN_0c3a8402(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = func_0x0c1d1df8(param_3);
  *param_2 = iVar1;
  iVar1 = func_0x0c1d1e50();
  param_2[1] = iVar1;
  *(byte *)(*param_2 + 0x3c) = *(byte *)(*param_2 + 0x3c) & 0xfc | 1;
  func_0x0c1d3a50();
  func_0x0c1bba44(*param_2,0x4000);
  func_0x0c1c2d28(*param_2,*(int *)(param_1 + 700) + 0x24,0);
  func_0x0c1bafd8(*param_2,7);
  return;
}


