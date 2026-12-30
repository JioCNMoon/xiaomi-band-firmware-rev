// FUN_0c1d831e @ 0xc1d831e  (thumb)

int FUN_0c1d831e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1d8286(*(undefined4 *)(param_1 + 0x30),0,*(undefined4 *)(param_1 + 0x2c),0,0x400);
  iVar2 = FUN_0c1d81a0(uVar1,0,900,0x3b6,0x400);
  return *(int *)(param_1 + 0x20) +
         ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) * iVar2 >> 10);
}


