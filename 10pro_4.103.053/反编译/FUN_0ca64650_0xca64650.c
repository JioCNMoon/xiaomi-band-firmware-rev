// FUN_0ca64650 @ 0xca64650  (thumb)

undefined4 FUN_0ca64650(uint param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  
  uVar4 = param_1;
  if (puRam20134c78 == (uint *)0x0) {
    uVar4 = FUN_0ca42574(0x20134c7c);
  }
  bVar9 = uRam20134c7c != 0x7fffffff;
  if (!bVar9) {
    bVar3 = (bool)hasExclusiveAccess(0x20134c7c);
    uVar4 = 1;
    if (bVar3) {
      uVar4 = 0;
      uRam20134c7c = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar9 || uVar4 != 0) {
    do {
      iVar7 = FUN_0ca67ca8(0x20134c7c);
      if ((-1 < iVar7) || ((iVar7 != -4 && (iVar7 != -0x7d)))) break;
      bVar9 = uRam20134c7c == 0x7fffffff;
      if (bVar9) {
        bVar3 = (bool)hasExclusiveAccess(0x20134c7c);
        iVar7 = 1;
        if (bVar3) {
          iVar7 = 0;
          uRam20134c7c = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (!bVar9 || iVar7 != 0);
  }
  if ((puRam20134c78 == (uint *)0x0) || (puRam20134c78[1] <= *puRam20134c78)) {
    iVar6 = 0x18;
    iVar7 = 1;
  }
  else {
    puVar5 = puRam20134c78;
    iVar7 = 1;
    do {
      iVar6 = iVar7;
      puVar1 = puVar5 + 3;
      puVar2 = puVar5 + 4;
      iVar7 = iVar6 + 1;
      puVar5 = puVar1;
    } while (*puVar1 < *puVar2);
    iVar6 = (iVar6 + 2) * 0xc;
  }
  puVar5 = (uint *)norflash_calib_magic_word_valid_3(puRam20134c78,iVar6);
  if (puVar5 == (uint *)0x0) {
    uVar8 = 0xfffffff4;
  }
  else {
    puVar5[iVar7 * 3 + -3] = param_1;
    puVar5[iVar7 * 3 + -2] = param_2 + param_1;
    puVar5[iVar7 * 3 + -1] = param_3;
    puVar5[iVar7 * 3] = 0;
    uVar8 = 0;
    puVar5[iVar7 * 3 + 1] = 0;
    puVar5[iVar7 * 3 + 2] = 0;
    puRam20134c78 = puVar5;
  }
  ExclusiveAccess(0x20134c7c);
  bVar9 = uRam20134c7c != (uRam20134c7c & 0x7fffffff);
  if (!bVar9) {
    uRam20134c7c = 0x7fffffff;
    puVar5 = (uint *)0x0;
  }
  if (bVar9 || puVar5 != (uint *)0x0) {
    FUN_0ca67ffc(0x20134c7c);
  }
  return uVar8;
}


