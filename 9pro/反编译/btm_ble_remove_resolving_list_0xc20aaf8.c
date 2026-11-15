// btm_ble_remove_resolving_list @ 0xc20aaf8  (thumb)

void btm_ble_remove_resolving_list(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0xb4);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x84);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x88);
  uStack0000000c = param_3;
  func_0x0c068350(unaff_r7 + 0xd8,0x40,0x2c6959c5);
  iRam200ca8e8 = unaff_r7 + 0xd8;
  pcVar1 = (char *)*unaff_r4;
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    pcVar1 = (char *)func_0x0c0645e0(0x2c6988aa);
  }
  *(char **)(unaff_r5 + 0x14) = pcVar1;
  uVar2 = func_0x0c0645e0(0x2c695756);
  *(undefined4 *)(unaff_r5 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x1c) = 0x2c6959dc;
  *(undefined4 *)(unaff_r5 + 0x20) = 0x2c695a02;
  *(undefined **)(unaff_r5 + 0x48) = &UNK_0c28ba19;
  *(undefined **)(unaff_r5 + 0x4c) = &UNK_0c287eb5;
  *(undefined **)(unaff_r5 + 0x38) = &UNK_0c287eed;
  piVar3 = (int *)func_0x0c071170(0x30);
  func_0x0c066740(piVar3,0x30);
  func_0x0c1ba740(piVar3);
  if (*unaff_r4 == 0) {
    puVar5 = (undefined1 *)func_0x0c071170(1);
    *piVar3 = (int)puVar5;
    *puVar5 = 0;
  }
  else {
    iVar4 = func_0x0c434888(*unaff_r4);
    iVar4 = func_0x0c1d78e8(iVar4 + 1);
    *piVar3 = iVar4;
    if (iVar4 != 0) {
      iVar6 = *unaff_r4;
      *(int *)(unaff_r7 + 4) = iVar6;
      iVar6 = func_0x0c434888(iVar6);
      func_0x0c1ba740(iVar4,*(undefined4 *)(unaff_r7 + 4),iVar6 + 1);
    }
  }
  if (unaff_r4[1] == 0) {
    puVar5 = (undefined1 *)func_0x0c071170(1);
    piVar3[1] = (int)puVar5;
    *puVar5 = 0;
  }
  else {
    iVar4 = func_0x0c434888(unaff_r4[1]);
    iVar4 = func_0x0c1d78e8(iVar4 + 1);
    piVar3[1] = iVar4;
    if (iVar4 != 0) {
      iVar6 = unaff_r4[1];
      *(int *)(unaff_r7 + 4) = iVar6;
      iVar6 = func_0x0c434888(iVar6);
      func_0x0c1ba740(iVar4,*(undefined4 *)(unaff_r7 + 4),iVar6 + 1);
    }
  }
  if (unaff_r4[2] == 0) {
    puVar5 = (undefined1 *)func_0x0c071170(1);
    piVar3[2] = (int)puVar5;
    *puVar5 = 0;
  }
  else {
    iVar4 = func_0x0c434888(unaff_r4[2]);
    iVar4 = func_0x0c1d78e8(iVar4 + 1);
    piVar3[2] = iVar4;
    if (iVar4 != 0) {
      iVar6 = unaff_r4[2];
      *(int *)(unaff_r7 + 4) = iVar6;
      iVar6 = func_0x0c434888(iVar6);
      func_0x0c1ba740(iVar4,*(undefined4 *)(unaff_r7 + 4),iVar6 + 1);
    }
  }
  piRam200ca92c = piVar3;
  func_0x0c471f28(0x200ca8d8);
  return;
}


