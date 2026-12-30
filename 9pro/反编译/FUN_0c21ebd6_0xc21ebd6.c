// FUN_0c21ebd6 @ 0xc21ebd6  (thumb)

void FUN_0c21ebd6(int *param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined2 *)(iVar1 + 0x88c) = param_3;
  *(byte *)(iVar1 + 0x88e) = *(byte *)(iVar1 + 0x88e) & 0xf3;
  return;
}


