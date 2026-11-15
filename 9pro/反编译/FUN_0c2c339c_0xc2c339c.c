//  @ 0xc2c339c  (thumb)

void FUN_0c2c339c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar8;
  
  if (unaff_r6 == 0) {
    func_0x0c1c2784();
    *(undefined4 *)(unaff_r5 + 0xc) = 0;
    uVar1 = func_0x0c2a56ac();
    *(undefined4 *)(unaff_r5 + 0xc) = uVar1;
    func_0x0c1bafe2(uVar1,2);
    uVar1 = func_0x0c3be4e4(*(undefined4 *)(unaff_r5 + 0xc));
    *(undefined4 *)(unaff_r5 + 0x44) = uVar1;
    uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
  }
  else {
    uVar2 = FUN_0c2bd048();
    uVar1 = func_0x0c3be4e4();
    *(undefined4 *)(unaff_r5 + 0x44) = uVar1;
  }
  FUN_0c2a5b1c(uVar2,uVar1);
  func_0x0c3be628(*(undefined4 *)(unaff_r5 + 0x44),0,5);
  func_0x0c1c1158(*(undefined4 *)(unaff_r5 + 0x44),&UNK_0c3232c5,0x1b,0);
  uVar1 = func_0x0c3c0f74(*(undefined4 *)(unaff_r5 + 0x44),0xffff2750,1);
  *(undefined4 *)(*(int *)(unaff_r5 + 0x44) + 0x10) = uVar1;
  func_0x0c3be588(*(undefined4 *)(unaff_r5 + 0x44),0x3034);
  FUN_0c2c08e0(*(undefined4 *)(unaff_r5 + 0x44),0);
  if (unaff_r6 != 0) {
    func_0x0c3c86a4(*(undefined4 *)(unaff_r5 + 0xc));
  }
  func_0x0c1bba44(*(undefined4 *)(unaff_r5 + 0xc),1);
  iVar8 = *unaff_r4;
  if (*(int *)(iVar8 + 0x34) == 0) {
    uVar1 = func_0x0c1bf09c();
    iVar4 = *unaff_r4;
    *(undefined4 *)(iVar8 + 0x34) = uVar1;
    func_0x0c1baf58(*(undefined4 *)(iVar4 + 0x34),0x130,0x59);
    func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x34),2,0,0xe5);
    func_0x0c1f0074(*(undefined4 *)(*unaff_r4 + 0x34),0,0);
    func_0x0c1c309a(*(undefined4 *)(*unaff_r4 + 0x34),0,0);
    func_0x0c1c2faa(*(undefined4 *)(*unaff_r4 + 0x34),0,0);
    uVar2 = *(undefined4 *)(*unaff_r4 + 0x34);
    uVar1 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uVar2,uVar1,0);
    func_0x0c1c2f4a(*(undefined4 *)(*unaff_r4 + 0x34),0xff,0);
    func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 0x34),0x10);
    func_0x0c1be9ee(*(undefined4 *)(*unaff_r4 + 0x34),0);
    uVar1 = func_0x0c1debbc(*(undefined4 *)(*unaff_r4 + 0x34));
    func_0x0c1b913a(uVar1,0x130);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    uVar2 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c308a(uVar1,2,0);
    uVar1 = func_0x0c1debbc(*(undefined4 *)(*unaff_r4 + 0x34));
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c1bafe2(uVar1,5,0,0);
    func_0x0c1c303a(uVar1,0xff999999,0);
    uVar2 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c308a(uVar1,2,0);
    FUN_0c2c1df0();
    FUN_0c2c1e8c(*(undefined4 *)(*unaff_r4 + 0x34));
  }
  if (*(int *)(unaff_r5 + 0x2c) == 0) {
    uVar1 = func_0x0c1debbc();
    *(undefined4 *)(unaff_r5 + 0x2c) = uVar1;
    uVar2 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c303a(*(undefined4 *)(unaff_r5 + 0x2c),0xff999999,0);
    func_0x0c1c308a(*(undefined4 *)(unaff_r5 + 0x2c),2,0);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x2c);
    uVar1 = func_0x0c0645e0(0x2c6d8c3a);
    func_0x0c1e3e08(uVar2,uVar1);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r5 + 0x2c),2,0,0x102);
    func_0x0c1bba44(*(undefined4 *)(unaff_r5 + 0x2c),1);
  }
  if (*(int *)(unaff_r5 + 0x1c) == 0) {
    uVar1 = func_0x0c1debbc();
    *(undefined4 *)(unaff_r5 + 0x1c) = uVar1;
    func_0x0c1b913a(uVar1,0x130);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x1c);
    uVar1 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar2,uVar1,0);
    func_0x0c1c303a(*(undefined4 *)(unaff_r5 + 0x1c),0xff666666,0);
    func_0x0c1c308a(*(undefined4 *)(unaff_r5 + 0x1c),2,0);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r5 + 0x1c),2,0,0x148);
    func_0x0c1bba44(*(undefined4 *)(unaff_r5 + 0x1c),1);
    func_0x0c1e44d8(*(undefined4 *)(unaff_r5 + 0x1c),3);
  }
  if (*(int *)(unaff_r5 + 0x30) == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar1 = func_0x0c1debbc();
    *(undefined4 *)(unaff_r5 + 0x30) = uVar1;
    func_0x0c1b913a(uVar1,0x130);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x30);
    uVar1 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar2,uVar1,*(undefined4 *)(unaff_r7 + 4));
    uVar2 = *(undefined4 *)(unaff_r5 + 0x30);
    uVar1 = func_0x0c0645e0(0x2c6d8cd5);
    func_0x0c1e3e08(uVar2,uVar1);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r5 + 0x30),2,*(undefined4 *)(unaff_r7 + 4),0xe4);
    func_0x0c1bba44(*(undefined4 *)(unaff_r5 + 0x30),1);
  }
  uVar1 = func_0x0c1f0224();
  *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
  func_0x0c1baf58(uVar1,0x130,0x27d1);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x14);
  uVar1 = func_0x0c2f3b20(0x200cba94);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar1 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar2,*(undefined4 *)(unaff_r7 + 4),uVar1,0x2c62996e);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x14);
  uVar1 = func_0x0c2f3b20(0x200c9cac);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar1 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar2,*(undefined4 *)(unaff_r7 + 4),uVar1,0x2c62996e);
  func_0x0c1bba44(*(undefined4 *)(unaff_r5 + 0x14),1);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r5 + 0x14),2,0,0x109);
  uVar1 = func_0x0c3b64cc(*(undefined4 *)(unaff_r5 + 0x14));
  *(undefined4 *)(unaff_r5 + 0x18) = uVar1;
  func_0x0c3b6500(uVar1,0x200ab810,1);
  func_0x0c3b6610(*(undefined4 *)(unaff_r5 + 0x18),0);
  func_0x0c472374(*(undefined4 *)(unaff_r5 + 0x18));
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(unaff_r5 + 0x38) = uVar1;
  func_0x0c1b913a(uVar1,0x130);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x38);
  uVar1 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar1,0);
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c303a(*(undefined4 *)(unaff_r5 + 0x38),uVar1,0);
  func_0x0c1c308a(*(undefined4 *)(unaff_r5 + 0x38),2,0);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x38);
  uVar1 = func_0x0c0645e0(0x2c6d8d15);
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r5 + 0x38),2,0,0xe5);
  func_0x0c1bba44(*(undefined4 *)(unaff_r5 + 0x38),1);
  uVar1 = func_0x0c3be7dc();
  *(undefined4 *)(unaff_r5 + 0x3c) = uVar1;
  uVar2 = func_0x0c0645e0(0x2c6d8d1f);
  func_0x0c3c3b06(uVar1,uVar2);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x3c);
  uVar1 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar2,uVar1,0);
  func_0x0c1baf58(*(undefined4 *)(unaff_r5 + 0x3c),0x144,0x50);
  func_0x0c3c3aac(*(undefined4 *)(unaff_r5 + 0x3c),0xb4,0x50);
  func_0x0c1c1158(*(undefined4 *)(unaff_r5 + 0x3c),&UNK_0c3432d9,7,0);
  func_0x0c1bba44(*(undefined4 *)(unaff_r5 + 0x3c),1);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r5 + 0x3c),2,0,0x154);
  uVar1 = *(undefined4 *)(*(int *)(unaff_r5 + 0x3c) + 0x68);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  func_0x0c1b913a(uVar1,0x116);
  func_0x0c1e44d8(*(undefined4 *)(unaff_r7 + 4),3);
  func_0x0c1c308a(*(undefined4 *)(unaff_r7 + 4),2,0);
  func_0x0c1c303a(*(undefined4 *)(unaff_r7 + 4),0xffff2750,0);
  func_0x0c1c2f3a(*(undefined4 *)(unaff_r7 + 4),0xff222222,0);
  if ((cRam200c9319 != '\x02') || (cRam200c931e != '\x02')) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    func_0x0c429208(unaff_r7 + 0xc);
    iVar8 = iRam200cf8f8;
    if ((*(int *)(unaff_r7 + 0xc) - 1U < 3) ||
       ((*(int *)(unaff_r7 + 0x10) - 1U < 3 || (*(int *)(unaff_r7 + 0x14) - 1U < 3)))) {
      if (iRam200cf8f8 == 0) {
        uVar1 = 0x2c6d8504;
LAB_0c2c3824:
        uVar7 = 0x2c6d998f;
        uVar5 = 0x2c6e44b8;
        uVar2 = 3;
      }
      else {
        iRam200cf7f0 = func_0x0c071170(0x14);
        if (iRam200cf7f0 == 0) {
          uVar1 = 0x2c6d8f17;
          goto LAB_0c2c3824;
        }
        func_0x0c066740(iRam200cf7f0,0x14);
        func_0x0c06b0e8(6,0x2c6d8f73,0x2c6d8999,0x2c6d998f);
        iVar4 = iRam200cf7f0;
        func_0x0c06b0e8(6,0x2c6d8f92,0x2c6d8999,0x2c6d997f);
        if (iRam200cf8e0 != 0) {
          uVar1 = func_0x0c1f02b4(iVar8);
          *(undefined4 *)(iVar4 + 8) = uVar1;
          uVar2 = func_0x0c0645e0(0x2c6da6ea);
          func_0x0c1f5ad4(uVar1,0x2c6d8fb4,uVar2);
          func_0x0c1c1158(*(undefined4 *)(iVar4 + 8),&UNK_0c3448ed,7,0xc);
          func_0x0c1f67f8(*(undefined4 *)(iVar4 + 8),2);
          if (iRam200cf8e8 != 0) goto LAB_0c2c399c;
LAB_0c2c39d2:
          if (iRam200cf8d0 == 0) goto LAB_0c2c382a;
LAB_0c2c39dc:
          uVar1 = func_0x0c1f02b4(iVar8);
          *(undefined4 *)(iVar4 + 0x10) = uVar1;
          uVar2 = func_0x0c0645e0(0x2c6d8d2a);
          func_0x0c1f5ad4(uVar1,0x2c6d8fb4,uVar2);
          func_0x0c1c1158(*(undefined4 *)(iVar4 + 0x10),&UNK_0c3448ed,7,0xe);
          func_0x0c1f67f8(*(undefined4 *)(iVar4 + 0x10),2);
          goto LAB_0c2c382a;
        }
        if (iRam200cf8e8 != 0) {
LAB_0c2c399c:
          uVar1 = func_0x0c1f02b4(iVar8);
          *(undefined4 *)(iVar4 + 0xc) = uVar1;
          uVar2 = func_0x0c0645e0(0x2c6da6f9);
          func_0x0c1f5ad4(uVar1,0x2c6d8fb4,uVar2);
          func_0x0c1c1158(*(undefined4 *)(iVar4 + 0xc),&UNK_0c3448ed,7,0xd);
          func_0x0c1f67f8(*(undefined4 *)(iVar4 + 0xc),2);
          goto LAB_0c2c39d2;
        }
        if (iRam200cf8d0 != 0) goto LAB_0c2c39dc;
        uVar2 = 6;
        uVar7 = 0x2c6d997f;
        uVar5 = 0x2c6d8fde;
        uVar1 = 0x2c6d8fe8;
      }
      func_0x0c06b0e8(uVar2,uVar1,uVar5,uVar7);
    }
  }
LAB_0c2c382a:
  iVar8 = iRam200cf8f8;
  if (0 < iRam200cff00) {
    if (iRam200cf8f8 == 0) {
      uVar5 = 0x2c6d9970;
      uVar2 = 0x2c6e44b8;
      uVar1 = 0x2c6d8504;
    }
    else {
      iRam200cff04 = func_0x0c071170(0x60);
      if (iRam200cff04 == 0) {
        uVar5 = 0x2c6d9970;
        uVar2 = 0x2c6e44b8;
        uVar1 = 0x2c6d9008;
      }
      else {
        func_0x0c066740(iRam200cff04,0x60);
        iVar3 = func_0x0c1bf09c(iVar8);
        func_0x0c2cc314();
        func_0x0c1f0074(iVar3,0);
        iVar4 = iRam200cff04;
        func_0x0c06b0e8(6,0x2c6d9065,0x2c6da1a8,0x2c6d994c);
        if (iRam200cfef8 == 0) {
          uVar1 = func_0x0c0645e0(0x2c6da160);
          iRam200cfef8 = func_0x0c2a5720(iVar3,0x2c6d8d32,uVar1);
          func_0x0c2bd0bc(iRam200cfef8,iVar4,uRam200cfefc);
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
        uVar1 = 0x2c6cd2a8;
      }
    }
    func_0x0c06b0e8(3,uVar1,uVar2,uVar5);
  }
LAB_0c2c384a:
  iVar8 = iRam200cf8f8;
  if (iRam200cf8f8 == 0) {
    uVar1 = 0x2c6d8504;
LAB_0c2c385c:
    func_0x0c06b0e8(3,uVar1,0x2c6e44b8,0x2c6d993a);
  }
  else {
    iRam200cfe28 = func_0x0c071170(8);
    if (iRam200cfe28 == 0) {
      uVar1 = 0x2c6d8556;
      goto LAB_0c2c385c;
    }
    func_0x0c066740(iRam200cfe28,8);
    iRam200cfe20 = func_0x0c071170(0xc);
    if (iRam200cfe20 == 0) {
      uVar1 = 0x2c6d63ac;
      goto LAB_0c2c385c;
    }
    func_0x0c066740(iRam200cfe20,0xc);
    iVar4 = iRam200cfe20;
    uVar1 = func_0x0c3bdbdc(iVar8);
    *(undefined4 *)(iVar4 + 8) = uVar1;
    FUN_0c2c1ccc();
    if (iRam200cfe28 != 0) {
      func_0x0c3be6bc(*(undefined4 *)(iVar4 + 8),1);
      FUN_0c2a5a98(*(undefined4 *)(iVar4 + 8));
      func_0x0c1baf58(*(undefined4 *)(iVar4 + 8),0x150,0x27d1);
      func_0x0c1f0074(*(undefined4 *)(iVar4 + 8),0);
    }
  }
  if (((cRam200c932b == '\0') || (*unaff_r4 == 0)) || (*(char *)(*unaff_r4 + 0x24) == '\0'))
  goto LAB_0c2c38c2;
  func_0x0c06b0e8(6,0x2c6d90c2,0x2c6e44b8,0x2c6d98e9);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  func_0x0c429208(unaff_r7 + 0xc);
  iVar8 = *(int *)(unaff_r7 + 0xc);
  if (iVar8 == 1) {
    piVar6 = (int *)0x200cf8e4;
LAB_0c2c3896:
    uRam200c9323 = *(undefined4 *)(*piVar6 + 0x18);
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
  cRam200c932b = '\0';
  *(undefined1 *)(*unaff_r4 + 0x24) = 0;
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


