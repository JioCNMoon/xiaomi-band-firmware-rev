// FUN_0c65dfe0 @ 0xc65dfe0  (thumb)

uint FUN_0c65dfe0(void)

{
  uint uVar1;
  
  if (cRam201279c5 == '\0') {
    return 0;
  }
  if (cRam20127920 == '\x01') {
    uVar1 = FUN_0c65dee0();
    if ((cRam200e09a6 == '\x01') && (cRam20127908 == '\x01')) {
      if (uVar1 != 0) {
        return uVar1;
      }
      goto LAB_0c65e05e;
    }
  }
  else {
    if ((cRam200e09a6 != '\x01') || (cRam20127908 != '\x01')) goto LAB_0c65dffe;
LAB_0c65e05e:
    uRam201278bc = 0x1f;
    uVar1 = FUN_0c6624ec();
    if (uVar1 != 0) {
      return uVar1;
    }
    FUN_0c660d00(uRam201278cc,10000);
    cRam20127908 = '\0';
    uVar1 = (uint)bRam20127958;
  }
  if (uVar1 != 0) {
    return uVar1;
  }
LAB_0c65dffe:
  uRam201278bc = 1;
  uVar1 = FUN_0c662354();
  if (uVar1 == 0) {
    FUN_0c660d00(uRam201278d0,10000);
    FUN_0c660ce0(0x201278d0);
    FUN_0c660ce0(0x201278cc);
    FUN_0c660ce0(0x201278c8);
    FUN_0c660ce0(0x201278c4);
    FUN_0c660ce0(0x201278c0);
    FUN_0c661430();
    cRam201279c5 = 0;
    uRam201279c4 = 0;
    uRam20127957 = 0;
    uRam20127956 = 0;
    uRam20127954 = 0;
    return 0;
  }
  FUN_0c130d20(3,0x2cc18434,uVar1);
  return uVar1;
}


