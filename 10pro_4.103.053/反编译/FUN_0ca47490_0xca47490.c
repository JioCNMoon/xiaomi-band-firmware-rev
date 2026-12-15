// FUN_0ca47490 @ 0xca47490  (thumb)

uint FUN_0ca47490(int *param_1,int *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (param_4 == 0)) {
    uVar6 = 0x16;
LAB_0ca47548:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = uVar6;
LAB_0ca47510:
    uVar9 = 0xffffffff;
  }
  else {
    iVar7 = *param_2;
    if (iVar7 == 0) {
      *param_2 = 0x40;
      if (*param_1 != 0) {
        FUN_0ca57f88();
        *param_1 = 0;
      }
      iVar7 = 0x40;
LAB_0ca47528:
      puVar5 = (undefined1 *)FUN_0ca57fd4(iVar7);
      if (puVar5 == (undefined1 *)0x0) {
LAB_0ca47550:
        uVar6 = 0xc;
        goto LAB_0ca47548;
      }
      *param_1 = (int)puVar5;
    }
    else {
      puVar5 = (undefined1 *)*param_1;
      if (puVar5 == (undefined1 *)0x0) goto LAB_0ca47528;
    }
    uVar9 = 0;
    uVar8 = iVar7 - 1;
    do {
      if (uVar9 < uVar8) {
        iVar3 = FUN_0ca47598(param_4);
        puVar1 = puVar5;
      }
      else {
        iVar2 = norflash_calib_magic_word_valid_3(*param_1);
        uVar8 = iVar7 + 0x1f;
        if (iVar2 == 0) goto LAB_0ca47550;
        *param_1 = iVar2;
        *param_2 = iVar7 + 0x20;
        iVar3 = FUN_0ca47598(param_4);
        iVar7 = iVar7 + 0x20;
        puVar1 = (undefined1 *)(iVar2 + uVar9);
      }
      if (iVar3 == -1) goto LAB_0ca47510;
      uVar9 = uVar9 + 1;
      puVar5 = puVar1 + 1;
      *puVar1 = (char)iVar3;
    } while (iVar3 != param_3);
    puVar1[1] = 0;
  }
  return uVar9;
}


