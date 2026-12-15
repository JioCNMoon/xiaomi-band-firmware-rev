// FUN_0ca5c68c @ 0xca5c68c  (thumb)

int FUN_0ca5c68c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccfe1f4,0x122,0,param_4,param_4);
  *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) | 0x20;
  FUN_0ca0f3b8(unaff_r4);
  return param_1;
}


