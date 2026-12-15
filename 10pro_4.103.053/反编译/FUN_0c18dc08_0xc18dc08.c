// FUN_0c18dc08 @ 0xc18dc08  (thumb)

void FUN_0c18dc08(undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(byte *)(param_2 + 0xa8) = *(byte *)(param_2 + 0xa8) & 0xfc;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  FUN_0c13d5f0(param_2,0x100);
  FUN_0c13d5f0(param_2,0x10);
  FUN_0c13d544(param_2,0x400);
  iVar1 = FUN_0c1447a0(0);
  if (iVar1 < 0x1e) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0c1447a0(0);
    iVar1 = (iVar1 + 10) / 0x14;
  }
  FUN_0c13d7ac();
  *(int *)(*(int *)(param_2 + 8) + 0x2c) = iVar1;
  return;
}


