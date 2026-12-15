// FUN_0c654b98 @ 0xc654b98  (thumb)

void FUN_0c654b98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = *(byte *)(iVar2 + 0x9d) ^ 1;
  *(char *)(iVar2 + 0x9d) = (char)uVar1;
  if (*(int *)(iVar2 + 0x34) != 0) {
    FUN_0c8d9e74(*(int *)(iVar2 + 0x34),-uVar1);
    uVar1 = (uint)*(byte *)(iVar2 + 0x9d);
  }
  (*(code *)0x1c065829)(iVar2 + 0x78,uVar1,param_3,param_4);
  return;
}


