// FUN_0c9a131c @ 0xc9a131c  (thumb)

uint FUN_0c9a131c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0x8d) & 1;
  if ((*(byte *)(param_1 + 0x8d) & 1) == 0) {
    func_0x0ca00ac0(2,0x2ccab34c,0x49d,0x2cdba46c,0x2ccab438);
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 100) * 4);
  }
  return uVar1;
}


