// FUN_0c68d414 @ 0xc68d414  (thumb)

void FUN_0c68d414(void)

{
  int iVar1;
  char *pcVar2;
  undefined1 *unaff_r4;
  undefined4 uVar3;
  int unaff_r11;
  char in_ZR;
  
  if ((in_ZR != '\0') && (iVar1 = FUN_0c68fc1c(), iVar1 == 0)) {
    pcVar2 = *(char **)(unaff_r11 + 0xc);
    if ((*pcVar2 == '2') &&
       ((*(int *)(*(int *)(pcVar2 + 0xc) + 8) == 1 &&
        (**(char **)(*(int *)(pcVar2 + 0xc) + 4) == '>')))) {
      FUN_0c689e18();
      pcVar2 = *(char **)(unaff_r11 + 0xc);
    }
    iVar1 = func_0x0c4c9518(**(undefined4 **)(pcVar2 + 0xc),0x2cc1ec5c);
    pcVar2 = *(char **)(*(int *)(unaff_r11 + 0x10) + 0xc);
    if ((iVar1 == 0) && (*pcVar2 == '\x03')) {
      if (**(char **)(pcVar2 + 0x10) != ')') {
        *(undefined4 *)(unaff_r4 + 0x118) = 1;
      }
      FUN_0c68f8b8();
    }
    else {
      FUN_0c68f8b8();
    }
    uVar3 = **(undefined4 **)(*(int *)(unaff_r11 + 0xc) + 0xc);
    iVar1 = func_0x0c4c9518(uVar3,0x2cb4a150);
    if (iVar1 == 0) {
      FUN_0c689e18();
      FUN_0c68e89c();
      FUN_0c689e18();
    }
    else {
      iVar1 = func_0x0c4c9518(uVar3,0x2cc1ec5c);
      if (iVar1 != 0) {
        FUN_0c68f4d8();
      }
      FUN_0c68f8b8();
    }
    if (((**(char **)(unaff_r11 + 0xc) == '2') &&
        (iVar1 = *(int *)(*(char **)(unaff_r11 + 0xc) + 0xc), *(int *)(iVar1 + 8) == 1)) &&
       (**(char **)(iVar1 + 4) == '>')) {
      iVar1 = *(int *)(unaff_r4 + 0x100);
      if (iVar1 != 0xff) {
        *(int *)(unaff_r4 + 0x100) = iVar1 + 1;
        unaff_r4[iVar1] = 0x29;
        unaff_r4[0x104] = 0x29;
        return;
      }
      unaff_r4[0xff] = 0;
      (**(code **)(unaff_r4 + 0x108))();
      *(undefined4 *)(unaff_r4 + 0x100) = 1;
      *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
      *unaff_r4 = 0x29;
      unaff_r4[0x104] = 0x29;
      return;
    }
  }
  return;
}


