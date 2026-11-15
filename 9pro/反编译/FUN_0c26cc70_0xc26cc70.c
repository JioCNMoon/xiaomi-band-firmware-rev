//  @ 0xc26cc70  (thumb)

void FUN_0c26cc70(void)

{
  undefined4 in_r3;
  longlong lVar1;
  
  func_0x0c06b0e8(6,0x2c6b7fc4,0x2c6bf31a,0x2c6b93c5,in_r3);
  func_0x0c25df44(0x60);
  func_0x0c25df44(0x42);
  lVar1 = func_0x0c2606ac(0x13);
  if (lVar1 != 0) {
    if (iRam200cd9b0 != 0) {
      func_0x0c3ccd04(iRam200cd9b0,0);
      func_0x0c3ccd94(iRam200cd9b0,uRam200a8af0);
    }
    if (iRam200cd9ac != 0) {
      *(byte *)(iRam200cd9ac + 0x14) = *(byte *)(iRam200cd9ac + 0x14) | 1;
    }
  }
  return;
}


