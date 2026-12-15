// FUN_0c785a8c @ 0xc785a8c  (thumb)

void FUN_0c785a8c(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d98,0x2cc93848,0x2cddf188);
    return;
  }
  uVar1 = (uint)*(byte *)(param_1 + 8);
  FUN_0ca4ef40(6,0,0x2cc8428c,0x2cc93848,0x2cddf188,uVar1);
  if ((*(byte *)(param_1 + 8) & 0xfd) == 0x31) {
    if (*(int *)(param_1 + 0xc) == 0) {
      uRam2010f8b0 = *(undefined4 *)(param_1 + 4);
      FUN_0ca4ef40(6,0,0x2cc93db0,0x2cc93848,0x2cddf188,uVar1);
      return;
    }
  }
  else if (*(byte *)(param_1 + 8) == 0x38) {
    uRam2010f8b4 = 0;
    return;
  }
  return;
}


