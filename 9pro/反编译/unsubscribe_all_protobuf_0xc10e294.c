// unsubscribe_all_protobuf @ 0xc10e294  (thumb)

undefined4 unsubscribe_all_protobuf(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  scroll_end_handle();
  piVar3 = piRam200bbd08;
  iVar2 = iRam200bbce0;
  if ((iRam200bbce0 != 0) && (iRam200bbbe8 != 0)) {
    uRam200bcd54 = 0x304;
    *piRam200bbd08 = iRam200bbce0;
    iVar1 = iRam200bbbe8;
    piVar3[3] = iRam200bbbe8;
    if (iVar1 != 0) {
      uRam200bcd4c = *(undefined2 *)(iVar2 + 4);
      return 0;
    }
  }
  return 0xff;
}


