// btm_ble_add_resolving_list @ 0xc20aab8  (thumb)

void btm_ble_add_resolving_list(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if ((param_2 == 9) || (param_2 == 0x11)) {
    uVar4 = func_0x0c0645e0(0x2c695697);
  }
  else {
    uVar4 = func_0x0c0645e0(0x2c695697);
  }
  func_0x0c068350(unaff_r7 + 0xd8,0x40,0x2c6959c5,uVar4);
  iRam200ca8e8 = unaff_r7 + 0xd8;
  pcVar1 = (char *)*unaff_r4;
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    pcVar1 = (char *)func_0x0c0645e0(0x2c6988aa);
  }
  *(char **)(unaff_r5 + 0x14) = pcVar1;
  uVar4 = func_0x0c0645e0(0x2c695756);
  *(undefined4 *)(unaff_r5 + 0xc) = uVar4;
  *(undefined4 *)(unaff_r5 + 0x1c) = 0x2c6959dc;
  *(undefined4 *)(unaff_r5 + 0x20) = 0x2c695a02;
  *(undefined **)(unaff_r5 + 0x48) = &UNK_0c28ba19;
  *(undefined **)(unaff_r5 + 0x4c) = &UNK_0c287eb5;
  *(undefined **)(unaff_r5 + 0x38) = &UNK_0c287eed;
  piVar2 = (int *)func_0x0c071170(0x30);
  func_0x0c066740(piVar2,0x30);
  func_0x0c1ba740(piVar2);
  if (*unaff_r4 == 0) {
    puVar5 = (undefined1 *)func_0x0c071170(1);
    *piVar2 = (int)puVar5;
    *puVar5 = 0;
  }
  else {
    iVar3 = func_0x0c434888(*unaff_r4);
    iVar3 = func_0x0c1d78e8(iVar3 + 1);
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      iVar6 = *unaff_r4;
      *(int *)(unaff_r7 + 4) = iVar6;
      iVar6 = func_0x0c434888(iVar6);
      func_0x0c1ba740(iVar3,*(undefined4 *)(unaff_r7 + 4),iVar6 + 1);
    }
  }
  if (unaff_r4[1] == 0) {
    puVar5 = (undefined1 *)func_0x0c071170(1);
    piVar2[1] = (int)puVar5;
    *puVar5 = 0;
  }
  else {
    iVar3 = func_0x0c434888(unaff_r4[1]);
    iVar3 = func_0x0c1d78e8(iVar3 + 1);
    piVar2[1] = iVar3;
    if (iVar3 != 0) {
      iVar6 = unaff_r4[1];
      *(int *)(unaff_r7 + 4) = iVar6;
      iVar6 = func_0x0c434888(iVar6);
      func_0x0c1ba740(iVar3,*(undefined4 *)(unaff_r7 + 4),iVar6 + 1);
    }
  }
  if (unaff_r4[2] == 0) {
    puVar5 = (undefined1 *)func_0x0c071170(1);
    piVar2[2] = (int)puVar5;
    *puVar5 = 0;
  }
  else {
    iVar3 = func_0x0c434888(unaff_r4[2]);
    iVar3 = func_0x0c1d78e8(iVar3 + 1);
    piVar2[2] = iVar3;
    if (iVar3 != 0) {
      iVar6 = unaff_r4[2];
      *(int *)(unaff_r7 + 4) = iVar6;
      iVar6 = func_0x0c434888(iVar6);
      func_0x0c1ba740(iVar3,*(undefined4 *)(unaff_r7 + 4),iVar6 + 1);
    }
  }
  piRam200ca92c = piVar2;
  func_0x0c471f28(0x200ca8d8);
  return;
}


