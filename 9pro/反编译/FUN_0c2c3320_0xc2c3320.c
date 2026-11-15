//  @ 0xc2c3320  (thumb)

void FUN_0c2c3320(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = iRam200cf900;
  if (iRam200cf900 == 0) {
    uVar5 = 0x2c6d9aff;
    uVar4 = 0x2c6d8efe;
LAB_0c2c3334:
    func_0x0c06b0e8(3,uVar4,0x2c6e44b8,uVar5);
    return;
  }
  iVar9 = *(int *)(iRam200cf900 + 8);
  if (iVar9 == 0) {
    uVar5 = 0x2c6d99d2;
    uVar4 = 0x2c68f4b5;
    goto LAB_0c2c3334;
  }
  if (*(int *)(iRam200cf900 + 0xc) == 0) {
    uVar4 = func_0x0c3c8688(iVar9);
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
    func_0x0c1bafe2(uVar4,2,0);
    iVar3 = func_0x0c3cf448(*(undefined4 *)(iVar1 + 0xc),0x150,0xd0,0,4);
    if (iVar3 == 0) {
      func_0x0c1c2784();
      *(undefined4 *)(iVar1 + 0xc) = 0;
      uVar4 = func_0x0c2a56ac(iVar9);
      *(undefined4 *)(iVar1 + 0xc) = uVar4;
      func_0x0c1bafe2(uVar4,2,0,0);
      uVar4 = func_0x0c3be4e4(*(undefined4 *)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0x44) = uVar4;
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
    }
    else {
      uVar5 = FUN_0c2bd048(*(undefined4 *)(iVar1 + 0xc));
      uVar4 = func_0x0c3be4e4();
      *(undefined4 *)(iVar1 + 0x44) = uVar4;
    }
    FUN_0c2a5b1c(uVar5,uVar4);
    func_0x0c3be628(*(undefined4 *)(iVar1 + 0x44),0,5);
    func_0x0c1c1158(*(undefined4 *)(iVar1 + 0x44),&UNK_0c3232c5,0x1b,0);
    uVar4 = func_0x0c3c0f74(*(undefined4 *)(iVar1 + 0x44),0xffff2750,1);
    *(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x10) = uVar4;
    func_0x0c3be588(*(undefined4 *)(iVar1 + 0x44),0x3034);
    FUN_0c2c08e0(*(undefined4 *)(iVar1 + 0x44),0);
    if (iVar3 != 0) {
      func_0x0c3c86a4(*(undefined4 *)(iVar1 + 0xc));
    }
    func_0x0c1bba44(*(undefined4 *)(iVar1 + 0xc),1);
  }
  iVar3 = iRam200cf900;
  if (*(int *)(iRam200cf900 + 0x34) == 0) {
    uVar4 = func_0x0c1bf09c(iVar9);
    iVar2 = iRam200cf900;
    *(undefined4 *)(iVar3 + 0x34) = uVar4;
    func_0x0c1baf58(*(undefined4 *)(iVar2 + 0x34),0x130,0x59);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x34),2,0,0xe5);
    func_0x0c1f0074(*(undefined4 *)(iRam200cf900 + 0x34),0,0);
    func_0x0c1c309a(*(undefined4 *)(iRam200cf900 + 0x34),0,0);
    func_0x0c1c2faa(*(undefined4 *)(iRam200cf900 + 0x34),0,0);
    uVar5 = *(undefined4 *)(iRam200cf900 + 0x34);
    uVar4 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uVar5,uVar4,0);
    func_0x0c1c2f4a(*(undefined4 *)(iRam200cf900 + 0x34),0xff,0);
    func_0x0c1bbaba(*(undefined4 *)(iRam200cf900 + 0x34),0x10);
    func_0x0c1be9ee(*(undefined4 *)(iRam200cf900 + 0x34),0);
    uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200cf900 + 0x34));
    func_0x0c1b913a(uVar4,0x130);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar4,uVar5,0);
    uVar5 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c308a(uVar4,2,0);
    uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200cf900 + 0x34));
    func_0x0c1b913a(uVar4,0x130);
    func_0x0c1bafe2(uVar4,5,0,0);
    func_0x0c1c303a(uVar4,0xff999999,0);
    uVar5 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c308a(uVar4,2,0);
    FUN_0c2c1df0();
    FUN_0c2c1e8c(*(undefined4 *)(iRam200cf900 + 0x34));
  }
  if (*(int *)(iVar1 + 0x2c) == 0) {
    uVar4 = func_0x0c1debbc(iVar9);
    *(undefined4 *)(iVar1 + 0x2c) = uVar4;
    uVar5 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c303a(*(undefined4 *)(iVar1 + 0x2c),0xff999999,0);
    func_0x0c1c308a(*(undefined4 *)(iVar1 + 0x2c),2,0);
    uVar5 = *(undefined4 *)(iVar1 + 0x2c);
    uVar4 = func_0x0c0645e0(0x2c6d8c3a);
    func_0x0c1e3e08(uVar5,uVar4);
    func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x2c),2,0,0x102);
    func_0x0c1bba44(*(undefined4 *)(iVar1 + 0x2c),1);
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    uVar4 = func_0x0c1debbc(iVar9);
    *(undefined4 *)(iVar1 + 0x1c) = uVar4;
    func_0x0c1b913a(uVar4,0x130);
    uVar5 = *(undefined4 *)(iVar1 + 0x1c);
    uVar4 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar5,uVar4,0);
    func_0x0c1c303a(*(undefined4 *)(iVar1 + 0x1c),0xff666666,0);
    func_0x0c1c308a(*(undefined4 *)(iVar1 + 0x1c),2,0);
    func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x1c),2,0,0x148);
    func_0x0c1bba44(*(undefined4 *)(iVar1 + 0x1c),1);
    func_0x0c1e44d8(*(undefined4 *)(iVar1 + 0x1c),3);
  }
  if (*(int *)(iVar1 + 0x30) == 0) {
    uVar4 = func_0x0c1debbc(iVar9);
    *(undefined4 *)(iVar1 + 0x30) = uVar4;
    func_0x0c1b913a(uVar4,0x130);
    uVar5 = *(undefined4 *)(iVar1 + 0x30);
    uVar4 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar5,uVar4,0);
    uVar5 = *(undefined4 *)(iVar1 + 0x30);
    uVar4 = func_0x0c0645e0(0x2c6d8cd5);
    func_0x0c1e3e08(uVar5,uVar4);
    func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x30),2,0,0xe4);
    func_0x0c1bba44(*(undefined4 *)(iVar1 + 0x30),1);
  }
  uVar4 = func_0x0c1f0224(iVar9);
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  func_0x0c1baf58(uVar4,0x130,0x27d1);
  uVar8 = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = func_0x0c2f3b20(0x200cba94);
  uVar5 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar8,uVar4,uVar5,0x2c62996e);
  uVar8 = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = func_0x0c2f3b20(0x200c9cac);
  uVar5 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar8,uVar4,uVar5,0x2c62996e);
  func_0x0c1bba44(*(undefined4 *)(iVar1 + 0x14),1);
  func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x14),2,0,0x109);
  uVar4 = func_0x0c3b64cc(*(undefined4 *)(iVar1 + 0x14));
  *(undefined4 *)(iVar1 + 0x18) = uVar4;
  func_0x0c3b6500(uVar4,0x200ab810,1);
  func_0x0c3b6610(*(undefined4 *)(iVar1 + 0x18),0);
  func_0x0c472374(*(undefined4 *)(iVar1 + 0x18));
  uVar4 = func_0x0c1debbc(iVar9);
  *(undefined4 *)(iVar1 + 0x38) = uVar4;
  func_0x0c1b913a(uVar4,0x130);
  uVar5 = *(undefined4 *)(iVar1 + 0x38);
  uVar4 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar5,uVar4,0);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(*(undefined4 *)(iVar1 + 0x38),uVar4,0);
  func_0x0c1c308a(*(undefined4 *)(iVar1 + 0x38),2,0);
  uVar5 = *(undefined4 *)(iVar1 + 0x38);
  uVar4 = func_0x0c0645e0(0x2c6d8d15);
  func_0x0c1e3e08(uVar5,uVar4);
  func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x38),2,0,0xe5);
  func_0x0c1bba44(*(undefined4 *)(iVar1 + 0x38),1);
  uVar4 = func_0x0c3be7dc(iVar9);
  *(undefined4 *)(iVar1 + 0x3c) = uVar4;
  uVar5 = func_0x0c0645e0(0x2c6d8d1f);
  func_0x0c3c3b06(uVar4,uVar5);
  uVar5 = *(undefined4 *)(iVar1 + 0x3c);
  uVar4 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar5,uVar4,0);
  func_0x0c1baf58(*(undefined4 *)(iVar1 + 0x3c),0x144,0x50);
  func_0x0c3c3aac(*(undefined4 *)(iVar1 + 0x3c),0xb4,0x50);
  func_0x0c1c1158(*(undefined4 *)(iVar1 + 0x3c),&UNK_0c3432d9,7,0);
  func_0x0c1bba44(*(undefined4 *)(iVar1 + 0x3c),1);
  func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x3c),2,0,0x154);
  uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x3c) + 0x68);
  func_0x0c1b913a(uVar4,0x116);
  func_0x0c1e44d8(uVar4,3);
  func_0x0c1c308a(uVar4,2,0);
  func_0x0c1c303a(uVar4,0xffff2750,0);
  func_0x0c1c2f3a(uVar4,0xff222222,0);
  if ((cRam200c9319 != '\x02') || (cRam200c931e != '\x02')) {
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    func_0x0c429208(&iStack_34);
    iVar1 = iRam200cf8f8;
    if ((iStack_34 - 1U < 3) || ((iStack_30 - 1U < 3 || (iStack_2c - 1U < 3)))) {
      if (iRam200cf8f8 == 0) {
        uVar4 = 0x2c6d8504;
LAB_0c2c3824:
        uVar7 = 0x2c6d998f;
        uVar8 = 0x2c6e44b8;
        uVar5 = 3;
      }
      else {
        iRam200cf7f0 = func_0x0c071170(0x14);
        if (iRam200cf7f0 == 0) {
          uVar4 = 0x2c6d8f17;
          goto LAB_0c2c3824;
        }
        func_0x0c066740(iRam200cf7f0,0x14);
        func_0x0c06b0e8(6,0x2c6d8f73,0x2c6d8999,0x2c6d998f);
        iVar9 = iRam200cf7f0;
        func_0x0c06b0e8(6,0x2c6d8f92,0x2c6d8999,0x2c6d997f);
        if (iRam200cf8e0 != 0) {
          uVar4 = func_0x0c1f02b4(iVar1);
          *(undefined4 *)(iVar9 + 8) = uVar4;
          uVar5 = func_0x0c0645e0(0x2c6da6ea);
          func_0x0c1f5ad4(uVar4,0x2c6d8fb4,uVar5,0,0,0,0);
          func_0x0c1c1158(*(undefined4 *)(iVar9 + 8),&UNK_0c3448ed,7,0xc);
          func_0x0c1f67f8(*(undefined4 *)(iVar9 + 8),2);
          if (iRam200cf8e8 != 0) goto LAB_0c2c399c;
LAB_0c2c39d2:
          if (iRam200cf8d0 == 0) goto LAB_0c2c382a;
LAB_0c2c39dc:
          uVar4 = func_0x0c1f02b4(iVar1);
          *(undefined4 *)(iVar9 + 0x10) = uVar4;
          uVar5 = func_0x0c0645e0(0x2c6d8d2a);
          func_0x0c1f5ad4(uVar4,0x2c6d8fb4,uVar5,0,0,0,0);
          func_0x0c1c1158(*(undefined4 *)(iVar9 + 0x10),&UNK_0c3448ed,7,0xe);
          func_0x0c1f67f8(*(undefined4 *)(iVar9 + 0x10),2);
          goto LAB_0c2c382a;
        }
        if (iRam200cf8e8 != 0) {
LAB_0c2c399c:
          uVar4 = func_0x0c1f02b4(iVar1);
          *(undefined4 *)(iVar9 + 0xc) = uVar4;
          uVar5 = func_0x0c0645e0(0x2c6da6f9);
          func_0x0c1f5ad4(uVar4,0x2c6d8fb4,uVar5,0,0,0,0);
          func_0x0c1c1158(*(undefined4 *)(iVar9 + 0xc),&UNK_0c3448ed,7,0xd);
          func_0x0c1f67f8(*(undefined4 *)(iVar9 + 0xc),2);
          goto LAB_0c2c39d2;
        }
        if (iRam200cf8d0 != 0) goto LAB_0c2c39dc;
        uVar5 = 6;
        uVar7 = 0x2c6d997f;
        uVar8 = 0x2c6d8fde;
        uVar4 = 0x2c6d8fe8;
      }
      func_0x0c06b0e8(uVar5,uVar4,uVar8,uVar7);
    }
  }
LAB_0c2c382a:
  iVar1 = iRam200cf8f8;
  if (0 < iRam200cff00) {
    if (iRam200cf8f8 == 0) {
      uVar8 = 0x2c6d9970;
      uVar5 = 0x2c6e44b8;
      uVar4 = 0x2c6d8504;
    }
    else {
      iRam200cff04 = func_0x0c071170(0x60);
      if (iRam200cff04 == 0) {
        uVar8 = 0x2c6d9970;
        uVar5 = 0x2c6e44b8;
        uVar4 = 0x2c6d9008;
      }
      else {
        func_0x0c066740(iRam200cff04,0x60);
        iVar3 = func_0x0c1bf09c(iVar1);
        func_0x0c2cc314();
        func_0x0c1f0074(iVar3,0);
        iVar9 = iRam200cff04;
        func_0x0c06b0e8(6,0x2c6d9065,0x2c6da1a8,0x2c6d994c,*(undefined2 *)(iRam200cfefc + 10),
                        *(undefined2 *)(iRam200cfefc + 0xc),*(undefined2 *)(iRam200cfefc + 0xe),
                        *(undefined2 *)(iRam200cfefc + 0x10),*(undefined2 *)(iRam200cfefc + 0x12));
        if (iRam200cfef8 == 0) {
          uVar4 = func_0x0c0645e0(0x2c6da160);
          iRam200cfef8 = func_0x0c2a5720(iVar3,0x2c6d8d32,uVar4);
          func_0x0c2bd0bc(iRam200cfef8,iVar9,iRam200cfefc);
        }
        if (iVar3 != 0) {
          if (iRam200cf820 != 0) {
            setCurrentTarget();
          }
          iStack_34 = 5;
          iRam200cf820 = func_0x0c435e6c(0x1e,0x2c6d90b3,iVar1,iVar3,&iStack_34);
          goto LAB_0c2c384a;
        }
        uVar8 = 0x2c6d985d;
        uVar5 = 0x2c6cd16f;
        uVar4 = 0x2c6cd2a8;
      }
    }
    func_0x0c06b0e8(3,uVar4,uVar5,uVar8);
  }
LAB_0c2c384a:
  iVar1 = iRam200cf8f8;
  if (iRam200cf8f8 == 0) {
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
    iVar9 = iRam200cfe20;
    uVar4 = func_0x0c3bdbdc(iVar1);
    *(undefined4 *)(iVar9 + 8) = uVar4;
    FUN_0c2c1ccc();
    if (iRam200cfe28 != 0) {
      func_0x0c3be6bc(*(undefined4 *)(iVar9 + 8),1);
      FUN_0c2a5a98(*(undefined4 *)(iVar9 + 8));
      func_0x0c1baf58(*(undefined4 *)(iVar9 + 8),0x150,0x27d1);
      func_0x0c1f0074(*(undefined4 *)(iVar9 + 8),0);
    }
  }
  if (((cRam200c932b == '\0') || (iRam200cf900 == 0)) || (*(char *)(iRam200cf900 + 0x24) == '\0'))
  goto LAB_0c2c38c2;
  func_0x0c06b0e8(6,0x2c6d90c2,0x2c6e44b8,0x2c6d98e9);
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  func_0x0c429208(&iStack_34);
  if (iStack_34 == 1) {
    piVar6 = (int *)0x200cf8e4;
LAB_0c2c3896:
    uRam200c9323 = *(undefined4 *)(*piVar6 + 0x18);
    uRam200c9327 = 0;
  }
  else {
    if (iStack_34 == 2) {
      piVar6 = (int *)0x200cf8ec;
      goto LAB_0c2c3896;
    }
    if (iStack_34 == 3) {
      piVar6 = (int *)0x200cf8d4;
      goto LAB_0c2c3896;
    }
  }
  cRam200c932b = '\0';
  *(undefined1 *)(iRam200cf900 + 0x24) = 0;
  FUN_0c2c0b04();
  func_0x0c45d498(0x200c9319);
  func_0x0c06b0e8(6,0x2c6d90dc,0x2c6e44b8,0x2c6d98e9);
LAB_0c2c38c2:
  func_0x0c472374(*(undefined4 *)(iRam200cf900 + 0x40));
  func_0x0c06b0e8(6,0x2c6d9114,0x2c6e44b8,0x2c6d9c19,1);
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


