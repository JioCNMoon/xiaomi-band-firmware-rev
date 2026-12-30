// FUN_0c110ee8 @ 0xc110ee8  (thumb)

undefined2 FUN_0c110ee8(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  int iStack_c;
  
  iStack_c = unaff_r4 + 4;
  if (cRam200bbcef == '\x01') {
    cRam200bbcef = '\0';
  }
  if ((cRam200bbce5 == '\x01') && (cRam200bbce8 == '\0')) {
    return 0;
  }
  iVar1 = FUN_0c454bb0(&uStack_1c);
  if (iVar1 != 0) {
    return 0xff;
  }
  uRam200bbcea = 1;
  cRam200bbcf0 = cRam200bbcf0 + '\x01';
  sRam200bbcfc = sRam200bbcfc + 1;
  iVar1 = FUN_0c44e7e0(0,&UNK_0c18da45,&uStack_1c);
  if ((cRam200bbcee == '\0') && (iVar1 != 0xd)) {
    cRam200bbd04 = cRam200bbcee;
    sRam200bbd00 = sRam200bbd00 + 1;
    sRam200bbd02 = sRam200bbd02 + 1;
  }
  else {
    iVar1 = FUN_0c10fcfc(uStack_1c);
    if (iVar1 == 0) goto LAB_0c110f50;
  }
  uStack_18 = 0xff;
LAB_0c110f50:
  FUN_0c110ea4(&uStack_1c);
  return uStack_18;
}


