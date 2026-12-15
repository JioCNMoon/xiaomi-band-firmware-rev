// FUN_0cb5038c @ 0xcb5038c  (thumb)

undefined4 FUN_0cb5038c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0cb588f8(*(int *)(param_1 + 0x3e0) + 4,*(int *)(param_1 + 0x3e0) + 0x18,param_3,param_4,
               param_4);
  iVar1 = *(int *)(param_1 + 0x3e0);
  *(undefined4 *)(iVar1 + 8) = 0x80008;
  *(undefined2 *)(iVar1 + 2) = 8;
  *(undefined2 *)(iVar1 + 4) = 1;
  *(undefined2 *)(iVar1 + 0x10) = 0x960;
  *(undefined4 *)(iVar1 + 0x14) = 0x3dcccccd;
  *(undefined4 *)(iVar1 + 0xc) = 0x960;
  return 0;
}


