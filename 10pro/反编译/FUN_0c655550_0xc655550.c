// FUN_0c655550 @ 0xc655550  (thumb)

uint FUN_0c655550(void)

{
  int iVar1;
  uint uVar2;
  int aiStack_2c [6];
  
  aiStack_2c[2] = 0;
  aiStack_2c[3] = 0;
  aiStack_2c[4] = 0;
  if (cRam20126f0c == '\x01') {
    return 0;
  }
  if (cRam20126f09 == '\x01') {
    return 0;
  }
  iRam20126f04 = FUN_0c6560d4(0x8c);
  if (iRam20126f04 != 0) {
    aiStack_2c[1] = 0x8c;
    aiStack_2c[0] = iRam20126f04;
    iVar1 = FUN_0c65ab18(aiStack_2c + 2,0);
    if (iVar1 != 0) {
      if (iRam20126f04 != 0) {
        FUN_0c6560e0();
        iRam20126f04 = 0;
      }
      return 0xff;
    }
    iVar1 = FUN_0c654178(uRam20126f10,aiStack_2c,0xc7155e9,aiStack_2c + 2);
    if (iVar1 == 0xd) {
      uVar2 = FUN_0c6561b0(aiStack_2c[2]);
      uVar2 = uVar2 & 0xffff | aiStack_2c[3] & 0xffffU;
      if (uVar2 == 0) goto LAB_0c65559e;
    }
  }
  uVar2 = 0xff;
LAB_0c65559e:
  FUN_0c65ab80(aiStack_2c + 2);
  if (iRam20126f04 != 0) {
    FUN_0c6560e0();
    iRam20126f04 = 0;
  }
  return uVar2;
}


