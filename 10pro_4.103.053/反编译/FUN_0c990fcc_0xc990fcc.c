// FUN_0c990fcc @ 0xc990fcc  (thumb)

uint FUN_0c990fcc(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_24;
  ushort uStack_20;
  
  if (cRam2011db61 == '\x01') {
    iVar1 = FUN_0c9957fc(&uStack_24,0);
    if (iVar1 == 0) {
      cRam2011db64 = cRam2011db64 + '\x01';
      cRam2011db61 = 0;
      uVar2 = FUN_0c98f860(1,0,0xc990ea9,&uStack_24);
      if (uVar2 == 0xd) {
        uVar2 = FUN_0c9918a4(uStack_24);
        uVar2 = uVar2 & 0xffff | (uint)uStack_20;
        if (uVar2 != 0) {
          uVar2 = 0xff;
        }
      }
      else {
        uRam2011db5b = 0;
        uRam2011db63 = 0;
      }
      FUN_0c995864(&uStack_24);
      return uVar2;
    }
    uVar2 = 0xff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


