// FUN_0c9907b6 @ 0xc9907b6  (thumb)

void FUN_0c9907b6(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  
  if (*(char *)(unaff_r4 + 0x10) == '\0') {
    iVar2 = FUN_0c98fe14();
    if (iVar2 != 0) goto LAB_0c990496;
  }
  else {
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
  iVar2 = FUN_0c994d0c(iVar2,uVar1,0xc990439);
LAB_0c990496:
  *(short *)(unaff_r4 + 0x230) = (short)iVar2;
  return;
}


