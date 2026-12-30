// FUN_0c4debe0 @ 0xc4debe0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4debe0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined1 *unaff_r8;
  
  func_0x0c4c9490();
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8d58();
  *(undefined4 *)(*unaff_r5 + 0x40) = uVar1;
  func_0x0c4c7fa0(uVar1,0x2cbb9f7c);
  uVar2 = func_0x0c4c8d58();
  *(undefined4 *)(*unaff_r5 + 0x3c) = uVar2;
  uVar3 = _FUN_0c4dec88;
  if (*(char *)(unaff_r4 + 1) != '\x02') {
    uVar3 = 0x2cbb9fdc;
  }
  func_0x0c4c7fa0(uVar2,uVar3);
  if (*(char *)(unaff_r4 + 1) == '\x02') {
    func_0x0c4c9188(uVar1,8,0xfffffff0,0);
    func_0x0c4c9188(uVar2,3,0xfffffff0,0x5a);
  }
  else {
    func_0x0c4c9188(uVar2,3,0xfffffff0,0x21);
    func_0x0c4c9188(uVar1,8,0xfffffff0,0);
  }
  func_0x0c4c91b0();
  *unaff_r8 = *(undefined1 *)(unaff_r4 + 1);
  return;
}


