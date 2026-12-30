// FUN_0c4eb19e @ 0xc4eb19e  (thumb)

undefined4 FUN_0c4eb19e(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_100;
  char acStack_ec [8];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  uStack_e4 = param_4;
  uStack_e0 = param_4;
  uStack_dc = param_4;
  uStack_d8 = param_4;
  ROW_REVERSE(&uStack_e4);
  iVar2 = func_0x0c4c9518(&uStack_e4,0x2cb86344);
  if (((iVar2 == 0) || (iVar2 = func_0x0c4c9518(&uStack_e4,0x2cb8633c), iVar2 == 0)) ||
     (iVar2 = func_0x0c4c9518(&uStack_e4,0x2cb89ab8), iVar2 == 0)) {
    bVar1 = true;
  }
  else {
    iVar2 = func_0x0c4c9518(&uStack_e4,0x2cb89af8);
    bVar1 = iVar2 == 0;
  }
  readjust_scroll(acStack_ec,10);
  if (acStack_ec[0] == '\x01') {
    uVar3 = FUN_0c99fd64(param_1);
  }
  else {
    uVar3 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar3,0x2010cdf0,0xff,0);
  }
  func_0x0c4c8a70(uVar3,0xaaaaaa,0);
  func_0x0c4c8980(&uStack_d4,0,0x2c);
  FUN_0c130d20(6,0x2cbbc428,0x2cb7aa24,0x2cd2b08c,*(undefined4 *)(param_3 + 0x18),
               *(undefined4 *)(param_3 + 0x56));
  uVar4 = *(uint *)(param_3 + 0x56);
  if (*(uint *)(param_3 + 0x56) < *(uint *)(param_3 + 0x18)) {
    uVar4 = *(uint *)(param_3 + 0x18);
  }
  FUN_0c4bb168(uVar4,0,(int)*(char *)(param_3 + 0x1d),&uStack_d4);
  FUN_0c130d20(6,0x2cbbc44c,0x2cb7aa24,0x2cd2b08c,uStack_c0,uStack_c4,uStack_c8,iStack_cc,iStack_d0,
               uStack_d4);
  func_0x0c4c8980(auStack_a8,0,0x40);
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 0x12) {
    uVar5 = FUN_0c125c38(uRam2cd1a664);
    FUN_0c12a8bc(auStack_a8,0x40,uVar5,uStack_c8,uStack_c4,uStack_c0);
    uVar5 = uStack_c4;
    uVar7 = uStack_c0;
  }
  else {
    uVar5 = FUN_0c125c38(uRam2cd1a664);
    FUN_0c12a8bc(auStack_a8,0x40,uVar5,uStack_c0,uStack_c4,uStack_c8);
    uVar5 = uStack_c4;
    uVar7 = uStack_c8;
  }
  iVar2 = func_0x0c4c85b0(auStack_a8);
  puVar9 = auStack_a8 + iVar2;
  iVar8 = 0x40 - iVar2;
  FUN_0c12a8bc(puVar9,iVar8,0x2cb417c4,0x2cc124d0,uVar5,uVar7);
  if (acStack_ec[0] != '\x01') {
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      FUN_0c12a8bc(puVar9,iVar8,0x2cbbc488,iStack_cc,iStack_d0);
    }
    else {
      FUN_0c12a8bc(puVar9,iVar8,0x2cbbc488,iStack_d0,iStack_cc);
    }
    func_0x0c4c9490(uVar3,auStack_a8);
    return uVar3;
  }
  func_0x0c4c8980(auStack_68,0,0x40);
  uVar5 = Keyboard(0x2010cdf0);
  FUN_0c99fdf8(uVar3,uVar5,0x2cb417c4,auStack_a8);
  uVar11 = FUN_0c99fdcc(uVar3,0,0xaaaaaa);
  iVar10 = iStack_cc;
  if ((char)iStack_cc < '\f') {
    if (iStack_cc == 0) {
      iVar10 = 0xc;
    }
  }
  else if ((char)iStack_cc < '\x18') {
    iVar10 = iStack_cc % 0xc;
    if (iVar10 == 0) {
      iVar10 = 0xc;
    }
    iVar6 = FUN_0c3fb834((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),iStack_cc * 0x2aaaaaab);
    if (iVar6 == 0) {
      FUN_0c12a8bc(auStack_68,0x40,0x2cbcbd18,iVar10,iStack_d0);
    }
    else {
      FUN_0c12a8bc(auStack_68,0x40,0x2cbbc480,iStack_d0,iVar10);
      iStack_d0 = iVar10;
    }
    if (bVar1) {
      uVar5 = Keyboard(0x2010cef8);
      uVar7 = FUN_0c125c38(uRam2cd1a668);
      FUN_0c99fdf8(uVar3,uVar5,0x2cb4342c,uVar7);
      FUN_0c99fdcc(uVar3,1,0xaaaaaa);
      goto LAB_0c4eb58a;
    }
    goto LAB_0c4eb416;
  }
  iVar6 = FUN_0c3fb834();
  if (iVar6 == 0) {
    FUN_0c12a8bc(auStack_68,0x40,0x2cbcbd18,iVar10,iStack_d0);
  }
  else {
    FUN_0c12a8bc(auStack_68,0x40,0x2cbbc480,iStack_d0,iVar10);
    iStack_d0 = iVar10;
  }
  if (bVar1) {
    uVar5 = Keyboard(0x2010cef8);
    uVar7 = FUN_0c125c38(uRam2cd1a66c);
    FUN_0c99fdf8(uVar3,uVar5,0x2cb4342c,uVar7);
    FUN_0c99fdcc(uVar3,1,0xaaaaaa);
LAB_0c4eb58a:
    uVar5 = Keyboard(0x2010cdf0);
    FUN_0c99fdf8(uVar3,uVar5,0x2cb417c4,auStack_68);
    uStack_100 = CONCAT13(uStack_100._3_1_,0xaa0000);
    uStack_100 = CONCAT22(uStack_100._2_2_,0xaaaa);
    FUN_0c99fdcc(uVar3,2,uStack_100);
    return uVar3;
  }
LAB_0c4eb416:
  FUN_0c12a8bc(auStack_68 + iVar2,iVar8,0x2cb417c4,0x2cc124d0,iStack_d0);
  uVar5 = Keyboard(0x2010cdf0);
  FUN_0c99fdf8(uVar3,uVar5,0x2cb417c4,auStack_68);
  uStack_100 = CONCAT13(uStack_100._3_1_,0xaaaaaa);
  FUN_0c99fdcc(uVar3,2,uStack_100);
  if ((iStack_cc - 0xcU & 0xff) < 0xc) {
    uVar5 = Keyboard(0x2010cef8);
    uVar7 = FUN_0c125c38(uRam2cd1a668);
    FUN_0c99fdf8(uVar3,uVar5,0x2cb4c0ac,uVar7);
    FUN_0c99fdcc(uVar3,1,0xaaaaaa);
    FUN_0c99fdcc(uVar3,2,0xaaaaaa);
    return uVar3;
  }
  uVar5 = Keyboard(0x2010cef8);
  uVar7 = FUN_0c125c38(uRam2cd1a66c);
  FUN_0c99fdf8(uVar3,uVar5,0x2cb4c0ac,uVar7);
  FUN_0c99fdcc(uVar3,1,0xaaaaaa);
  FUN_0c99fdcc(uVar3,2,0xaaaaaa);
  return uVar3;
}


