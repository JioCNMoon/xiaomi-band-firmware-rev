// FUN_0c0e7ac4 @ 0xc0e7ac4  (thumb)

void FUN_0c0e7ac4(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0x200eeb50;
  do {
    func_0x0c4c8980(iVar1,0,0x78);
    FUN_0c130ab8(iVar1,0x2cbae980,0x20);
    *(char *)(iVar1 + 0x24) = (char)iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    iVar1 = iVar1 + 0x78;
  } while (iVar2 != 4);
  iVar2 = 0;
  iVar1 = 0x200eed30;
  do {
    func_0x0c4c8980(iVar1,0,0x78);
    FUN_0c130ab8(iVar1,0x2cbae980,0x20);
    *(char *)(iVar1 + 0x24) = (char)iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 0x20) = 1;
    iVar1 = iVar1 + 0x78;
  } while (iVar2 != 4);
  return;
}


