// FUN_0c766d26 @ 0xc766d26  (thumb)

void FUN_0c766d26(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 in_r12;
  
  *unaff_r5 = in_r12;
  FUN_0c76528c();
  status_init();
  uVar1 = unaff_r4[3];
  uVar4 = *unaff_r4;
  uVar2 = unaff_r4[2];
  uVar3 = unaff_r4[1];
  *unaff_r4 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
  unaff_r4[1] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
  unaff_r4[2] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
  unaff_r4[3] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
  return;
}


