// FUN_0c7a44f4 @ 0xc7a44f4  (FUN_0c3a2658)

undefined4 FUN_0c7a44f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    iVar2 = param_1 + 0x78;
    *(int *)(param_1 + 0x78) = iVar2;
    *(int *)(param_1 + 0x7c) = iVar2;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 **)(param_1 + 0x7c) = (undefined4 *)(iVar1 + 0x40);
    *(int *)(*(int *)(iVar1 + 0x40) + 4) = iVar2;
    *(int *)(iVar1 + 0x40) = iVar2;
    *(undefined4 *)(param_1 + 0x70) = param_3;
    *(undefined4 *)(param_1 + 0x74) = param_4;
    *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + 1;
    return 1;
  }
  func_0x0c7a3490(3,0x2cc89088,0x2cc8907c,0x82,param_4);
  return 0;
}


