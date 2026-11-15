/* system_configuration_onUnregister @ 0xc3ba87c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 system_configuration_onUnregister(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  int unaff_r4;
  byte bVar3;
  int unaff_r6;
  
  uVar2 = _DAT_0c3ba8cc;
  uVar1 = _DAT_0c3ba8b4;
  *(undefined1 *)(unaff_r4 + 0x14) = in_r3;
  func_0x0c130d74(6,uVar2,uVar1);
  if (*(char *)(unaff_r6 + 0x20) == '\0') {
    func_0x0c130d74(6,uRam0c3ba8c0,_DAT_0c3ba8b4);
    bVar3 = 0;
    if (*(char *)(unaff_r4 + 0x21) != '\0') {
      func_0x0c3ba5c4();
      *(undefined1 *)(unaff_r4 + 0x20) = 0;
      return 0;
    }
  }
  else {
    func_0x0c130d74(6,uRam0c3ba8bc,_DAT_0c3ba8b4,*(char *)(unaff_r6 + 0x20));
    bVar3 = *(byte *)(unaff_r6 + 0x20);
    if ((*(char *)(unaff_r4 + 0x21) != '\0') && (bVar3 < *(byte *)(unaff_r4 + 0x20))) {
      func_0x0c3ba5c4();
      *(undefined1 *)(unaff_r4 + 0x20) = *(undefined1 *)(unaff_r6 + 0x20);
      return 0;
    }
  }
  *(byte *)(unaff_r4 + 0x20) = bVar3;
  return 0;
}

