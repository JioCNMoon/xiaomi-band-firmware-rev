// FUN_0c655b18 @ 0xc655b18  (thumb)

ushort FUN_0c655b18(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  if (cRam20126f09 == '\x01') {
    if (cRam20126f0a == '\x01') {
      cRam20126f0a = 0;
      return 0;
    }
    return 0;
  }
  if (cRam20126f0a == '\x01') {
    cRam20126f0a = 0;
    return 0;
  }
  iVar2 = FUN_0c65ab18(&uStack_1c,0);
  if (iVar2 != 0) {
    return 0xff;
  }
  iVar2 = FUN_0c65408c(&UNK_0c715835,&uStack_1c);
  if (iVar2 == 0xd) {
    uVar1 = FUN_0c6561b0(uStack_1c);
    uVar1 = uVar1 | uStack_18;
    if (uVar1 == 0) goto LAB_0c655b44;
  }
  uVar1 = 0xff;
LAB_0c655b44:
  FUN_0c65ab80(&uStack_1c);
  return uVar1;
}


