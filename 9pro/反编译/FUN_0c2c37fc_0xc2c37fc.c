//  @ 0xc2c37fc  (thumb)

void FUN_0c2c37fc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_r3;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar8;
  int *unaff_r10;
  
  if (((in_r3 - 1U < 3) || (*(int *)(unaff_r7 + 0x10) - 1U < 3)) ||
     (*(int *)(unaff_r7 + 0x14) - 1U < 3)) {
    iVar8 = *unaff_r10;
    if (iVar8 == 0) {
      uVar4 = 0x2c6d8504;
LAB_0c2c3824:
      uVar7 = 0x2c6d998f;
      uVar5 = 0x2c6e44b8;
      uVar2 = 3;
    }
    else {
      iRam200cf7f0 = func_0x0c071170(0x14);
      if (iRam200cf7f0 == 0) {
        uVar4 = 0x2c6d8f17;
        goto LAB_0c2c3824;
      }
      func_0x0c066740(iRam200cf7f0,0x14);
      func_0x0c06b0e8(6,0x2c6d8f73,0x2c6d8999,0x2c6d998f);
      iVar1 = iRam200cf7f0;
      func_0x0c06b0e8(6,0x2c6d8f92,0x2c6d8999,0x2c6d997f);
      if (iRam200cf8e0 != 0) {
        uVar4 = func_0x0c1f02b4(iVar8);
        *(undefined4 *)(iVar1 + 8) = uVar4;
        uVar2 = func_0x0c0645e0(0x2c6da6ea);
        func_0x0c1f5ad4(uVar4,0x2c6d8fb4,uVar2);
        func_0x0c1c1158(*(undefined4 *)(iVar1 + 8),&UNK_0c3448ed,7,0xc);
        func_0x0c1f67f8(*(undefined4 *)(iVar1 + 8),2);
        if (iRam200cf8e8 != 0) goto LAB_0c2c399c;
LAB_0c2c39d2:
        if (iRam200cf8d0 == 0) goto LAB_0c2c382a;
LAB_0c2c39dc:
        uVar4 = func_0x0c1f02b4(iVar8);
        *(undefined4 *)(iVar1 + 0x10) = uVar4;
        uVar2 = func_0x0c0645e0(0x2c6d8d2a);
        func_0x0c1f5ad4(uVar4,0x2c6d8fb4,uVar2);
        func_0x0c1c1158(*(undefined4 *)(iVar1 + 0x10),&UNK_0c3448ed,7,0xe);
        func_0x0c1f67f8(*(undefined4 *)(iVar1 + 0x10),2);
        goto LAB_0c2c382a;
      }
      if (iRam200cf8e8 != 0) {
LAB_0c2c399c:
        uVar4 = func_0x0c1f02b4(iVar8);
        *(undefined4 *)(iVar1 + 0xc) = uVar4;
        uVar2 = func_0x0c0645e0(0x2c6da6f9);
        func_0x0c1f5ad4(uVar4,0x2c6d8fb4,uVar2);
        func_0x0c1c1158(*(undefined4 *)(iVar1 + 0xc),&UNK_0c3448ed,7,0xd);
        func_0x0c1f67f8(*(undefined4 *)(iVar1 + 0xc),2);
        goto LAB_0c2c39d2;
      }
      if (iRam200cf8d0 != 0) goto LAB_0c2c39dc;
      uVar2 = 6;
      uVar7 = 0x2c6d997f;
      uVar5 = 0x2c6d8fde;
      uVar4 = 0x2c6d8fe8;
    }
    func_0x0c06b0e8(uVar2,uVar4,uVar5,uVar7);
  }
LAB_0c2c382a:
  if (0 < iRam200cff00) {
    iVar8 = *unaff_r10;
    if (iVar8 == 0) {
      uVar5 = 0x2c6d9970;
      uVar2 = 0x2c6e44b8;
      uVar4 = 0x2c6d8504;
    }
    else {
      iRam200cff04 = func_0x0c071170(0x60);
      if (iRam200cff04 == 0) {
        uVar5 = 0x2c6d9970;
        uVar2 = 0x2c6e44b8;
        uVar4 = 0x2c6d9008;
      }
      else {
        func_0x0c066740(iRam200cff04,0x60);
        iVar3 = func_0x0c1bf09c(iVar8);
        func_0x0c2cc314();
        func_0x0c1f0074(iVar3,0);
        iVar1 = iRam200cff04;
        func_0x0c06b0e8(6,0x2c6d9065,0x2c6da1a8,0x2c6d994c);
        if (iRam200cfef8 == 0) {
          uVar4 = func_0x0c0645e0(0x2c6da160);
          iRam200cfef8 = func_0x0c2a5720(iVar3,0x2c6d8d32,uVar4);
          func_0x0c2bd0bc(iRam200cfef8,iVar1,uRam200cfefc);
        }
        if (iVar3 != 0) {
          if (iRam200cf820 != 0) {
            setCurrentTarget();
          }
          *(undefined4 *)(unaff_r7 + 0xc) = 5;
          iRam200cf820 = func_0x0c435e6c(0x1e,0x2c6d90b3,iVar8,iVar3);
          goto LAB_0c2c384a;
        }
        uVar5 = 0x2c6d985d;
        uVar2 = 0x2c6cd16f;
        uVar4 = 0x2c6cd2a8;
      }
    }
    func_0x0c06b0e8(3,uVar4,uVar2,uVar5);
  }
LAB_0c2c384a:
  iVar8 = *unaff_r10;
  if (iVar8 == 0) {
    uVar4 = 0x2c6d8504;
LAB_0c2c385c:
    func_0x0c06b0e8(3,uVar4,0x2c6e44b8,0x2c6d993a);
  }
  else {
    iRam200cfe28 = func_0x0c071170(8);
    if (iRam200cfe28 == 0) {
      uVar4 = 0x2c6d8556;
      goto LAB_0c2c385c;
    }
    func_0x0c066740(iRam200cfe28,8);
    iRam200cfe20 = func_0x0c071170(0xc);
    if (iRam200cfe20 == 0) {
      uVar4 = 0x2c6d63ac;
      goto LAB_0c2c385c;
    }
    func_0x0c066740(iRam200cfe20,0xc);
    iVar1 = iRam200cfe20;
    uVar4 = func_0x0c3bdbdc(iVar8);
    *(undefined4 *)(iVar1 + 8) = uVar4;
    FUN_0c2c1ccc();
    if (iRam200cfe28 != 0) {
      func_0x0c3be6bc(*(undefined4 *)(iVar1 + 8),1);
      FUN_0c2a5a98(*(undefined4 *)(iVar1 + 8));
      func_0x0c1baf58(*(undefined4 *)(iVar1 + 8),0x150,0x27d1);
      func_0x0c1f0074(*(undefined4 *)(iVar1 + 8),0);
    }
  }
  if (((*(char *)(unaff_r6 + 0x12) == '\0') || (*unaff_r4 == 0)) ||
     (*(char *)(*unaff_r4 + 0x24) == '\0')) goto LAB_0c2c38c2;
  func_0x0c06b0e8(6,0x2c6d90c2,0x2c6e44b8,0x2c6d98e9);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  func_0x0c429208(unaff_r7 + 0xc);
  iVar8 = *(int *)(unaff_r7 + 0xc);
  if (iVar8 == 1) {
    piVar6 = (int *)0x200cf8e4;
LAB_0c2c3896:
    *(undefined4 *)(unaff_r6 + 10) = *(undefined4 *)(*piVar6 + 0x18);
    uRam200c9327 = 0;
  }
  else {
    if (iVar8 == 2) {
      piVar6 = (int *)0x200cf8ec;
      goto LAB_0c2c3896;
    }
    if (iVar8 == 3) {
      piVar6 = (int *)0x200cf8d4;
      goto LAB_0c2c3896;
    }
  }
  iVar8 = *unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x12) = 0;
  *(undefined1 *)(iVar8 + 0x24) = 0;
  FUN_0c2c0b04();
  func_0x0c45d498(0x200c9319);
  func_0x0c06b0e8(6,0x2c6d90dc,0x2c6e44b8,0x2c6d98e9);
LAB_0c2c38c2:
  func_0x0c472374(*(undefined4 *)(*unaff_r4 + 0x40));
  func_0x0c06b0e8(6,0x2c6d9114,0x2c6e44b8,0x2c6d9c19);
  uRam200cfd2c = 1;
  FUN_0c2c2f00();
  FUN_0c2c0750();
  FUN_0c2c1c6c(1);
  if (iRam200cfdec != 0) {
    *(byte *)(iRam200cfdec + 0x14) = *(byte *)(iRam200cfdec + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  if (iRam200cfe04 != 0) {
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  if (iRam200cfe40 == 0) {
    iRam200cfe40 = func_0x0c3dbca6(0x2c67306c,&UNK_0c34407d);
    func_0x0c06b0e8(6,0x2c6d9127,0x2c6e44b8,0x2c6d9e86);
  }
  func_0x0c06b0e8(6,0x2c6d9149,0x2c6e44b8,0x2c6d99d2);
  FUN_0c2a8e38();
  return;
}


