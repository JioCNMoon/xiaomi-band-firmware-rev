// FUN_0c43b3c4 @ 0xc43b3c4  (thumb)

void FUN_0c43b3c4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  bool bVar5;
  
  func_0x0c4c8960();
  iVar1 = FUN_0c43a138();
  if ((*(int *)(iVar1 + 0x10) == 2) && (iVar1 = FUN_0c43a138(), *(int *)(iVar1 + 0x508) != 0)) {
    iVar1 = FUN_0c43a138();
    func_0x0c4c91b0(*(undefined4 *)(iVar1 + 0x508),1);
  }
  uVar2 = func_0x0c4c81e0();
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar2,0xc);
  func_0x0c4c8500(uVar2,0x7fff,0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x4238;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xfa;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c83f8(uVar2,0xff,0);
  iVar1 = FUN_0c43a138();
  if (*(int *)(iVar1 + 0x4d4) < (int)(uint)(*(uint *)(iVar1 + 0x4d0) < 0xe10)) {
    iVar1 = FUN_0c43a138();
    if (*(int *)(iVar1 + 0x10) == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 3;
    }
    func_0x0c4c9188(uVar2,7,0x77,uVar3);
  }
  else {
    iVar1 = FUN_0c43a138();
    if (*(int *)(iVar1 + 0x10) == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 3;
    }
    func_0x0c4c9188(uVar2,7,0x43,uVar3);
  }
  iVar1 = FUN_0c43a138();
  *(undefined4 *)(iVar1 + 0x4f0) = uVar2;
  iVar1 = FUN_0c43a138();
  *(undefined4 *)(iVar1 + 0x4f4) = unaff_r10;
  iVar1 = FUN_0c43a138();
  *(uint *)(iVar1 + 0x4f8) = unaff_r8;
  *(int *)(iVar1 + 0x4fc) = unaff_r5;
  *(int *)(iVar1 + 0x500) = unaff_r9;
  iVar1 = FUN_0c43a138();
  iVar4 = *(int *)(iVar1 + 0x514);
  bVar5 = unaff_r8 < *(uint *)(iVar1 + 0x510);
  if (((int)((unaff_r5 - iVar4) - (uint)bVar5) < 0 !=
       (SBORROW4(unaff_r5,iVar4) != SBORROW4(unaff_r5 - iVar4,(uint)bVar5))) ||
     ((iVar1 = FUN_0c43a138(),
      unaff_r5 == *(int *)(iVar1 + 0x514) && unaff_r8 == *(uint *)(iVar1 + 0x510) &&
      (iVar1 = FUN_0c43a138(), unaff_r9 < *(int *)(iVar1 + 0x518))))) {
    iVar1 = FUN_0c43a138();
    if (*(int *)(iVar1 + 0x508) != 0) {
      iVar1 = FUN_0c43a138();
      func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x508),1);
    }
    iVar1 = FUN_0c43a138();
    if ((*(int *)(iVar1 + 0x10) == 2) && (iVar1 = FUN_0c43a138(), *(int *)(iVar1 + 0x4f0) != 0)) {
      iVar1 = FUN_0c43a138();
      func_0x0c4c91b0(*(undefined4 *)(iVar1 + 0x4f0),1);
    }
    uVar2 = func_0x0c4c81e0();
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar2,0xc);
    func_0x0c4c8500(uVar2,0x7fff,0);
    *(undefined2 *)(unaff_r7 + 8) = 0xbd3a;
    *(undefined1 *)(unaff_r7 + 10) = 0x21;
    func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c83f8(uVar2,0xff,0);
    iVar1 = FUN_0c43a138();
    if (*(int *)(iVar1 + 0x4d4) < (int)(uint)(*(uint *)(iVar1 + 0x4d0) < 0xe10)) {
      iVar1 = FUN_0c43a138();
      if (*(int *)(iVar1 + 0x10) == 1) {
        uVar3 = 0;
      }
      else {
        uVar3 = 3;
      }
      func_0x0c4c9188(uVar2,7,0x77,uVar3);
    }
    else {
      iVar1 = FUN_0c43a138();
      if (*(int *)(iVar1 + 0x10) == 1) {
        uVar3 = 0;
      }
      else {
        uVar3 = 3;
      }
      func_0x0c4c9188(uVar2,7,0x43,uVar3);
    }
    iVar1 = FUN_0c43a138();
    *(undefined4 *)(iVar1 + 0x508) = uVar2;
    iVar1 = FUN_0c43a138();
    *(undefined4 *)(iVar1 + 0x50c) = unaff_r10;
    iVar1 = FUN_0c43a138();
    *(uint *)(iVar1 + 0x510) = unaff_r8;
    *(int *)(iVar1 + 0x514) = unaff_r5;
    *(int *)(iVar1 + 0x518) = unaff_r9;
  }
  iVar1 = FUN_0c43a138();
  if (*(int *)(iVar1 + 0x10) == 1) {
    iVar1 = FUN_0c43a138();
    if (*(int *)(iVar1 + 0x4f0) != 0) {
      iVar1 = FUN_0c43a138();
      func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x4f0),1);
    }
    iVar1 = FUN_0c43a138();
    if (*(int *)(iVar1 + 0x508) != 0) {
      iVar1 = FUN_0c43a138();
      func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x508),1);
    }
  }
  func_0x0c4c8998();
  uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
  iVar1 = func_0x0c4c9578(uVar2);
  if (iVar1 == 0) {
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1e610);
  }
  else {
    iVar1 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar2,iVar1 + -1);
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x18);
  iVar1 = func_0x0c4c9578(uVar2);
  if (iVar1 == 0) {
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1e610);
  }
  else {
    iVar1 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar2,iVar1 + -1);
  }
  iVar1 = FUN_0c43a138();
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  iVar1 = FUN_0c43a138();
  if (0x32 < *(int *)(iVar1 + 0x10)) {
    FUN_0c130d20(4,0x2cb94d0c,0x2cb94ac8,0x2cd1e628);
    func_0x0c4c7ea0(*(undefined4 *)(unaff_r4 + 8),0x5d,0x80);
    *(undefined1 *)(unaff_r7 + 6) = 0x22;
    *(undefined2 *)(unaff_r7 + 4) = 0x2222;
    func_0x0c4c8cb8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r7 + 4),0x80);
    func_0x0c4c9288(*(undefined4 *)(unaff_r4 + 8),0x80);
  }
  LOG10E(0xd);
  return;
}


