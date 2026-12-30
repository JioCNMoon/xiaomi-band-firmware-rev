// FUN_0c6598ec @ 0xc6598ec  (thumb)

undefined4 FUN_0c6598ec(void)

{
  int iVar1;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [2];
  undefined2 uStack_38;
  undefined4 uStack_36;
  undefined4 uStack_32;
  undefined4 uStack_2e;
  undefined1 uStack_2a;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (cRam2012758c == '\x01') {
    return 0;
  }
  uRam200e08b2 = 0xff;
  uRam2012759c = 0;
  uRam200e08ae = 0xff;
  uRam200e08b0 = 0xff;
  uRam200e08ac = 0xff;
  FUN_0c659474();
  iVar1 = FUN_0c65a9f8();
  if (iVar1 == 0) {
    return 0xff;
  }
  iVar1 = FUN_0c65ab04();
  FUN_0c65634c(*(undefined4 *)(iVar1 + 4));
  FUN_0c6560fc(0x20127590,0,0xc);
  FUN_0c6560fc(&iStack_48,0,8);
  FUN_0c6560fc(auStack_40,0);
  iVar1 = FUN_0c656114(0x20127598,0);
  if (iVar1 == 0) {
    FUN_0c655f78(0x20127588,0x2cc1793c);
    uStack_44 = uRam20127588;
    auStack_40[0] = uRam20127588;
    uRam201272c8 = uRam20127588;
    uRam20127584 = 8;
    iStack_48 = iVar1;
    iVar1 = FUN_0c65a024(auStack_40);
    if (iVar1 != 0) goto LAB_0c6599e0;
    uStack_38 = 0x2800;
    uStack_1c = 0x66;
    uStack_36 = uRam2cc17944;
    uStack_32 = uRam2cc17948;
    uStack_2e = uRam2cc1794c;
    uStack_20 = 0x20127590;
    uStack_2a = uRam2cc17950;
    iVar1 = FUN_0c656484(0x20127594,&UNK_0c719715,&uStack_38);
    if ((iVar1 != 0) || (iRam20127594 == 0)) goto LAB_0c6599e0;
    iRam201275a0 = FUN_0c656538();
    if (iRam201275a0 != 0xffff) {
      iVar1 = FUN_0c65ab04();
      FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
      cRam2012758c = 1;
      return 0;
    }
  }
  else {
LAB_0c6599e0:
    if (iRam201275a0 == 0) goto LAB_0c6599e6;
  }
  FUN_0c656650();
  FUN_0c6566bc(iRam201275a0);
  iRam201275a0 = 0;
LAB_0c6599e6:
  FUN_0c65a198();
  uRam20127590 = 0;
  FUN_0c656004(0x20127588);
  uRam20127588 = 0;
  if (iRam20127594 != 0) {
    resample_en();
  }
  FUN_0c6562c4(0x20127598);
  FUN_0c6560fc(0x20127590,0,0xc);
  iVar1 = FUN_0c65ab04();
  FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
  FUN_0c65aa60();
  return 0xff;
}


