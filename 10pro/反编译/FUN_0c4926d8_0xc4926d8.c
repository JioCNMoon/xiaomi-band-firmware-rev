// FUN_0c4926d8 @ 0xc4926d8  (thumb)

void FUN_0c4926d8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_a8 [8];
  undefined1 auStack_a0 [132];
  
  func_0x0c4c8980(auStack_a0,0,0x80);
  FUN_0c492278();
  FUN_0c49252c();
  iRam20111fec = FUN_0c9b22dc();
  iRam20111fec = iRam20111fec / 1000;
  FUN_0c12a8bc(auStack_a0,0x80,uRam20112178);
  FUN_0c408b40(*(undefined4 *)(iRam201121b0 + 0xc),auStack_a0);
  iVar1 = FUN_0c408b30(*(undefined4 *)(iRam201121b0 + 0xc));
  iVar2 = FUN_0c3fb834();
  if (((iVar2 != 0) && (iVar1 != 0)) &&
     (iVar2 = FUN_0c408ae0(*(undefined4 *)(iRam201121b0 + 0xc)), iVar2 != 0)) {
    func_0x0c4c8ef0(iVar1,iVar2,0xd,0x19,0);
    func_0x0c4c8830(iVar1,3,0);
  }
  FUN_0c48c058(*(undefined4 *)(iRam201121b0 + 0x10),0x130,0x2010cf28,uRam201121a8);
  iVar1 = FUN_0c9b2544();
  if (iVar1 == 0) {
    FUN_0c408b40(*(undefined4 *)(iRam201121b0 + 0x10),uRam20112194);
  }
  else {
    iVar1 = FUN_0c9b2544();
    if (iVar1 == 2) {
      FUN_0c408b40(*(undefined4 *)(iRam201121b0 + 0x10),uRam20112198);
    }
    else {
      iVar1 = FUN_0c9b2544();
      if (iVar1 != 1) goto LAB_0c492798;
      FUN_0c408b40(*(undefined4 *)(iRam201121b0 + 0x10),0x20112014);
      iVar1 = FUN_0c407138(0x130,0x2010ce5c,0x20112014);
      if (0x28 < iVar1) {
        func_0x0c4c8090(*(undefined4 *)(iRam201121b0 + 0x10));
        uVar3 = *(undefined4 *)(iRam201121b0 + 0x10);
        iVar1 = func_0x0c4c79b0(uVar3);
        func_0x0c4c8628(uVar3,0x148,iVar1 + 0x14);
      }
    }
  }
  uVar3 = FUN_0c9b2544();
  FUN_0c130d20(6,0x2cbaa704,0x2cbaa6ec,0x2cd2486c,uVar3);
LAB_0c492798:
  func_0x0c4c8ef0(*(undefined4 *)(iRam201121b0 + 0x10),uRam20112168,0xe,0,8);
  iVar1 = FUN_0c408b30(*(undefined4 *)(iRam201121b0 + 0x10));
  iVar2 = FUN_0c3fb834();
  if ((iVar2 != 0) && (iVar1 != 0)) {
    iVar2 = FUN_0c408ae0(*(undefined4 *)(iRam201121b0 + 0x10));
    if (iVar2 == 0) {
      readjust_scroll(acStack_a8,10);
      if (acStack_a8[0] == '\x01') {
        func_0x0c4c8420(iVar1,300);
      }
    }
    else {
      func_0x0c4c8420(iVar1,0x150);
      func_0x0c4c8ef0(iVar1,iVar2,0xd,0xffffffda,0);
      func_0x0c4c8830(iVar1,3,0);
      readjust_scroll(acStack_a8,10);
      if (acStack_a8[0] == '\x01') {
        func_0x0c4c8420(iVar1,300);
        func_0x0c4c8ef0(iVar1,iVar2,0xf,0,0);
      }
    }
  }
  FUN_0c48c058(*(undefined4 *)(iRam201121b0 + 0x14),0x130,0x2010cf28,uRam201121ac);
  iVar1 = FUN_0c9b2398();
  if (iVar1 == 0) {
    FUN_0c408b40(*(undefined4 *)(iRam201121b0 + 0x14),uRam20112184);
  }
  else {
    iVar1 = FUN_0c9b2398();
    if (iVar1 == 1) {
      FUN_0c408b40(*(undefined4 *)(iRam201121b0 + 0x14),0x20111ff0);
      func_0x0c4c8090(*(undefined4 *)(iRam201121b0 + 0x14));
      uVar3 = *(undefined4 *)(iRam201121b0 + 0x14);
      iVar1 = func_0x0c4c79b0(uVar3);
      func_0x0c4c80e8(uVar3,iVar1 + 0x14);
    }
    else {
      iVar1 = FUN_0c9b2398();
      if ((iVar1 == 2) || (iVar1 = FUN_0c9b2398(), iVar1 == 3)) {
        FUN_0c408b40(*(undefined4 *)(iRam201121b0 + 0x14),uRam2011218c);
      }
    }
  }
  func_0x0c4c8ef0(*(undefined4 *)(iRam201121b0 + 0x14),*(undefined4 *)(iRam201121b0 + 0x10),0xe,0,8)
  ;
  iVar1 = FUN_0c408b30(*(undefined4 *)(iRam201121b0 + 0x14));
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    iVar2 = FUN_0c408ae0(*(undefined4 *)(iRam201121b0 + 0x14));
    if (iVar2 == 0) {
      readjust_scroll(acStack_a8,10);
      if (acStack_a8[0] == '\x01') {
        func_0x0c4c8420(iVar1,300);
      }
    }
    else {
      func_0x0c4c8420(iVar1,300);
      readjust_scroll(acStack_a8,10);
      if ((acStack_a8[0] == '\x01') && (func_0x0c4c8420(iVar1,300), iVar1 != 0)) {
        func_0x0c4c8ef0(iVar1,iVar2,0xf,0,0);
      }
    }
  }
  return;
}


