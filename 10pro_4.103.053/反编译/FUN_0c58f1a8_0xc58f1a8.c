// FUN_0c58f1a8 @ 0xc58f1a8  (thumb)

uint FUN_0c58f1a8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 *unaff_r9;
  undefined4 in_r12;
  
  uVar3 = param_1 + 0x2c;
  FUN_0c556478(uVar3);
  FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x30),extraout_r1,0,0,0);
  if (*(ushort *)(param_1 + 0x9e) < 0x11) {
    uVar3 = FUN_0c556cc4(uVar3,param_1 + 0xa0);
    if (uVar3 == *(ushort *)(param_1 + 0x9e)) {
      return uVar3;
    }
    uVar3 = FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
    return uVar3;
  }
  FUN_0ca3dfe4(0x2cc35984,0xdf,0);
  do {
    uVar2 = FUN_0ca3dfe4(0x2cc35984,0xe9,0);
    unaff_r9[0x58] = uVar2;
    unaff_r9[0x59] = in_r12;
    unaff_r9 = unaff_r9 + 0x58;
  } while (0x10 < *(ushort *)(param_1 + 0xb0));
  uVar1 = FUN_0c556cc4(0,param_1 + 0xb2);
  if (uVar1 == *(ushort *)(param_1 + 0xb0)) {
    return uVar3;
  }
  FUN_0ca4ef40(3,0,0x2cc35a00,0x2cc30ae0,0x2ccde7bc);
  return uVar3;
}


