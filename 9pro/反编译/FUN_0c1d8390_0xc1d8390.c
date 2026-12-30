// FUN_0c1d8390 @ 0xc1d8390  (thumb)

int FUN_0c1d8390(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1d8286(*(undefined4 *)(param_1 + 0x30),0,*(undefined4 *)(param_1 + 0x2c),0,0x400);
  iVar2 = FUN_0c1d81a0(uVar1,0,1000,0x514,0x400);
  return *(int *)(param_1 + 0x20) +
         ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) * iVar2 >> 10);
}


