// FUN_0c004548 @ 0xc004548  (thumb)

void FUN_0c004548(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xff00ffff | (param_2 & 0xff) << 0x10;
  return;
}


