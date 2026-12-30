// FUN_0c4eb34c @ 0xc4eb34c  (thumb)

void FUN_0c4eb34c(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  int iVar2;
  undefined8 uVar3;
  
  Keyboard(0x2010cdf0);
  FUN_0c99fdf8();
  *(undefined2 *)(unaff_r7 + 0xc) = 0xaaaa;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xaa;
  uVar3 = FUN_0c99fdcc();
  iVar1 = *(int *)(unaff_r7 + 0x4c);
  if ((char)iVar1 < '\f') {
    if (iVar1 == 0) {
      iVar1 = 0xc;
    }
  }
  else if ((char)iVar1 < '\x18') {
    iVar2 = iVar1 % 0xc;
    if (iVar2 == 0) {
      iVar2 = 0xc;
    }
    iVar1 = FUN_0c3fb834((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar1 * 0x2aaaaaab);
    if (iVar1 == 0) {
      FUN_0c12a8bc(unaff_r7 + 0xb0,0x40,0x2cbcbd18,iVar2);
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 0xb0,0x40,0x2cbbc480,*(undefined4 *)(unaff_r7 + 0x48));
    }
    if (unaff_r8 == 0) goto LAB_0c4eb416;
    Keyboard(0x2010cef8);
    FUN_0c125c38(uRam2cd1a668);
    FUN_0c99fdf8();
    *(undefined2 *)(unaff_r7 + 0x14) = 0xaaaa;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xaa;
    FUN_0c99fdcc();
    goto LAB_0c4eb58a;
  }
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    FUN_0c12a8bc(unaff_r7 + 0xb0,0x40,0x2cbcbd18,iVar1);
  }
  else {
    FUN_0c12a8bc(unaff_r7 + 0xb0,0x40,0x2cbbc480,*(undefined4 *)(unaff_r7 + 0x48));
  }
  if (unaff_r8 == 0) {
LAB_0c4eb416:
    FUN_0c12a8bc(unaff_r7 + 0xb0 + unaff_r4);
    Keyboard(0x2010cdf0);
    FUN_0c99fdf8();
    *(undefined2 *)(unaff_r7 + 0x18) = 0xaaaa;
    *(undefined1 *)(unaff_r7 + 0x1a) = 0xaa;
    FUN_0c99fdcc();
    if ((*(int *)(unaff_r7 + 0x4c) - 0xcU & 0xff) < 0xc) {
      Keyboard(0x2010cef8);
      FUN_0c125c38(uRam2cd1a668);
      FUN_0c99fdf8();
      *(undefined2 *)(unaff_r7 + 0x24) = 0xaaaa;
      *(undefined1 *)(unaff_r7 + 0x26) = 0xaa;
      FUN_0c99fdcc();
      *(undefined2 *)(unaff_r7 + 0x28) = 0xaaaa;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0xaa;
      FUN_0c99fdcc();
      return;
    }
    Keyboard(0x2010cef8);
    FUN_0c125c38(uRam2cd1a66c);
    FUN_0c99fdf8();
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xaaaa;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xaa;
    FUN_0c99fdcc();
    *(undefined2 *)(unaff_r7 + 0x20) = 0xaaaa;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xaa;
    FUN_0c99fdcc();
    return;
  }
  Keyboard(0x2010cef8);
  FUN_0c125c38(uRam2cd1a66c);
  FUN_0c99fdf8();
  *(undefined2 *)(unaff_r7 + 0x10) = 0xaaaa;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xaa;
  FUN_0c99fdcc();
LAB_0c4eb58a:
  Keyboard(0x2010cdf0);
  FUN_0c99fdf8();
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xaa;
  *(undefined2 *)(unaff_r7 + 0x18) = 0xaaaa;
  FUN_0c99fdcc();
  return;
}


