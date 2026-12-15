// FUN_0c5fceac @ 0xc5fceac  (thumb)

undefined4 FUN_0c5fceac(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [12];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  uVar5 = FUN_0ca4fa14(0);
  iStack_60 = (uint)uVar5 - 0xbdd80;
  iStack_5c = (int)((ulonglong)uVar5 >> 0x20) - (uint)((uint)uVar5 < 0xbdd80);
  FUN_0ca52f8c(&iStack_60,auStack_58);
  puVar1 = (undefined4 *)FUN_0ca3e3b0(0x2cc45c84);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  while (iVar2 = norflash_calib_magic_word_valid_2(puVar1), iVar2 != 0) {
    while ((uVar3 = FUN_0ca48634(iVar2 + 1,0,10), uVar3 != 0 &&
           (uVar3 <= (uint)((iStack_44 + 0x76c) * 10000 + iStack_48 * 100 + 100 + iStack_4c)))) {
      FUN_0ca46938(auStack_58,0x40,0x2cc45be4);
      FUN_0ca46c70(auStack_58);
      iVar2 = norflash_calib_magic_word_valid_2(puVar1);
      if (iVar2 == 0) goto LAB_0c5fcf2e;
    }
  }
LAB_0c5fcf2e:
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


