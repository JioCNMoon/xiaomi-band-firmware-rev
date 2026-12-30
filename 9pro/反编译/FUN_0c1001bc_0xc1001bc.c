// FUN_0c1001bc @ 0xc1001bc  (thumb)

undefined4 FUN_0c1001bc(void)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c0fff38();
  uVar2 = FUN_0c109f30();
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x6e);
  if (unaff_r6 != 0) {
    FUN_0c06a1e0();
  }
  if ((bVar1 & 2) == 0) {
    FUN_0c0ffd9e();
    FUN_0c0ffd16();
  }
  else {
    FUN_0c0ffd16();
    uVar2 = FUN_0c1000e0();
  }
  return uVar2;
}


