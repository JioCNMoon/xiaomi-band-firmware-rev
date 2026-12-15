// FUN_0c6b359c @ 0xc6b359c  (thumb)

void FUN_0c6b359c(int param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc6971c,0x2cc68e54,0x2cdd08b4);
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    func_0x0c596ba8(iVar1 + 4,0);
    FUN_0c6ae320(*(undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = 0;
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


