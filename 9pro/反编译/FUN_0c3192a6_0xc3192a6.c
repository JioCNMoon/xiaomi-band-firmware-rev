// FUN_0c3192a6 @ 0xc3192a6  (thumb)

int FUN_0c3192a6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((int)((uint)*(ushort *)(param_1 + 0x5e) << 0x1c) < 0) {
    *(ushort *)(param_1 + 0x5e) = *(ushort *)(param_1 + 0x5e) & 0xfff7;
    FUN_0c318a66(param_1,0);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c319276();
    if (iVar1 == 0) {
      FUN_0c46a402(param_1,param_2,param_3,0);
      FUN_0c318a66(param_1,0);
    }
  }
  return iVar1;
}


