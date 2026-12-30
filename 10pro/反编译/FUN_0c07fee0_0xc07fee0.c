// FUN_0c07fee0 @ 0xc07fee0  (thumb)

void FUN_0c07fee0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (0 < *(int *)(param_2 + 0x30)) {
    if (0 < *(int *)(param_2 + 0x34)) {
      iVar1 = FUN_0c07ddc0(param_1,param_3,6);
      FUN_0c0ada18(*(undefined4 *)(iVar1 + 0x70),param_2,0x70);
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      FUN_0c07fdc8(iVar1 + 0x18,(param_3[2] - *param_3) + 1,(param_3[3] - param_3[1]) + 1,
                   *(undefined4 *)(param_2 + 0x2c),*(undefined2 *)(param_2 + 0x30),
                   *(undefined2 *)(param_2 + 0x34),param_2 + 0x40);
      FUN_0c0a77f0(iVar1 + 0x18,*param_3,param_3[1]);
      *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x70) = 1;
      FUN_0c07e060(param_1,iVar1);
    }
    return;
  }
  return;
}


