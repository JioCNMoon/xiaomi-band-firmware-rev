// FUN_0c58f106 @ 0xc58f106  (thumb)

void FUN_0c58f106(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  
  if (*(code **)(*unaff_r4 + 0x40) != (code *)0xc58e9e9) {
    (**(code **)(*unaff_r4 + 0x40))();
    return;
  }
  while (0x10 < *(ushort *)(unaff_r4 + 0x2c)) {
    uVar2 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
    unaff_r9[0x58] = uVar2;
    unaff_r9[0x59] = in_r12;
    unaff_r9 = unaff_r9 + 0x58;
  }
  uVar1 = FUN_0c556cc4();
  if (uVar1 == *(ushort *)(unaff_r4 + 0x2c)) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0);
  return;
}


