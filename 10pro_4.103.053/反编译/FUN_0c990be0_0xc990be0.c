// FUN_0c990be0 @ 0xc990be0  (thumb)

uint FUN_0c990be0(void)

{
  int iVar1;
  uint uVar2;
  int aiStack_2c [6];
  
  aiStack_2c[2] = 0;
  aiStack_2c[3] = 0;
  aiStack_2c[4] = 0;
  if (cRam2011db5c == '\x01') {
    return 0;
  }
  if (cRam2011db59 == '\x01') {
    return 0;
  }
  iRam2011db54 = FUN_0c9917ac(0x8c);
  if (iRam2011db54 != 0) {
    aiStack_2c[1] = 0x8c;
    aiStack_2c[0] = iRam2011db54;
    iVar1 = FUN_0c9957fc(aiStack_2c + 2,0);
    if (iVar1 != 0) {
      if (iRam2011db54 != 0) {
        FUN_0c9917bc();
      }
      return 0xff;
    }
    iVar1 = FUN_0c98f7dc(uRam2011db60,aiStack_2c,0xc990c75,aiStack_2c + 2);
    if (iVar1 == 0xd) {
      uVar2 = FUN_0c9918a4(aiStack_2c[2]);
      uVar2 = uVar2 & 0xffff | aiStack_2c[3] & 0xffffU;
      if (uVar2 == 0) goto LAB_0c990c2e;
    }
  }
  uVar2 = 0xff;
LAB_0c990c2e:
  FUN_0c995864(aiStack_2c + 2);
  if (iRam2011db54 != 0) {
    FUN_0c9917bc();
  }
  return uVar2;
}


