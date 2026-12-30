// FUN_0c655a80 @ 0xc655a80  (thumb)

uint FUN_0c655a80(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  uVar2 = (uint)bRam20126f0f;
  if (uVar2 != 0) {
    uVar2 = FUN_0c65a310(0x8003);
    if (uVar2 != 0) {
      uRam20126f13 = 0;
      bRam20126f0f = 0;
      return uVar2;
    }
    iVar1 = FUN_0c65ab18(&uStack_1c,0);
    if (iVar1 == 0) {
      uStack_2c = 0x200e083c;
      uStack_24 = 0x20126eec;
      uStack_20 = 6;
      uStack_28 = 4;
      uVar2 = FUN_0c654384(&uStack_2c,&uStack_24,0xc7158d9,&uStack_1c);
      if (uVar2 == 0xd) {
        uVar2 = FUN_0c6561b0(uStack_1c);
        uVar2 = uVar2 & 0xffff | (uint)uStack_18;
        if (uVar2 != 0) {
          uVar2 = 0xff;
        }
      }
      FUN_0c65ab80(&uStack_1c);
      return uVar2;
    }
    uVar2 = 0xff;
  }
  return uVar2;
}


