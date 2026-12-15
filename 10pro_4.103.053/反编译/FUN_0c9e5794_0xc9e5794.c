// FUN_0c9e5794 @ 0xc9e5794  (thumb)

undefined4 FUN_0c9e5794(void)

{
  int iVar1;
  undefined1 auStack_48 [36];
  
  iVar1 = FUN_0c9eea90();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf6344);
  }
  FUN_0c9fffb4(0x2ccf6368,iVar1,0);
  iVar1 = 0x2ce24c1c;
  do {
    FUN_0ca4ef40(0xa04,0,0x2ccf6378,0x2ce24bf0,iVar1,*(undefined4 *)(iVar1 + 0x68),
                 *(undefined4 *)(iVar1 + 0x6c));
    FUN_0ca46938(auStack_48,0x20,0x2ccf639c,iVar1);
    iVar1 = iVar1 + 0x74;
    FUN_0ca001f4(auStack_48,0,0x2ccf6368);
  } while (iVar1 != 0x2ce24dec);
  return 0;
}


