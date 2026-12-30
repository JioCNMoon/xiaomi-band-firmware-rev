// FUN_0c112708 @ 0xc112708  (thumb)

ushort FUN_0c112708(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  if ((cRam200bbce5 == '\x01') || (cRam200bbce8 == '\x01')) {
    return 0;
  }
  iVar2 = FUN_0c454bb0(&uStack_1c);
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
    *(undefined4 **)(iVar3 + 0x18) = &uStack_1c;
    *(undefined1 *)(iVar3 + 0x232) = 0xf1;
    iVar3 = FUN_0c112634(iVar3,2);
    if (iVar3 == 0xd) {
      uVar1 = FUN_0c10fcfc(uStack_1c);
      uVar1 = uVar1 | uStack_18;
      if (uVar1 == 0) goto LAB_0c112764;
    }
  }
  uVar1 = 0xff;
LAB_0c112764:
  FUN_0c110ea4(&uStack_1c);
  return uVar1;
}


