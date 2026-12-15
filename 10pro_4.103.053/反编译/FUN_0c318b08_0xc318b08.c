// FUN_0c318b08 @ 0xc318b08  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c318b98 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c318b08(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined8 in_d0;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar2 = (undefined1 *)FUN_0c31c03c(param_1,0x100);
  *param_2 = puVar2;
  if (10000 < param_3 - 95000U) {
    iVar4 = 1;
    *puVar2 = 0;
    do {
      puVar5 = puVar2;
      uVar7 = FUN_0ca9d338(param_3);
      uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x88e368f1,0x3ee4f8b5);
      uVar8 = FUN_0ca9d338(iVar4);
      uVar3 = norflash_calib_magic_word_valid_4
                        ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x406fe000);
      uVar7 = FUN_0caa67f8(uVar3,(int)((ulonglong)in_d0 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
      uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x406fe000);
      uVar3 = FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      in_d0 = FUN_0caa4820(uVar3);
      uVar1 = FUN_0ca9d9bc((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
      bVar6 = iVar4 != 0xfe;
      iVar4 = iVar4 + 1;
      puVar5[1] = uVar1;
      puVar2 = puVar5 + 1;
    } while (bVar6);
    puVar5[2] = 0xff;
    return;
  }
  iVar4 = 0;
  puVar2 = puVar2 + -1;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = (char)iVar4;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x100);
  return;
}


