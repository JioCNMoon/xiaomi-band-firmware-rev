// FUN_0ca48490 @ 0xca48490  (thumb)

void FUN_0ca48490(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar2 = *(undefined4 **)(iRam200b8060 + 0x74);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar2;
  }
  uVar3 = puVar2[0x57];
  uVar4 = FUN_0ca9d318(param_1);
  do {
    uVar3 = (uVar3 * 0x72bf1) % 0xf408b;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    uVar5 = FUN_0ca9d318();
    uVar5 = norflash_calib_magic_word_valid_4
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x412e8116);
    FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                 (int)((ulonglong)uVar4 >> 0x20));
    uVar1 = FUN_0ca9d9bc();
  } while (param_1 <= uVar1);
  puVar2[0x57] = uVar3;
  return;
}


