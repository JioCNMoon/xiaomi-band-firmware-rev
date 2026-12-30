// FUN_0c63fd0c @ 0xc63fd0c  (thumb)

undefined4 FUN_0c63fd0c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_118 [254];
  undefined1 uStack_1a;
  
  func_0x0c4c8980(acStack_118,0,0xff);
  FUN_0c31adb0(0x2cbfab48,acStack_118,0);
  uStack_1a = 0;
  if (cRam200cc428 == '\x02') {
    uVar4 = FUN_0c34441c();
  }
  else {
    uVar4 = 0;
  }
  if (cRam200cc428 == '\x01') {
    uVar4 = FUN_0c343aa4();
  }
  uVar1 = func_0x0c4c7990();
  uVar2 = func_0x0c4c7be0();
  FUN_0c130d20(6,0x2cc0fc18,acStack_118,uVar4,uVar1,uVar2);
  if (acStack_118[0] != 'P') {
    return 0;
  }
  if (cRam200cc428 == '\x02') {
    iVar3 = FUN_0c34441c();
    if (cRam200cc428 == '\x01') goto LAB_0c63fdc4;
LAB_0c63fdc8:
    if (iVar3 == 1) goto LAB_0c63fd76;
  }
  else if (cRam200cc428 == '\x01') {
LAB_0c63fdc4:
    iVar3 = FUN_0c343aa4();
    goto LAB_0c63fdc8;
  }
  iVar3 = func_0x0c4c7be0();
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cc0fbf8);
    if (cRam200cc428 == '\x02') {
      FUN_0c34447c();
    }
    if (cRam200cc428 == '\x01') {
      FUN_0c343b04();
    }
    FUN_0c135c14(10);
  }
LAB_0c63fd76:
  if (cRam200cc428 == '\x02') {
    True();
  }
  if (cRam200cc428 == '\x01') {
    FUN_0c343ae0();
  }
  return 0;
}


