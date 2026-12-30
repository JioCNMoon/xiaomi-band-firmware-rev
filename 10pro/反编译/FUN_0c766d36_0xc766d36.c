// FUN_0c766d36 @ 0xc766d36  (thumb)

void FUN_0c766d36(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_r4;
  
  uVar3 = *unaff_r4;
  uVar1 = unaff_r4[2];
  uVar2 = unaff_r4[1];
  *unaff_r4 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
              param_1 >> 0x18;
  unaff_r4[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
  unaff_r4[2] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
  unaff_r4[3] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
  return;
}


