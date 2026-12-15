// FUN_0c895d3c @ 0xc895d3c  (thumb)

uint FUN_0c895d3c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0xad) & 1;
  if ((*(byte *)(param_1 + 0xad) & 1) == 0) {
    func_0x0c596c78(2,0x2ccc21c8,0x6c1,0x2cdfa9c8,0x2ccc2224);
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x84) * 4);
  }
  return uVar1;
}


