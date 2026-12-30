// FUN_0c454550 @ 0xc454550  (thumb)

int FUN_0c454550(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined *puStack_20;
  
  iVar2 = 0x200bb804;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    iVar3 = iVar1;
    if (*(int *)(iVar2 + 4) != 0) {
      iVar3 = 0;
    }
  } while ((iVar1 != 0x12) && (iVar2 = iVar2 + 0x2c, iVar3 == 0));
  if (iVar3 - 1U < 0x12) {
    iVar1 = (iVar3 - 1U) * 0x2c;
    func_0x0c4349c0(auStack_28,0,0x10);
    auStack_28[0] = 3;
    iStack_24 = iVar1 + 0x200bb804;
    puStack_20 = &UNK_0c18cd5d;
    FUN_0c03afc4(0,auStack_28,iVar1 + 0x200bb80c);
    if (*(int *)(iVar1 + 0x200bb80c) != 0) {
      *(int *)(iVar1 + 0x200bb808) = iVar3 + 100;
      *(undefined1 *)(iVar1 + 0x200bb818) = 0;
      *(undefined1 *)(iVar1 + 0x200bb804) = 0;
      return iVar3 + 100;
    }
  }
  return 0xffff;
}


