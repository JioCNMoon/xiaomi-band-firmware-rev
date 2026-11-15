// adapter_discovery_state_changed_callback @ 0xc20a554  (thumb)

void adapter_discovery_state_changed_callback(int *param_1)

{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  char acStack_1d8 [8];
  int iStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1bc;
  undefined1 auStack_1b8 [20];
  uint uStack_1a4;
  undefined1 auStack_1a0 [20];
  undefined1 auStack_18c [12];
  uint *puStack_180;
  int iStack_17c;
  int iStack_178;
  undefined1 auStack_160 [4];
  uint *puStack_15c;
  uint *puStack_158;
  uint *puStack_154;
  int iStack_150;
  int iStack_14c;
  undefined1 auStack_134 [4];
  uint *puStack_130;
  uint *puStack_12c;
  uint *puStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  int *piStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined4 uStack_ac;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined *puStack_a0;
  undefined *puStack_9c;
  
  if (param_1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6958dc,0x2c695608,0x2c696a16);
    return;
  }
  func_0x0c4349c0(auStack_c4,0,0x9c);
  uStack_c8 = 0x1b0000;
  uStack_a4 = 10;
  uStack_bc = 1;
  uStack_bb = 9;
  uStack_ac = 5;
  uStack_a3 = 0x20;
  puStack_a0 = &UNK_0c28b779;
  puStack_9c = &UNK_0c287ded;
  piStack_c0 = param_1;
  iVar1 = func_0x0c3e39b4(&uStack_c8);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c695900,0x2c695608,0x2c696a16);
  }
  func_0x0c066740(0x200ca8d8,0x58);
  uVar12 = param_1[3];
  func_0x0c06b0e8(6,0x2c695939,0x2c695608,0x2c696a16,uVar12 | 0x80000000,0xd);
  uRam200ca8dc = 0xd;
  uRam200ca8d8 = uVar12 | 0x80000000;
  func_0x0c03b094(0,&iStack_1d0);
  iStack_108 = iStack_1d0;
  uStack_104 = uStack_1cc;
  func_0x0c0712d4(&iStack_108,auStack_18c);
  iStack_108 = param_1[3];
  uStack_104 = 0;
  func_0x0c0712d4(&iStack_108,auStack_160);
  iStack_108 = param_1[4];
  uStack_104 = 0;
  func_0x0c0712d4(&iStack_108,auStack_134);
  func_0x0c4349c0(&iStack_108,0,0x40);
  puVar6 = puStack_154;
  uVar12 = (uint)*(byte *)(param_1 + 5);
  if (uVar12 == 0) {
    func_0x0c2ea340(acStack_1d8,9);
    if (acStack_1d8[0] == '\x01') {
      uStack_1bc = uVar12;
      func_0x0c4349c0(auStack_1b8,0,0x14);
      uStack_1a4 = uVar12;
      func_0x0c4349c0(auStack_1a0,0,0x14);
      if ((int)puStack_158 < 0xc) {
        if (puStack_158 == (uint *)0x0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar10 = func_0x0c0645e0(0x2c6955fe);
            puVar6 = puStack_15c;
            puVar11 = (uint *)0xc;
          }
          else {
            uVar10 = func_0x0c0645e0(0x2c692ecb);
            puVar6 = (uint *)0xc;
            puVar11 = puStack_15c;
          }
        }
        else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar10 = func_0x0c0645e0(0x2c6955fe);
          puVar6 = puStack_15c;
          puVar11 = puStack_158;
        }
        else {
          uVar10 = func_0x0c0645e0(0x2c692ecb);
          puVar6 = puStack_158;
          puVar11 = puStack_15c;
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar10 = func_0x0c0645e0(0x2c6955eb);
        puVar6 = puStack_15c;
        puVar11 = puStack_158;
        if (puStack_158 != (uint *)0xc) {
          puVar6 = puStack_15c;
          puVar11 = puStack_158 + -3;
        }
      }
      else {
        uVar10 = func_0x0c0645e0(0x2c692eba);
        puVar6 = puStack_158;
        puVar11 = puStack_15c;
        if (puStack_158 != (uint *)0xc) {
          puVar6 = puStack_158 + -3;
        }
      }
      func_0x0c068350(&uStack_1bc,0x18,uVar10,puVar6,puVar11);
      if ((int)puStack_12c < 0xc) {
        if (puStack_12c == (uint *)0x0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar10 = func_0x0c0645e0(0x2c6955fe);
            puVar6 = puStack_130;
            puVar11 = (uint *)0xc;
          }
          else {
            uVar10 = func_0x0c0645e0(0x2c692ecb);
            puVar6 = (uint *)0xc;
            puVar11 = puStack_130;
          }
        }
        else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar10 = func_0x0c0645e0(0x2c6955fe);
          puVar6 = puStack_130;
          puVar11 = puStack_12c;
        }
        else {
          uVar10 = func_0x0c0645e0(0x2c692ecb);
          puVar6 = puStack_12c;
          puVar11 = puStack_130;
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar10 = func_0x0c0645e0(0x2c6955eb);
        puVar6 = puStack_130;
        puVar11 = puStack_12c;
        if (puStack_12c != (uint *)0xc) {
          puVar6 = puStack_130;
          puVar11 = puStack_12c + -3;
        }
      }
      else {
        uVar10 = func_0x0c0645e0(0x2c692eba);
        puVar6 = puStack_12c;
        puVar11 = puStack_130;
        if (puStack_12c != (uint *)0xc) {
          puVar6 = puStack_12c + -3;
        }
      }
      func_0x0c068350(&uStack_1a4,0x18,uVar10,puVar6,puVar11);
      puVar13 = &uStack_1bc;
      puVar2 = &uStack_1a4;
      if (((puStack_154 == puStack_128) && (iStack_124 == iStack_150)) && (iStack_14c == iStack_120)
         ) {
        if (((puStack_154 != puStack_180) || (iStack_17c != iStack_124)) ||
           (iStack_14c != iStack_178)) {
          puVar11 = (uint *)(iStack_150 + 1);
          puVar6 = puStack_154;
          if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
            puVar6 = puVar11;
            puVar11 = puStack_154;
          }
          func_0x0c068350(&iStack_108,0x40,0x2c6956bd,puVar6,puVar11,puVar13,puVar2);
          goto LAB_0c20a694;
        }
        puVar6 = (uint *)func_0x0c0645e0(0x2c695697);
        uVar10 = 0x2c6959bb;
        goto LAB_0c20a68a;
      }
      puVar11 = (uint *)(iStack_150 + 1);
      puVar9 = (uint *)(iStack_124 + 1);
      puVar6 = puStack_154;
      puStack_158 = puStack_128;
      if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
        puVar6 = puVar11;
        puVar11 = puStack_154;
        puStack_158 = puVar9;
        puVar9 = puStack_128;
      }
      uVar10 = 0x2c6956cd;
    }
    else {
      if (((puStack_154 != puStack_128) || (iStack_150 != iStack_124)) || (iStack_14c != iStack_120)
         ) {
        puVar13 = (uint *)(iStack_124 + 1);
        puVar11 = (uint *)(iStack_150 + 1);
        puVar6 = puStack_154;
        if (((puStack_180 == puStack_154) && (iStack_150 == iStack_17c)) &&
           (iStack_14c == iStack_178)) {
          puVar6 = puStack_180;
        }
        puVar9 = puStack_15c;
        puVar2 = puStack_128;
        puVar14 = puStack_130;
        if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
          puStack_154 = puVar11;
          puVar11 = puVar6;
          puVar9 = puStack_158;
          puStack_158 = puStack_15c;
          puVar2 = puVar13;
          puVar13 = puStack_128;
          puVar14 = puStack_12c;
          puStack_12c = puStack_130;
        }
        func_0x0c068350(&iStack_108,0x40,0x2c695705,puStack_154,puVar11,puVar9,puStack_158,puVar2,
                        puVar13,puVar14,puStack_12c);
        goto LAB_0c20a694;
      }
      if (((puStack_180 == puStack_154) && (iStack_150 == iStack_17c)) && (iStack_14c == iStack_178)
         ) {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar10 = func_0x0c0645e0(0x2c695697);
          puVar6 = puStack_15c;
          puVar11 = puStack_130;
        }
        else {
          uVar10 = func_0x0c0645e0(0x2c695697);
          puVar6 = puStack_158;
          puStack_158 = puStack_15c;
          puVar11 = puStack_12c;
          puStack_12c = puStack_130;
        }
        func_0x0c068350(&iStack_108,0x40,0x2c6959c5,uVar10,puVar6,puStack_158,puVar11,puStack_12c);
        goto LAB_0c20a694;
      }
      puVar11 = (uint *)(iStack_150 + 1);
      puVar6 = puStack_154;
      puVar13 = puStack_15c;
      puVar9 = puStack_130;
      puVar2 = puStack_12c;
      if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
        puVar6 = puVar11;
        puVar11 = puStack_154;
        puVar13 = puStack_158;
        puStack_158 = puStack_15c;
        puVar9 = puStack_12c;
        puVar2 = puStack_130;
      }
      uVar10 = 0x2c6956e7;
    }
    func_0x0c068350(&iStack_108,0x40,uVar10,puVar6,puVar11,puVar13,puStack_158,puVar9,puVar2);
  }
  else {
    puVar13 = (uint *)(iStack_150 + 1);
    if (param_1[4] + -0x15180 != param_1[3]) {
      iVar5 = iStack_124 + 1;
      iVar1 = (int)puStack_128 + -1;
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar10 = func_0x0c0645e0(0x2c691a94);
        puVar11 = puVar6;
        puVar6 = puVar13;
        iVar8 = iVar1;
        iVar1 = iVar5;
      }
      else {
        uVar10 = func_0x0c0645e0(0x2c691a94);
        puVar11 = puVar13;
        iVar8 = iVar5;
      }
      func_0x0c068350(&iStack_108,0x40,0x2c695965,puVar11,puVar6,iVar8,iVar1,uVar10);
      func_0x0c06b0e8(6,0x2c69597c,0x2c695608,0x2c6967ec,iStack_150 + 1,puStack_154,iStack_124 + 1,
                      puStack_128);
      goto LAB_0c20a694;
    }
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      puVar2 = (uint *)func_0x0c0645e0(0x2c691a94);
    }
    else {
      puVar2 = (uint *)func_0x0c0645e0(0x2c691a94);
      puVar6 = puVar13;
      puVar13 = puStack_154;
    }
    uVar10 = 0x2c69596f;
LAB_0c20a68a:
    func_0x0c068350(&iStack_108,0x40,uVar10,puVar6,puVar13,puVar2);
  }
LAB_0c20a694:
  piRam200ca8e8 = &iStack_108;
  pcVar3 = (char *)*param_1;
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    pcVar3 = (char *)func_0x0c0645e0(0x2c6988aa);
  }
  pcRam200ca8ec = pcVar3;
  uRam200ca8e4 = func_0x0c0645e0(0x2c695756);
  uRam200ca8f4 = 0x2c6959dc;
  uRam200ca8f8 = 0x2c695a02;
  puRam200ca920 = &UNK_0c28ba19;
  puRam200ca924 = &UNK_0c287eb5;
  puRam200ca910 = &UNK_0c287eed;
  piVar4 = (int *)func_0x0c071170(0x30);
  func_0x0c066740(piVar4,0x30);
  func_0x0c1ba740(piVar4,param_1,0x30);
  if (*param_1 == 0) {
    puVar7 = (undefined1 *)func_0x0c071170(1);
    *piVar4 = (int)puVar7;
    *puVar7 = 0;
  }
  else {
    iVar1 = func_0x0c434888(*param_1);
    iVar1 = func_0x0c1d78e8(iVar1 + 1);
    *piVar4 = iVar1;
    if (iVar1 != 0) {
      iVar8 = *param_1;
      iVar5 = func_0x0c434888(iVar8);
      func_0x0c1ba740(iVar1,iVar8,iVar5 + 1);
    }
  }
  if (param_1[1] == 0) {
    puVar7 = (undefined1 *)func_0x0c071170(1);
    piVar4[1] = (int)puVar7;
    *puVar7 = 0;
  }
  else {
    iVar1 = func_0x0c434888(param_1[1]);
    iVar1 = func_0x0c1d78e8(iVar1 + 1);
    piVar4[1] = iVar1;
    if (iVar1 != 0) {
      iVar8 = param_1[1];
      iVar5 = func_0x0c434888(iVar8);
      func_0x0c1ba740(iVar1,iVar8,iVar5 + 1);
    }
  }
  if (param_1[2] == 0) {
    puVar7 = (undefined1 *)func_0x0c071170(1);
    piVar4[2] = (int)puVar7;
    *puVar7 = 0;
  }
  else {
    iVar1 = func_0x0c434888(param_1[2]);
    iVar1 = func_0x0c1d78e8(iVar1 + 1);
    piVar4[2] = iVar1;
    if (iVar1 != 0) {
      iVar8 = param_1[2];
      iVar5 = func_0x0c434888(iVar8);
      func_0x0c1ba740(iVar1,iVar8,iVar5 + 1);
    }
  }
  piRam200ca92c = piVar4;
  func_0x0c471f28(0x200ca8d8);
  return;
}


