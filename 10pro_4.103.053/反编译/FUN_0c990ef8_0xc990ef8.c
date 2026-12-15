// FUN_0c990ef8 @ 0xc990ef8  (thumb)

undefined2 FUN_0c990ef8(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  if (cRam2011db63 == '\x01') {
    cRam2011db63 = '\0';
  }
  if ((cRam2011db59 == '\x01') && (cRam2011db5c == '\0')) {
    return 0;
  }
  iVar1 = FUN_0c9957fc(&uStack_1c,0);
  if (iVar1 != 0) {
    return 0xff;
  }
  cRam2011db64 = cRam2011db64 + '\x01';
  uRam2011db5e = 1;
  sRam2011db70 = sRam2011db70 + 1;
  iVar1 = FUN_0c98f860(0,0,0xc990cb1,&uStack_1c);
  if ((cRam2011db62 == '\0') && (iVar1 != 0xd)) {
    sRam2011db74 = sRam2011db74 + 1;
    sRam2011db76 = sRam2011db76 + 1;
    cRam2011db78 = cRam2011db62;
  }
  else {
    iVar1 = FUN_0c9918a4(uStack_1c);
    if (iVar1 == 0) goto LAB_0c990f4e;
  }
  uStack_18 = 0xff;
LAB_0c990f4e:
  FUN_0c995864(&uStack_1c);
  return uStack_18;
}


