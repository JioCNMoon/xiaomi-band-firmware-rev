// FUN_0c655a08 @ 0xc655a08  (thumb)

ushort FUN_0c655a08(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  if (cRam20126f09 == '\x01') {
    return 0;
  }
  iVar2 = FUN_0c65ab18(&uStack_1c,0);
  if (iVar2 != 0) {
    return 0xff;
  }
  uStack_24 = 0x20126ef4;
  uStack_20 = 3;
  iVar2 = FUN_0c654124(&uStack_24,&UNK_0c71579d,&uStack_1c);
  if (iVar2 == 0xd) {
    uVar1 = FUN_0c6561b0(uStack_1c);
    uVar1 = uVar1 | uStack_18;
    if (uVar1 == 0) goto LAB_0c655a3c;
  }
  uVar1 = 0xff;
LAB_0c655a3c:
  FUN_0c65ab80(&uStack_1c);
  return uVar1;
}


