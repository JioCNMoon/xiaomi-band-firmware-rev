// FUN_0c496c84 @ 0xc496c84  (thumb)

void FUN_0c496c84(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  if ((*(char *)(unaff_r4 + 0x119) != '\0') && (*(char *)(unaff_r4 + 0x121) != '\0')) {
    func_0x0c595ea0(*(undefined4 *)(unaff_r4 + 0xb0));
  }
  FUN_0c495e3c();
  if ((*(char *)(unaff_r4 + 0x160) == '\0') && (iVar1 = func_0x0c597770(), iVar1 != 0)) {
    func_0x0c5968d0();
    uVar2 = func_0x0c596bc8();
    *(undefined4 *)(unaff_r4 + 0x16c) = uVar2;
    uVar3 = *unaff_r7;
    uVar2 = unaff_r7[1];
    *(undefined1 *)(unaff_r4 + 0x160) = 1;
    *(undefined4 *)(unaff_r4 + 0x164) = uVar3;
    *(undefined4 *)(unaff_r4 + 0x168) = uVar2;
  }
  return;
}


