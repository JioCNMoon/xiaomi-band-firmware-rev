// FUN_0c112808 @ 0xc112808  (thumb)

uint FUN_0c112808(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  if (cRam200bbce8 == '\x01') {
    return 0;
  }
  if (cRam200bbce5 == '\x01') {
    return 0;
  }
  iVar2 = FUN_0c071170(0x8c);
  iRam200bbb1c = iVar2;
  if (iVar2 != 0) {
    iVar3 = FUN_0c454bb0(&uStack_24);
    iVar1 = iRam200bbd08;
    if (iVar3 != 0) {
      if (iRam200bbb1c != 0) {
        FUN_0c07bbb2();
      }
      return 0xff;
    }
    if (*(char *)(iRam200bbd08 + 0x11) == '\0') {
      if ((bRam200bbcec < 0xc) && (-1 < (-0x833 >> (uint)bRam200bbcec) << 0x1f)) {
        uVar5 = 1;
      }
      else if ((bRam200bbcec & 0xe0) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      *(undefined1 *)(iRam200bbd08 + 0x234) = uVar5;
      *(undefined4 *)(iVar1 + 0x28) = 0x8c;
      *(undefined1 *)(iVar1 + 0x232) = 0xe0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined **)(iVar1 + 0x14) = &UNK_0c18daa9;
      *(undefined4 **)(iVar1 + 0x18) = &uStack_24;
      *(int *)(iVar1 + 0x24) = iVar2;
      iVar2 = FUN_0c112634(iVar1,5);
      if (iVar2 == 0xd) {
        uVar4 = FUN_0c10fcfc(uStack_24);
        uVar4 = uVar4 & 0xffff | uStack_20 & 0xffff;
        if (uVar4 == 0) goto LAB_0c1128ac;
      }
    }
  }
  uVar4 = 0xff;
LAB_0c1128ac:
  FUN_0c110ea4(&uStack_24);
  if (iRam200bbb1c != 0) {
    FUN_0c07bbb2();
  }
  return uVar4;
}


