// FUN_0c572d8c @ 0xc572d8c  (thumb)

void FUN_0c572d8c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int unaff_r7;
  int *unaff_r11;
  undefined8 uVar14;
  
  if (param_1 == 0) {
    param_1 = func_0x0c4c7a40(0x18);
    *unaff_r11 = param_1;
    if (param_1 == 0) {
      FUN_0c130d20(3,0x2cb9dbf4,0x2cbdac74,0x2cd381d8);
      return;
    }
  }
  func_0x0c4c9520(param_1,0,0x18);
  uVar1 = FUN_0c125c38(0x2cbdc090);
  iVar11 = *unaff_r11;
  uVar1 = FUN_0c40a6c4(*(undefined4 *)(unaff_r7 + 0x24),uVar1,1,0);
  *(undefined4 *)(iVar11 + 4) = uVar1;
  iVar11 = FUN_0c3fb834();
  if (iVar11 != 0) {
    func_0x0c4c9160(*(undefined4 *)(*unaff_r11 + 4),1,0);
    func_0x0c4c9160(*(undefined4 *)(unaff_r7 + 0x24),0,0);
  }
  iVar12 = *unaff_r11;
  uVar1 = FUN_0c566a44(*(undefined4 *)(unaff_r7 + 0x24));
  iVar11 = *unaff_r11;
  *(undefined4 *)(iVar12 + 8) = uVar1;
  uVar1 = FUN_0c98a9e0(*(undefined4 *)(iVar11 + 8));
  iVar12 = *unaff_r11;
  *(undefined4 *)(iVar11 + 0xc) = uVar1;
  func_0x0c4c9188(*(undefined4 *)(iVar12 + 8),2,0,0x56);
  cli_parse_options(*(undefined4 *)(*unaff_r11 + 8),*(undefined4 *)(*unaff_r11 + 0xc));
  uVar1 = *(undefined4 *)(*unaff_r11 + 0xc);
  func_0x0c4c80a0(uVar1,8,0);
  func_0x0c4c93c0(uVar1,8,0);
  func_0x0c4c8f10(*(undefined4 *)(*unaff_r11 + 0xc),3,0x50000);
  FUN_0c98a9fc(*(undefined4 *)(*unaff_r11 + 0xc),1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0xc),*(undefined4 *)(*unaff_r11 + 8),0,10);
  FUN_0c98ae7c(*(undefined4 *)(*unaff_r11 + 0xc),2,0,0);
  FUN_0c98abcc(*(undefined4 *)(*unaff_r11 + 0xc),2,0,0x1d);
  if (*(int *)(*unaff_r11 + 0xc) == 0) {
    FUN_0c130d20(3,0x2cbdbb30,0x2cbdac74,0x2cd381bc);
  }
  else {
    uVar1 = func_0x0c4c9578();
    uVar14 = FUN_0c566a20();
    *(undefined8 *)(unaff_r7 + 0x40) = uVar14;
    iVar11 = FUN_0c134990(unaff_r7 + 0x40);
    iVar12 = unaff_r7 + 0x48;
    func_0x0c4c8980(iVar12,0,0x20);
    FUN_0c134990(unaff_r7 + 0x40);
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9188(uVar2,3,0xffffffce,0xa5);
    FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
    uVar3 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(iVar12,uVar3,*(int *)(iVar11 + 0x10) + 1,*(undefined4 *)(iVar11 + 0xc));
    func_0x0c4c9490(uVar2,iVar12);
    uVar5 = *(uint *)(unaff_r7 + 0x40);
    *(uint *)(unaff_r7 + 0x40) = uVar5 - 0x3f480;
    *(uint *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) - (uint)(uVar5 < 0x3f480);
    FUN_0c134990(unaff_r7 + 0x40);
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9188(uVar2,1,0x7c,0xa5);
    FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
    uVar3 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(iVar12,uVar3,*(int *)(iVar11 + 0x10) + 1,*(undefined4 *)(iVar11 + 0xc));
    func_0x0c4c9490(uVar2,iVar12);
    uVar5 = *(uint *)(unaff_r7 + 0x40);
    *(uint *)(unaff_r7 + 0x40) = uVar5 - 0x3f480;
    *(uint *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) - (uint)(uVar5 < 0x3f480);
    FUN_0c134990(unaff_r7 + 0x40);
    uVar1 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9188(uVar1,1,0xd,0xa5);
    FUN_0c3ff898(uVar1,0x2010ce38,0x99,0);
    uVar2 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(iVar12,uVar2,*(int *)(iVar11 + 0x10) + 1,*(undefined4 *)(iVar11 + 0xc));
    func_0x0c4c9490(uVar1,iVar12);
  }
  FUN_0c98aad8(*(undefined4 *)(*unaff_r11 + 0xc),7);
  iVar9 = 0;
  uVar1 = *(undefined4 *)(*unaff_r11 + 0xc);
  *(undefined2 *)(unaff_r7 + 0x40) = 0xdcc7;
  *(undefined1 *)(unaff_r7 + 0x42) = 0;
  uVar1 = FUN_0c98e00c(uVar1,*(undefined4 *)(unaff_r7 + 0x40),1);
  iVar11 = *unaff_r11;
  *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x18) = uVar1;
  FUN_0c98e1a4(*(undefined4 *)(iVar11 + 0xc),uVar1,1);
  func_0x0c4c93c0(*(undefined4 *)(*unaff_r11 + 0xc),10,0x70000);
  iVar12 = *unaff_r11;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x24));
  iVar11 = *unaff_r11;
  *(undefined4 *)(iVar12 + 0x10) = uVar1;
  FUN_0c3ff898(*(undefined4 *)(iVar11 + 0x10),0x2010d0fc,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x10),2,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),2,0,0x13a);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r11 + 0xc),0x80000);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r11 + 0xc),&UNK_0c632c81,0x1d,0);
  iVar6 = *(int *)(*unaff_r11 + 0xc);
  uVar1 = func_0x0c4c9578(iVar6);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c9188(uVar2,1,0x11d,9);
  FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar2,1);
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9188(uVar1,1,0x11d,0x86);
  FUN_0c3ff898(uVar1,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar1,1);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar6 + 0x18);
  *(int *)(unaff_r7 + 0x18) = iVar6;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  iVar12 = FUN_0c5fbe58(unaff_r7 + 0x48);
  iVar11 = *(int *)(unaff_r7 + 0x48);
  *(int *)(unaff_r7 + 0x20) = iVar12;
  if ((iVar12 < 1) || (iVar11 == 0)) {
    FUN_0c5fc1fc(iVar11);
    uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
    func_0x0c4c8090(uVar1);
    link_timeout(uVar1);
  }
  else {
    func_0x0c4c91b0(uVar2,1);
    func_0x0c4c91b0(uVar1,1);
    FUN_0c98ae7c(iVar6,1,0,0);
    iVar12 = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 100;
    *(undefined4 *)(unaff_r7 + 0x38) = 1;
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    do {
      iVar6 = iVar11 + 0x2c;
      if (*(short *)(iVar11 + 10) != 0) {
        iVar13 = 0;
        uVar5 = 0x20;
        iVar4 = 0;
        *(int *)(unaff_r7 + 0x10) = iVar6;
        *(int *)(unaff_r7 + 0x14) = iVar9;
        *(int *)(unaff_r7 + 0x28) = iVar11;
        do {
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x28) + (iVar4 + 2) * 4;
          uVar7 = iVar4 << 5;
          do {
            while (uVar10 = uVar7,
                  (1 << (uVar10 + iVar13 & 0xff) & *(uint *)(*(int *)(unaff_r7 + 0x3c) + 4)) == 0) {
LAB_0c573146:
              uVar7 = uVar10 + 1;
              if (uVar10 + 1 == uVar5) goto LAB_0c5731aa;
            }
            FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,0x2cd381a8);
            iVar12 = iVar12 + 1;
            if (99 < uVar10 - 1) goto LAB_0c573146;
            uVar7 = *(uint *)(unaff_r7 + 0x34);
            if ((int)uVar10 <= (int)*(uint *)(unaff_r7 + 0x34)) {
              uVar7 = uVar10;
            }
            uVar8 = *(uint *)(unaff_r7 + 0x38);
            if ((int)*(uint *)(unaff_r7 + 0x38) < (int)uVar10) {
              uVar8 = uVar10;
            }
            *(uint *)(unaff_r7 + 0x34) = uVar7 & 0xff;
            *(uint *)(unaff_r7 + 0x38) = uVar8 & 0xff;
            FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,0x2cd381a8);
            uVar7 = uVar10 + 1;
          } while (uVar10 + 1 != uVar5);
LAB_0c5731aa:
          uVar5 = uVar10 + 0x21;
          iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
          iVar13 = iVar13 + -0x20;
        } while (iVar4 != 4);
        iVar6 = *(int *)(unaff_r7 + 0x10);
        iVar9 = *(int *)(unaff_r7 + 0x14);
        FUN_0c98e370(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0xc),
                     *(undefined2 *)(unaff_r7 + 0x30),*(undefined1 *)(iVar6 + -0x23));
        *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
        iVar9 = iVar9 + (uint)*(byte *)(iVar6 + -0x23);
      }
      iVar4 = *(int *)(unaff_r7 + 0x30) + 1;
      *(int *)(unaff_r7 + 0x30) = iVar4;
      iVar11 = iVar6;
    } while (*(int *)(unaff_r7 + 0x20) != iVar4);
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    uVar2 = *(undefined4 *)(unaff_r7 + 8);
    FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd381a8);
    if ((*(int *)(unaff_r7 + 0x1c) == 1) && (iVar12 == 1)) {
      uVar5 = *(uint *)(unaff_r7 + 0x38);
      func_0x0c4c8d60(uVar2,0x2cbbd668,uVar5);
      if (uVar5 < 0x1a) {
        iVar11 = 0;
      }
      else {
        iVar11 = uVar5 - 0x19;
      }
      func_0x0c4c8d60(uVar1,0x2cbbd668,iVar11);
      uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
      FUN_0c98abcc(uVar1,1,iVar11,*(undefined4 *)(unaff_r7 + 0x38));
      FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
      func_0x0c4c8090(uVar1);
      link_timeout(uVar1);
    }
    else {
      if (*(uint *)(unaff_r7 + 0x34) < *(uint *)(unaff_r7 + 0x38)) {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
        func_0x0c4c8d60(uVar2,0x2cbbd668,uVar3);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x34);
        func_0x0c4c8d60(uVar1,0x2cbbd668,uVar2);
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,uVar2,uVar3);
      }
      else {
        func_0x0c4c8d60(uVar2,0x2cbbd668,0x3c);
        func_0x0c4c8d60(uVar1,0x2cbbd668,0x1e);
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,0x1e,0x3c);
      }
      FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
      uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
      func_0x0c4c8090(uVar1);
      link_timeout(uVar1);
      if (*(int *)(unaff_r7 + 0x1c) < 1) goto LAB_0c5731ee;
      iVar9 = iVar9 / *(int *)(unaff_r7 + 0x1c);
    }
    if (iVar9 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar9);
      goto LAB_0c5731fa;
    }
  }
LAB_0c5731ee:
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c5731fa:
  iVar12 = *unaff_r11;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x24));
  iVar11 = *unaff_r11;
  *(undefined4 *)(iVar12 + 0x14) = uVar1;
  func_0x0c4c8420(*(undefined4 *)(iVar11 + 0x14),0x130);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce5c,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),2,0);
  uVar2 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar1 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar2,uVar1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  iVar11 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r11 + 0x14));
  if (0x25 < iVar11) {
    FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce44,0x66,0);
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
    return;
  }
  return;
}


