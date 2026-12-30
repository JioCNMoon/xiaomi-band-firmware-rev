// FUN_0c315164 @ 0xc315164  (thumb)

void FUN_0c315164(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c31058c(*(undefined4 *)*puRam200d4e84,*param_3,param_3,(undefined4 *)*puRam200d4e84,
                       param_4);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0xc) == -0x3d) {
      FUN_0c313140(iVar1,0x13,1);
    }
    else {
      *(undefined1 *)(iVar1 + 0x28) = 0;
      FUN_0c3150d4(iVar1,1);
    }
  }
  FUN_0c070790(param_3);
  return;
}


