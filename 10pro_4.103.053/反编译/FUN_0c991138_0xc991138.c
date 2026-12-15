// FUN_0c991138 @ 0xc991138  (thumb)

uint FUN_0c991138(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  uVar2 = (uint)bRam2011db5f;
  if (uVar2 != 0) {
    uVar2 = FUN_0c994df8(0x8003);
    if (uVar2 != 0) {
      uRam2011db63 = 0;
      bRam2011db5f = 0;
      return uVar2;
    }
    iVar1 = FUN_0c9957fc(&uStack_1c,0);
    if (iVar1 == 0) {
      uStack_2c = 0x200ec0a4;
      uStack_24 = 0x2011db3c;
      uStack_20 = 6;
      uStack_28 = 4;
      uVar2 = FUN_0c98f9f8(&uStack_2c,&uStack_24,0xc990f8d,&uStack_1c);
      if (uVar2 == 0xd) {
        uVar2 = FUN_0c9918a4(uStack_1c);
        uVar2 = uVar2 & 0xffff | (uint)uStack_18;
        if (uVar2 != 0) {
          uVar2 = 0xff;
        }
      }
      FUN_0c995864(&uStack_1c);
      return uVar2;
    }
    uVar2 = 0xff;
  }
  return uVar2;
}


