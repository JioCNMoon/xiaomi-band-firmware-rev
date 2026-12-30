// FUN_0c454552 @ 0xc454552  (thumb)

int FUN_0c454552(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined *puStack_20;
  
  iVar1 = 0;
  iVar2 = in_r3;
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
    iVar2 = in_r3 + iVar1;
    puStack_20 = &UNK_0c18cd5d;
    iStack_24 = iVar2;
    FUN_0c03afc4(0,auStack_28,iVar1 + 8 + in_r3);
    if (*(int *)(iVar2 + 8) != 0) {
      *(int *)(iVar2 + 4) = iVar3 + 100;
      *(undefined1 *)(iVar2 + 0x14) = 0;
      *(undefined1 *)(in_r3 + iVar1) = 0;
      return iVar3 + 100;
    }
  }
  return 0xffff;
}


