// FUN_0c655984 @ 0xc655984  (thumb)

ushort FUN_0c655984(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  if ((cRam20126f09 == '\x01') || (cRam20126f0c == '\x01')) {
    return 0;
  }
  iVar2 = FUN_0c65ab18(&uStack_1c,0);
  if (iVar2 != 0) {
    return 0xff;
  }
  uStack_24 = 0x20126ef8;
  uStack_20 = 0xb;
  iVar2 = FUN_0c6540d0(&uStack_24,0xc7156b9,&uStack_1c);
  if (iVar2 == 0xd) {
    uVar1 = FUN_0c6561b0(uStack_1c);
    uVar1 = uVar1 | uStack_18;
    if (uVar1 == 0) goto LAB_0c6559c2;
  }
  uVar1 = 0xff;
LAB_0c6559c2:
  FUN_0c65ab80(&uStack_1c);
  return uVar1;
}


