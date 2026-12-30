// FUN_0c112720 @ 0xc112720  (thumb)

ushort FUN_0c112720(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  
  iVar2 = FUN_0c454bb0();
  iVar3 = iRam200bbd08;
  if (iVar2 != 0) {
    return 0xff;
  }
  if (*(char *)(iRam200bbd08 + 0x11) == '\0') {
    *(undefined4 *)(iRam200bbd08 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x200bbb24;
    *(undefined4 *)(iVar3 + 0x28) = 0xb;
    *(undefined1 *)(iVar3 + 0x234) = 0;
    *(undefined **)(iVar3 + 0x14) = &UNK_0c18d8f1;
    *(undefined4 *)(iVar3 + 0x18) = unaff_r5;
    *(undefined1 *)(iVar3 + 0x232) = 0xf1;
    iVar3 = FUN_0c112634(iVar3,2);
    if (iVar3 == 0xd) {
      uVar1 = FUN_0c10fcfc(*(undefined4 *)(unaff_r7 + 4));
      uVar1 = uVar1 | *(ushort *)(unaff_r7 + 8);
      if (uVar1 == 0) goto LAB_0c112764;
    }
  }
  uVar1 = 0xff;
LAB_0c112764:
  FUN_0c110ea4();
  return uVar1;
}


