// FUN_0c220f68 @ 0xc220f68  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c220f76) */

void FUN_0c220f68(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined *puStack_3c;
  undefined *puStack_30;
  
  if (((*pcRam00000014 == '\v') && (iVar2 = FUN_0c3c8910(), iVar1 = iRam00000018, iVar2 == 2)) &&
     (*(char *)(iRam00000018 + 0x24) == '\x11')) {
    FUN_0c06b0e8(6,0x2c69c59d,0x2c69c590,0x2c69e7be);
    FUN_0c3c6b18(0);
    func_0x0c4349c0(auStack_50,0,0x2c);
    uStack_4c = *(undefined4 *)(iVar1 + 0x14);
    puStack_3c = &UNK_0c436481;
    puStack_30 = &UNK_0c436481;
    FUN_0c3cd6a8(auStack_50);
  }
  return;
}


