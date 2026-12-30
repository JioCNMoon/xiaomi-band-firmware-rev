// FUN_0c655914 @ 0xc655914  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c655914(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_24;
  ushort uStack_20;
  
  if (cRam20126f11 == '\x01') {
    iVar1 = FUN_0c65ab18(&uStack_24,0);
    if (iVar1 == 0) {
      cRam20126f14 = cRam20126f14 + '\x01';
      cRam20126f11 = 0;
      uVar2 = FUN_0c6541ec(1,0,_FUN_0c655984,&uStack_24);
      if (uVar2 == 0xd) {
        uVar2 = FUN_0c6561b0(uStack_24);
        uVar2 = uVar2 & 0xffff | (uint)uStack_20;
        if (uVar2 != 0) {
          uVar2 = 0xff;
        }
      }
      else {
        uRam20126f0b = 0;
        uRam20126f13 = 0;
      }
      FUN_0c65ab80(&uStack_24);
      return uVar2;
    }
    uVar2 = 0xff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


