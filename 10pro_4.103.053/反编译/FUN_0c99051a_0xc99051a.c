// FUN_0c99051a @ 0xc99051a  (thumb)

void FUN_0c99051a(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  
  if (*(int *)(unaff_r4 + 0x23c) == 0xffff) {
    iVar2 = FUN_0c991c3c(0);
    if (iVar2 != 0xffff) {
      *(int *)(unaff_r4 + 0x23c) = iVar2;
      *(undefined1 *)(unaff_r4 + 0x240) = 0;
      *(undefined2 *)(unaff_r4 + 0x242) = 0;
      goto LAB_0c990528;
    }
    *(undefined1 *)(unaff_r4 + 0x13) = 1;
    if (*(char *)(unaff_r4 + 0x10) != '\0') {
      uVar1 = 0xc;
      *(undefined1 *)(unaff_r4 + 0x10) = 0;
      goto LAB_0c990496;
    }
LAB_0c990532:
    if (unaff_r6 == 1) {
      iVar2 = FUN_0c98fe14();
    }
    else {
      iVar2 = FUN_0c98fbc0();
    }
    uVar1 = (undefined2)iVar2;
    if (iVar2 != 0) goto LAB_0c990496;
  }
  else {
LAB_0c990528:
    *(undefined1 *)(unaff_r4 + 0x13) = 1;
    if (*(char *)(unaff_r4 + 0x10) == '\0') goto LAB_0c990532;
    *(undefined1 *)(unaff_r4 + 0x10) = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x13) = 2;
  iVar2 = FUN_0c994f84();
  if (iVar2 == 1) {
    uVar1 = *(undefined2 *)(unaff_r4 + 0x266);
    iVar2 = unaff_r4 + 0x268;
  }
  else {
    uVar1 = *(undefined2 *)(unaff_r4 + 0x2c);
    iVar2 = unaff_r4 + 0x2e;
  }
  uVar1 = FUN_0c994d0c(iVar2,uVar1,0xc990439);
LAB_0c990496:
  *(undefined2 *)(unaff_r4 + 0x230) = uVar1;
  return;
}


