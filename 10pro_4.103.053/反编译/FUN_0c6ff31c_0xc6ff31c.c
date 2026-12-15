// FUN_0c6ff31c @ 0xc6ff31c  (thumb)

void FUN_0c6ff31c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 1;
  func_0x0c5974f0(uVar2);
  iVar1 = func_0x0c596ae8(uVar2);
  func_0x0c596e38(uVar2,0,-iVar1);
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfe;
  func_0x0c596a48(uVar2,0x31,0);
  (*(code *)0x1c02b969)(param_1);
  return;
}


