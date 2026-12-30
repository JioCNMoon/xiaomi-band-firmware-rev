// FUN_0c49818e @ 0xc49818e  (thumb)

void FUN_0c49818e(void)

{
  int iVar1;
  
  uRam201124e4 = FUN_0c125c38(0x2cbaa6b0);
  iVar1 = FUN_0c9b22dc();
  if (iVar1 == 5000) {
    uRam201124d4 = 0;
    return;
  }
  if (iVar1 == 10000) {
    uRam201124d4 = 1;
    return;
  }
  if (iVar1 == 20000) {
    uRam201124d4 = 2;
    return;
  }
  if (iVar1 != 30000) {
    if (iVar1 != 60000) {
      return;
    }
    uRam201124d4 = 4;
    return;
  }
  uRam201124d4 = 3;
  return;
}


