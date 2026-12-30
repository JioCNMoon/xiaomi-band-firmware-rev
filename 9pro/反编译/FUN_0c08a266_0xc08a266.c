// FUN_0c08a266 @ 0xc08a266  (thumb)

undefined4 FUN_0c08a266(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0x10), 1 < *(int *)(iVar2 + 0x1a4))) &&
      (*(int *)(iVar2 + 0x1b8) == 0)) &&
     ((iVar2 = *(int *)(iVar2 + 0x168), iVar2 != 0 &&
      (iVar1 = FUN_0c089528(iVar2,param_2,*(undefined4 *)(param_1 + 8),
                            *(undefined4 *)(param_1 + 0xc),param_4), iVar1 == 0)))) {
    FUN_0c477a74(iVar2);
  }
  return 0;
}


