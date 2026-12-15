// FUN_0c7a5ea8 @ 0xc7a5ea8  (thumb)

void FUN_0c7a5ea8(void)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  iVar1 = FUN_0c7a6100();
  if (iVar1 != 0) {
    func_0x0c596e18(&uStack_44,0,0x2c);
    uVar3 = FUN_0ca9d318(*(undefined4 *)(iVar1 + 0x4c));
    norflash_calib_magic_word_valid_4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40ac2000);
    fVar2 = (float)FUN_0ca9d9fc();
    uVar3 = FUN_0ca9d338((int)(fVar2 * 10.0));
    norflash_calib_magic_word_valid_4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40240000);
    uStack_3c = FUN_0ca9d9fc();
    uStack_38 = (uint)*(byte *)(iVar1 + 0x60);
    uStack_44 = (uint)*(byte *)(iVar1 + 0x18);
    uStack_40 = (uint)*(byte *)(iVar1 + 0x77);
    uStack_34 = (uint)*(byte *)(iVar1 + 0x62);
    FUN_0c8f7474(0x44,&uStack_44,1);
    FUN_0ca9d35c(uStack_3c);
    FUN_0ca4ef40(6,0,0x2cc99750,0x2cc91f4c,0x2cde3a44);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc9972c,0x2cc91f4c,0x2cde3a44);
  return;
}


