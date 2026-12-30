// FUN_0c4deb7c @ 0xc4deb7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4deb7c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  undefined2 unaff_r10;
  
  *(char *)((int)unaff_r7 + 0xe) = (char)unaff_r10;
  func_0x0c4c8a70();
  func_0x0c4c80e8();
  func_0x0c4c9490();
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(*unaff_r5 + 0x38) = uVar1;
  func_0x0c4c8830(uVar1,1);
  FUN_0c3ff898(uVar1,0x2010cef8,0xff);
  *(undefined2 *)(unaff_r7 + 2) = unaff_r10;
  *(char *)((int)unaff_r7 + 10) = (char)unaff_r10;
  func_0x0c4c8a70(uVar1,unaff_r7[2]);
  func_0x0c4c80e8(uVar1,0x25);
  func_0x0c4c9490(uVar1,*unaff_r7);
  func_0x0c4c9188(uVar1,1,0x18,0x4d);
  uVar2 = func_0x0c4c8d58();
  *(undefined4 *)(*unaff_r5 + 0x40) = uVar2;
  func_0x0c4c7fa0(uVar2,0x2cbb9f7c);
  uVar3 = func_0x0c4c8d58();
  *(undefined4 *)(*unaff_r5 + 0x3c) = uVar3;
  uVar1 = _FUN_0c4dec88;
  if (*(char *)(unaff_r4 + 1) != '\x02') {
    uVar1 = 0x2cbb9fdc;
  }
  func_0x0c4c7fa0(uVar3,uVar1);
  if (*(char *)(unaff_r4 + 1) == '\x02') {
    func_0x0c4c9188(uVar2,8,0xfffffff0,0);
    func_0x0c4c9188(uVar3,3,0xfffffff0,0x5a);
  }
  else {
    func_0x0c4c9188(uVar3,3,0xfffffff0,0x21);
    func_0x0c4c9188(uVar2,8,0xfffffff0,0);
  }
  func_0x0c4c91b0();
  *unaff_r8 = *(undefined1 *)(unaff_r4 + 1);
  return;
}


