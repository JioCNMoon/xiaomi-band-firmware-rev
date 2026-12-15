// FUN_0c9911d0 @ 0xc9911d0  (thumb)

ushort FUN_0c9911d0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  if (cRam2011db59 == '\x01') {
    if (cRam2011db5a == '\x01') {
      cRam2011db5a = 0;
      return 0;
    }
    return 0;
  }
  if (cRam2011db5a == '\x01') {
    cRam2011db5a = 0;
    return 0;
  }
  iVar2 = FUN_0c9957fc(&uStack_1c,0);
  if (iVar2 != 0) {
    return 0xff;
  }
  iVar2 = FUN_0c98f6d0(0xc990ee5,&uStack_1c);
  if (iVar2 == 0xd) {
    uVar1 = FUN_0c9918a4(uStack_1c);
    uVar1 = uVar1 | uStack_18;
    if (uVar1 == 0) goto LAB_0c9911fc;
  }
  uVar1 = 0xff;
LAB_0c9911fc:
  FUN_0c995864(&uStack_1c);
  return uVar1;
}


