// FUN_0c17a8cc @ 0xc17a8cc  (thumb)

void FUN_0c17a8cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 extraout_r1;
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x28);
  if (iVar1 != 0) {
    if (-1 < (int)((uint)*(byte *)(*(int *)(iVar1 + 0xc) + 5) << 0x1e)) {
      FUN_0c14ac2e(iVar1);
      param_2 = extraout_r1;
    }
    FUN_0c14c1a0(param_1,param_2,*(undefined4 *)(iVar1 + 0xc),0xffffffff);
    FUN_0c14ad54(param_1,iVar1);
  }
  return;
}


