// FUN_0c9e1fb4 @ 0xc9e1fb4  (thumb)

undefined4 FUN_0c9e1fb4(void)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  
  iVar4 = -0x1fff2000;
  if (puRam20134c78 == (uint *)0x0) {
    iVar4 = FUN_0ca42574(0x20134c7c);
  }
  bVar8 = uRam20134c7c != 0x7fffffff;
  if (!bVar8) {
    bVar3 = (bool)hasExclusiveAccess(0x20134c7c);
    iVar4 = 1;
    if (bVar3) {
      iVar4 = 0;
      uRam20134c7c = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar8 || iVar4 != 0) {
    do {
      iVar4 = FUN_0ca67ca8(0x20134c7c);
      if ((-1 < iVar4) || ((iVar4 != -4 && (iVar4 != -0x7d)))) break;
      bVar8 = uRam20134c7c == 0x7fffffff;
      if (bVar8) {
        bVar3 = (bool)hasExclusiveAccess(0x20134c7c);
        iVar4 = 1;
        if (bVar3) {
          iVar4 = 0;
          uRam20134c7c = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (!bVar8 || iVar4 != 0);
  }
  if ((puRam20134c78 == (uint *)0x0) || (puRam20134c78[1] <= *puRam20134c78)) {
    iVar6 = 0x18;
    iVar4 = 1;
  }
  else {
    puVar5 = puRam20134c78;
    iVar4 = 1;
    do {
      iVar6 = iVar4;
      puVar1 = puVar5 + 3;
      puVar2 = puVar5 + 4;
      iVar4 = iVar6 + 1;
      puVar5 = puVar1;
    } while (*puVar1 < *puVar2);
    iVar6 = (iVar6 + 2) * 0xc;
  }
  puVar5 = (uint *)norflash_calib_magic_word_valid_3(puRam20134c78,iVar6);
  if (puVar5 == (uint *)0x0) {
    uVar7 = 0xfffffff4;
  }
  else {
    puVar5[iVar4 * 3 + -3] = 0xe000e000;
    puVar5[iVar4 * 3 + -2] = 0xe000f000;
    puVar5[iVar4 * 3 + -1] = 0x500000;
    puVar5[iVar4 * 3] = 0;
    uVar7 = 0;
    puVar5[iVar4 * 3 + 1] = 0;
    puVar5[iVar4 * 3 + 2] = 0;
    puRam20134c78 = puVar5;
  }
  ExclusiveAccess(0x20134c7c);
  bVar8 = uRam20134c7c != (uRam20134c7c & 0x7fffffff);
  if (!bVar8) {
    uRam20134c7c = 0x7fffffff;
    puVar5 = (uint *)0x0;
  }
  if (bVar8 || puVar5 != (uint *)0x0) {
    FUN_0ca67ffc(0x20134c7c);
  }
  return uVar7;
}


