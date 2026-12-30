// FUN_0c55b670 @ 0xc55b670  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55b670(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  iVar1 = FUN_0c558080();
  if (iVar1 == 0) {
    func_0x0c4c9188();
    FUN_0c125c38(0x2cbd628c);
    func_0x0c4c9490();
  }
  else {
    func_0x0c4c9188();
    FUN_0c125c38(0x2cbd627c);
    func_0x0c4c9490();
    uVar2 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar2,0x2cbd5e04);
    iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86334);
    if (iVar1 == 0) {
      func_0x0c4c9188();
      func_0x0c4c9188(uVar2,1,0xfa,0x3c);
    }
    else {
      iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb8633c);
      if (iVar1 == 0) {
        func_0x0c4c9188(uVar2,1,0x39,0x6e);
      }
      else {
        func_0x0c4c9188(uVar2,1,0x28,0x76);
      }
    }
  }
  uVar2 = FUN_0c988474();
  func_0x0c4c8628(uVar2,0x144,0x58);
  *(undefined2 *)(unaff_r7 + 8) = 0x2222;
  *(undefined1 *)(unaff_r7 + 10) = 0x22;
  FUN_0c988510(uVar2,*(undefined4 *)(unaff_r7 + 8));
  Outlook(uVar2,0);
  iVar1 = FUN_0c558080();
  if (iVar1 == 0) {
    iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86334);
    if (iVar1 == 0) {
      func_0x0c4c9188(uVar2,2,0,0x100);
    }
    else {
      func_0x0c4c9188(uVar2,2,0,0xd0);
    }
    uVar3 = FUN_0c125c38(0x2cbd629c);
    FUN_0c988688(uVar2,uVar3);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cb8a78c);
    FUN_0c988688(uVar2,uVar3);
    iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86334);
    if (iVar1 == 0) {
      func_0x0c4c9188(uVar2,2,0,0x10f);
    }
    else {
      func_0x0c4c9188(uVar2,2,0,0xe8);
    }
  }
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  FUN_0c9885b4(uVar2,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,_FUN_0c55b8e0,7,0);
  uVar2 = FUN_0c988474();
  func_0x0c4c8628(uVar2,0x144,0x58);
  iVar1 = FUN_0c558080();
  if (iVar1 == 0) {
    iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86334);
    if (iVar1 == 0) {
      func_0x0c4c9188(uVar2,2,0,0x160);
    }
    else {
      func_0x0c4c9188(uVar2,2,0,0x130);
    }
  }
  else {
    iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86334);
    if (iVar1 == 0) {
      func_0x0c4c9188(uVar2,2,0,0x16f);
    }
    else {
      func_0x0c4c9188(uVar2,2,0,0x148);
    }
  }
  *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x22;
  FUN_0c988510(uVar2,*(undefined4 *)(unaff_r7 + 0x10));
  Outlook(uVar2,0);
  uVar3 = FUN_0c125c38(0x2cbc58ec);
  FUN_0c988688(uVar2,uVar3);
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
  FUN_0c9885b4(uVar2,*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,_FUN_0c55b8e8,7,0);
  return;
}


