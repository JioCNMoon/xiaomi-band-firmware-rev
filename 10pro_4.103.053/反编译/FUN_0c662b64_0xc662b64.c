// FUN_0c662b64 @ 0xc662b64  (thumb)

void FUN_0c662b64(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    FUN_0c661320(*(undefined4 *)(iVar1 + 4));
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    uRam20106e80 = 0;
  }
  return;
}


