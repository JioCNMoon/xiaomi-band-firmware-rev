// FUN_0c85ea4e @ 0xc85ea4e  (thumb)

undefined4 FUN_0c85ea4e(void)

{
  uint uVar1;
  char *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar2;
  undefined4 in_lr;
  
  if (*in_r3 != '\x01') {
    return 0xffffffff;
  }
  uVar1 = (uint)(byte)in_r3[8];
  uVar2 = *unaff_r7;
  *unaff_r7 = in_lr;
  unaff_r7[-1] = uVar2;
  unaff_r7[-2] = unaff_r6;
  unaff_r7[-3] = unaff_r5;
  unaff_r7[-4] = unaff_r4;
  unaff_r7[-9] = 0x2cdc7920;
  unaff_r7[-8] = uVar1;
  FUN_0ca4ef40(6,0,0x2cc4ebf0,0x2cc4e0d8);
  unaff_r7[-9] = 0x2cdc79dc;
  unaff_r7[-8] = uVar1;
  FUN_0ca4ef40(6,0,0x2cc4eae4,0x2cc4e0d8);
  FUN_0c85ee30(uVar1);
  if (uVar1 != 0) {
    return 0;
  }
  FUN_0c54c618(0x2cc4e038,0);
  FUN_0c85ee60(0);
  unaff_r7[-8] = 0x2cc4e038;
  unaff_r7[-7] = 0;
  unaff_r7[-9] = 0x2cdc79dc;
  FUN_0ca4ef40(6,0,0x2cc4eb0c,0x2cc4e0d8);
  FUN_0c54c618(0x2cc4e080,0);
  FUN_0c85eebc(0);
  unaff_r7[-8] = 0x2cc4e080;
  unaff_r7[-7] = 0;
  unaff_r7[-9] = 0x2cdc79dc;
  FUN_0ca4ef40(6,0,0x2cc4eb0c,0x2cc4e0d8);
  return 0;
}


