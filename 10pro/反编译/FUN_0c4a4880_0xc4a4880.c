// FUN_0c4a4880 @ 0xc4a4880  (thumb)

void FUN_0c4a4880(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  char *unaff_r11;
  
  func_0x0c4c8628();
  FUN_0c12a8bc(unaff_r7 + 0x20,0x40,0x2cb417c4,*unaff_r9 + 0xf);
  func_0x0c4c9490(*unaff_r6,unaff_r7 + 0x20);
  func_0x0c4c8830(*unaff_r6,2);
  func_0x0c4c8bf8(*unaff_r6);
  func_0x0c4c9188(*unaff_r6,2);
  FUN_0c3ff898(uRam20112de4,0x2010cef8,0xff);
  func_0x0c4c8628(uRam20112de4,0x17c,0x200007d1);
  uVar2 = uRam20112de4;
  if (*(char *)(*unaff_r9 + 0x50) == '\x02') {
    uVar1 = FUN_0c125c38(uRam2cd1a658);
    func_0x0c4c9490(uVar2,uVar1);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xaaaa;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xaa;
    func_0x0c4c8a70(uRam20112de4,*(undefined4 *)(unaff_r7 + 0x1c));
  }
  else if (*(char *)(*unaff_r9 + 0x50) == '\0') {
    uVar1 = FUN_0c125c38(0x2cbace64);
    func_0x0c4c9490(uVar2,uVar1);
    *(undefined2 *)(unaff_r7 + 0x18) = 0xaaaa;
    *(undefined1 *)(unaff_r7 + 0x1a) = 0xaa;
    func_0x0c4c8a70(uRam20112de4,*(undefined4 *)(unaff_r7 + 0x18),0);
  }
  func_0x0c4c8830(uRam20112de4,2,0);
  func_0x0c4c8bf8(uRam20112de4,0);
  func_0x0c4c8ef0(uRam20112de4,*unaff_r6,0xe,0);
  uVar2 = uRam20112de0;
  uVar1 = uRam2cd1a654;
  if (*(char *)(*unaff_r9 + 0x50) != '\x02') {
    if (*(char *)(*unaff_r9 + 0x50) != '\0') goto LAB_0c4a4932;
    uVar1 = 0x2cbae9cc;
  }
  uVar1 = FUN_0c125c38(uVar1);
  FUN_0c988688(uVar2,0x2cb417c4,uVar1);
LAB_0c4a4932:
  func_0x0c4c8628(uRam20112de0,0xf0,0x60);
  *(undefined1 *)(unaff_r7 + 0x16) = 0x1f;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x1f1f;
  FUN_0c988510(uRam20112de0,*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c8ef0(uRam20112de0,*unaff_r4,0xe,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  FUN_0c9885b4(uRam20112de0,*(undefined4 *)(unaff_r7 + 0x10));
  uVar2 = uRam20112de0;
  uVar1 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar2,uVar1);
  *(undefined4 *)(unaff_r7 + 4) = uRam20112ddc;
  uVar2 = FUN_0c125c38(0x2cbace78);
  FUN_0c988688(*(undefined4 *)(unaff_r7 + 4),0x2cb417c4,uVar2);
  func_0x0c4c8628(uRam20112ddc,0xf0,0x60);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x1f;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x1f1f;
  FUN_0c988510(uRam20112ddc,*(undefined4 *)(unaff_r7 + 0xc));
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  FUN_0c9885b4(uRam20112ddc,*(undefined4 *)(unaff_r7 + 8));
  uVar2 = uRam20112ddc;
  uVar1 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar2,uVar1);
  func_0x0c4c8ef0(uRam20112ddc,uRam20112de0,0xe,0);
  func_0x0c4c8090(*unaff_r4);
  iVar3 = func_0x0c4c79b0(*unaff_r4);
  uVar2 = uRam20112dd8;
  if ((0x89 < iVar3) && (*unaff_r11 == '\0')) {
    *unaff_r11 = '\x01';
    func_0x0c4c93c0(uVar2,0x14);
    return;
  }
  return;
}


