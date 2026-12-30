// FUN_0c492738 @ 0xc492738  (thumb)

void FUN_0c492738(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  char *unaff_r7;
  
  if ((unaff_r5 != 0) && (iVar1 = FUN_0c408ae0(*(undefined4 *)(in_r3 + 0xc)), iVar1 != 0)) {
    func_0x0c4c8ef0();
    func_0x0c4c8830();
  }
  FUN_0c48c058(*(undefined4 *)(*unaff_r4 + 0x10),0x130,0x2010cf28,uRam201121a8);
  iVar1 = FUN_0c9b2544();
  if (iVar1 == 0) {
    FUN_0c408b40(*(undefined4 *)(*unaff_r4 + 0x10),uRam20112194);
  }
  else {
    iVar1 = FUN_0c9b2544();
    if (iVar1 == 2) {
      FUN_0c408b40(*(undefined4 *)(*unaff_r4 + 0x10),uRam20112198);
    }
    else {
      iVar1 = FUN_0c9b2544();
      if (iVar1 != 1) goto LAB_0c492798;
      FUN_0c408b40(*(undefined4 *)(*unaff_r4 + 0x10),0x20112014);
      iVar1 = FUN_0c407138(0x130,0x2010ce5c,0x20112014);
      if (0x28 < iVar1) {
        func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x10));
        uVar3 = *(undefined4 *)(*unaff_r4 + 0x10);
        iVar1 = func_0x0c4c79b0(uVar3);
        func_0x0c4c8628(uVar3,0x148,iVar1 + 0x14);
      }
    }
  }
  FUN_0c9b2544();
  FUN_0c130d20(6,0x2cbaa704,0x2cbaa6ec,0x2cd2486c);
LAB_0c492798:
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),uRam20112168,0xe,0);
  iVar1 = FUN_0c408b30(*(undefined4 *)(*unaff_r4 + 0x10));
  iVar2 = FUN_0c3fb834();
  if ((iVar2 != 0) && (iVar1 != 0)) {
    iVar2 = FUN_0c408ae0(*(undefined4 *)(*unaff_r4 + 0x10));
    if (iVar2 == 0) {
      readjust_scroll();
      if (*unaff_r7 == '\x01') {
        func_0x0c4c8420(iVar1,300);
      }
    }
    else {
      func_0x0c4c8420(iVar1,0x150);
      func_0x0c4c8ef0(iVar1,iVar2,0xd,0xffffffda);
      func_0x0c4c8830(iVar1,3,0);
      readjust_scroll();
      if (*unaff_r7 == '\x01') {
        func_0x0c4c8420(iVar1,300);
        func_0x0c4c8ef0(iVar1,iVar2,0xf,0);
      }
    }
  }
  FUN_0c48c058(*(undefined4 *)(*unaff_r4 + 0x14),0x130,0x2010cf28,uRam201121ac);
  iVar1 = FUN_0c9b2398();
  if (iVar1 == 0) {
    FUN_0c408b40(*(undefined4 *)(*unaff_r4 + 0x14),uRam20112184);
  }
  else {
    iVar1 = FUN_0c9b2398();
    if (iVar1 == 1) {
      FUN_0c408b40(*(undefined4 *)(*unaff_r4 + 0x14),0x20111ff0);
      func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x14));
      uVar3 = *(undefined4 *)(*unaff_r4 + 0x14);
      iVar1 = func_0x0c4c79b0(uVar3);
      func_0x0c4c80e8(uVar3,iVar1 + 0x14);
    }
    else {
      iVar1 = FUN_0c9b2398();
      if ((iVar1 == 2) || (iVar1 = FUN_0c9b2398(), iVar1 == 3)) {
        FUN_0c408b40(*(undefined4 *)(*unaff_r4 + 0x14),uRam2011218c);
      }
    }
  }
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x10),0xe,0);
  iVar1 = FUN_0c408b30(*(undefined4 *)(*unaff_r4 + 0x14));
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    iVar2 = FUN_0c408ae0(*(undefined4 *)(*unaff_r4 + 0x14));
    if (iVar2 == 0) {
      readjust_scroll();
      if (*unaff_r7 == '\x01') {
        func_0x0c4c8420(iVar1,300);
      }
    }
    else {
      func_0x0c4c8420(iVar1,300);
      readjust_scroll();
      if ((*unaff_r7 == '\x01') && (func_0x0c4c8420(iVar1,300), iVar1 != 0)) {
        func_0x0c4c8ef0(iVar1,iVar2,0xf);
      }
    }
  }
  return;
}


