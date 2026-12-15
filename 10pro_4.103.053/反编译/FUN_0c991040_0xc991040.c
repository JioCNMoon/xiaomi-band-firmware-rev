// FUN_0c991040 @ 0xc991040  (thumb)

ushort FUN_0c991040(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  if ((cRam2011db59 == '\x01') || (cRam2011db5c == '\x01')) {
    return 0;
  }
  iVar2 = FUN_0c9957fc(&uStack_1c,0);
  if (iVar2 != 0) {
    return 0xff;
  }
  uStack_24 = 0x2011db48;
  uStack_20 = 0xb;
  iVar2 = FUN_0c98f71c(&uStack_24,0xc990d51,&uStack_1c);
  if (iVar2 == 0xd) {
    uVar1 = FUN_0c9918a4(uStack_1c);
    uVar1 = uVar1 | uStack_18;
    if (uVar1 == 0) goto LAB_0c99107a;
  }
  uVar1 = 0xff;
LAB_0c99107a:
  FUN_0c995864(&uStack_1c);
  return uVar1;
}


