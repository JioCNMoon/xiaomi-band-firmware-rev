// FUN_0c655844 @ 0xc655844  (thumb)

undefined2 FUN_0c655844(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  if (cRam20126f13 == '\x01') {
    cRam20126f13 = '\0';
  }
  if ((cRam20126f09 == '\x01') && (cRam20126f0c == '\0')) {
    return 0;
  }
  iVar1 = FUN_0c65ab18(&uStack_1c,0);
  if (iVar1 != 0) {
    return 0xff;
  }
  cRam20126f14 = cRam20126f14 + '\x01';
  uRam20126f0e = 1;
  sRam20126f20 = sRam20126f20 + 1;
  iVar1 = FUN_0c6541ec(0,0,0xc715629,&uStack_1c);
  if ((cRam20126f12 == '\0') && (iVar1 != 0xd)) {
    sRam20126f24 = sRam20126f24 + 1;
    sRam20126f26 = sRam20126f26 + 1;
    cRam20126f28 = cRam20126f12;
  }
  else {
    iVar1 = FUN_0c6561b0(uStack_1c);
    if (iVar1 == 0) goto LAB_0c65589a;
  }
  uStack_18 = 0xff;
LAB_0c65589a:
  FUN_0c65ab80(&uStack_1c);
  return uStack_18;
}


