// FUN_0c46e628 @ 0xc46e628  (thumb)

void FUN_0c46e628(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c799d22,0x2c6d86f2,0x2c79b48d);
  }
  else {
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  }
  return;
}


