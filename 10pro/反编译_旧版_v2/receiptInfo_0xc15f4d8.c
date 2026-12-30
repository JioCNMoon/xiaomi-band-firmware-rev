// receiptInfo @ 0xc15f4d8  (FUN_0c3a2658)

int receiptInfo(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_1 + 0x2ccd3b51);
  uVar2 = func_0x0c15f47c(param_2);
  if (uVar2 != 0) {
    uVar2 = (uint)(param_1 == 1);
  }
  return uVar2 + bVar1;
}


