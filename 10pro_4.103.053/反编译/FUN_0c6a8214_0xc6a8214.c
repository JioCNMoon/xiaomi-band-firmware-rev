// FUN_0c6a8214 @ 0xc6a8214  (thumb)

undefined4 FUN_0c6a8214(int *param_1,uint param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  iVar3 = *param_1;
  if (((iVar3 == 0) || (iVar4 = *(int *)(iVar3 + 4), iVar4 == 0)) ||
     (uVar8 = (uint)*(byte *)(iVar3 + 1), uVar8 <= param_2)) {
    return 0xffffffea;
  }
  iVar7 = param_2 * 0x14;
  iVar6 = iVar4 + param_2 * 0x14;
  if (*(int *)(iVar4 + iVar7) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar4 + iVar7) = 0;
  }
  if (*(int *)(iVar6 + 0x10) != 0) {
    FUN_0c6a8178(*(int *)(iVar6 + 0x10),*(undefined1 *)(iVar6 + 0xc));
    *(undefined4 *)(iVar6 + 0x10) = 0;
  }
  uVar5 = uVar8 - 1 & 0xff;
  *(undefined1 *)(iVar6 + 0xc) = 0;
  uVar1 = (undefined1)(uVar8 - 1);
  if (param_2 < uVar5) {
    func_0x0c595c58(*(int *)(iVar3 + 4) + iVar7,iVar7 + 0x14 + *(int *)(iVar3 + 4),
                    ((uVar8 - param_2) + -1) * 0x14);
    iVar4 = *(int *)(iVar3 + 4);
    *(undefined1 *)(iVar3 + 1) = uVar1;
  }
  else {
    iVar4 = *(int *)(iVar3 + 4);
    *(undefined1 *)(iVar3 + 1) = uVar1;
    if (uVar5 == 0) {
      if (iVar4 != 0) {
        FUN_0ca57f88();
      }
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined1 *)(iVar3 + 8) = 0xff;
      return 0;
    }
  }
  iVar6 = iVar4 + uVar5 * 0x14;
  *(undefined4 *)(iVar4 + uVar5 * 0x14) = 0;
  *(undefined4 *)(iVar6 + 4) = 0;
  *(undefined4 *)(iVar6 + 8) = 0;
  *(undefined4 *)(iVar6 + 0xc) = 0;
  *(undefined4 *)(iVar6 + 0x10) = 0;
  bVar2 = *(byte *)(iVar3 + 8);
  uVar8 = (uint)bVar2;
  if (uVar8 == param_2) {
    if (param_2 != 0) {
      param_2 = param_2 - 1 & 0xff;
    }
    *(char *)(iVar3 + 8) = (char)param_2;
  }
  else {
    if (param_2 < uVar8) {
      bVar2 = bVar2 - 1;
    }
    if (param_2 < uVar8) {
      *(byte *)(iVar3 + 8) = bVar2;
    }
  }
  uVar8 = (uint)*(byte *)(iVar3 + 1);
  if (uVar8 != 0) {
    iVar4 = 0;
    uVar8 = 0;
    do {
      *(char *)(*(int *)(iVar3 + 4) + iVar4 + 4) = (char)uVar8;
      uVar8 = uVar8 + 1;
      iVar4 = iVar4 + 0x14;
    } while ((uVar8 & 0xff) < (uint)*(byte *)(iVar3 + 1));
    uVar8 = (uint)*(byte *)(iVar3 + 1) * 0x14;
  }
  iVar4 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar3 + 4),uVar8);
  if (iVar4 != 0) {
    *(int *)(iVar3 + 4) = iVar4;
    return 0;
  }
  return 0xfffffff4;
}


