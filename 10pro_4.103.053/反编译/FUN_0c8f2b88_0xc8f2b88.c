// FUN_0c8f2b88 @ 0xc8f2b88  (thumb)

undefined4 FUN_0c8f2b88(void)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)FUN_0ca3e3b0(0x2ccd2b44);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
LAB_0c8f2b96:
  do {
    iVar2 = norflash_calib_magic_word_valid_2(puVar1);
    while( true ) {
      if (iVar2 == 0) {
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)FUN_0ca40254();
          uVar4 = 0xffffffff;
          *puVar1 = 9;
        }
        else {
          uVar4 = FUN_0ca2661c(*puVar1);
          FUN_0ca57f88(puVar1);
        }
        return uVar4;
      }
      uVar5 = (uint)*(byte *)(iVar2 + 1);
      if (uVar5 == 0) break;
      pbVar3 = (byte *)(iVar2 + 1);
      do {
        if (9 < uVar5 - 0x30) goto LAB_0c8f2b96;
        pbVar3 = pbVar3 + 1;
        uVar5 = (uint)*pbVar3;
      } while (uVar5 != 0);
      FUN_0c8f24d8();
      iVar2 = norflash_calib_magic_word_valid_2(puVar1);
    }
  } while( true );
}


