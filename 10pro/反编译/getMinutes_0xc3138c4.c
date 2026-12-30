// getMinutes @ 0xc3138c4  (thumb)

undefined4 getMinutes(void)

{
  int iVar1;
  int iStack_108;
  char cStack_104;
  
  iVar1 = FUN_0c31adb0(0x2cb5b894,&iStack_108,0);
  if (iVar1 < 1) {
    FUN_0c130d20(6,0x2cb5b8a8,0x2cd00b30,0x1ba);
  }
  else {
    if ((iStack_108 == 0x65757274) && (cStack_104 == '\0')) {
      return 1;
    }
    FUN_0c130d20(6,0x2cb5b8cc,0x2cd00b30,0x1bf);
  }
  return 0;
}


