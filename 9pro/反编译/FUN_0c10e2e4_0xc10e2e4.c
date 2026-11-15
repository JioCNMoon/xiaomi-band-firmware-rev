//  @ 0xc10e2e4  (thumb)

undefined4 FUN_0c10e2e4(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  scroll_end_handle();
  piVar4 = piRam200bbd08;
  iVar3 = iRam200bbce0;
  if ((iRam200bbce0 != 0) && (iRam200bbbe8 != 0)) {
    uRam200bcd54 = 0x304;
    *piRam200bbd08 = iRam200bbce0;
    uVar2 = uRam200bbc31;
    iVar1 = iRam200bbbe8;
    piVar4[3] = iRam200bbbe8;
    *(undefined1 *)((int)piVar4 + 0xb75) = uVar2;
    if (iVar1 != 0) {
      uRam200bcd4c = (ushort)((*(ushort *)(iVar3 + 1) & 0xff) << 8) | *(ushort *)(iVar3 + 1) >> 8;
      return 0;
    }
  }
  return 0xff;
}


