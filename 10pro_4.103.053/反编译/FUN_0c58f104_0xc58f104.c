// FUN_0c58f104 @ 0xc58f104  (thumb)

void FUN_0c58f104(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_r4;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4e8c0(*puVar2);
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35a1c,0x2cc30ae0);
    return;
  }
  if (*(code **)(*unaff_r4 + 0x40) == (code *)0xc58e9e9) {
    while (0x10 < *(ushort *)(unaff_r4 + 0x2c)) {
      uVar3 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
      unaff_r9[0x58] = uVar3;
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
  (**(code **)(*unaff_r4 + 0x40))();
  return;
}


