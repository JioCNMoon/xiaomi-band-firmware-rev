//  @ 0xc110f70  (thumb)

uint FUN_0c110f70(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_24;
  ushort uStack_20;
  
  if (cRam200bbced == '\x01') {
    iVar1 = func_0x0c454bb0(&uStack_24);
    if (iVar1 == 0) {
      cRam200bbced = '\0';
      cRam200bbcf0 = cRam200bbcf0 + '\x01';
      uVar2 = func_0x0c44e7e0(1,&UNK_0c18daf1,&uStack_24);
      if (uVar2 == 0xd) {
        uVar2 = FUN_0c10fcfc(uStack_24);
        uVar2 = uVar2 & 0xffff | (uint)uStack_20;
        if (uVar2 != 0) {
          uVar2 = 0xff;
        }
      }
      else {
        uRam200bbce7 = 0;
        uRam200bbcef = 0;
      }
      FUN_0c110ea4(&uStack_24);
    }
    else {
      uVar2 = 0xff;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


