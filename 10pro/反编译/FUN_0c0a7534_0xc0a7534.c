// FUN_0c0a7534 @ 0xc0a7534  (thumb)

int FUN_0c0a7534(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c0aa5f0(*(undefined4 *)(param_1 + 0x34),0,*(undefined4 *)(param_1 + 0x30),0,0x400);
  iVar2 = FUN_0c0aa12c(uVar1,0x1ae,0,0x400,0x400);
  return *(int *)(param_1 + 0x24) +
         ((*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24)) * iVar2 >> 10);
}


