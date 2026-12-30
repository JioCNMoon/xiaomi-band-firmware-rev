// FUN_0c572e08 @ 0xc572e08  (thumb)

void FUN_0c572e08(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int unaff_r7;
  int *unaff_r11;
  undefined8 uVar14;
  
  func_0x0c4c93c0();
  func_0x0c4c8f10(*(undefined4 *)(*unaff_r11 + 0xc),3,0x50000);
  FUN_0c98a9fc(*(undefined4 *)(*unaff_r11 + 0xc),1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0xc),*(undefined4 *)(*unaff_r11 + 8),0,10);
  FUN_0c98ae7c(*(undefined4 *)(*unaff_r11 + 0xc),2,0,0);
  FUN_0c98abcc(*(undefined4 *)(*unaff_r11 + 0xc),2,0,0x1d);
  if (*(int *)(*unaff_r11 + 0xc) == 0) {
    FUN_0c130d20();
  }
  else {
    uVar1 = func_0x0c4c9578();
    uVar14 = FUN_0c566a20();
    *(undefined8 *)(unaff_r7 + 0x40) = uVar14;
    iVar2 = FUN_0c134990(unaff_r7 + 0x40);
    iVar12 = unaff_r7 + 0x48;
    func_0x0c4c8980(iVar12,0,0x20);
    FUN_0c134990(unaff_r7 + 0x40);
    uVar3 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9188();
    FUN_0c3ff898(uVar3,0x2010ce38,0x99,0);
    uVar4 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(iVar12,uVar4,*(int *)(iVar2 + 0x10) + 1,*(undefined4 *)(iVar2 + 0xc));
    func_0x0c4c9490(uVar3,iVar12);
    uVar6 = *(uint *)(unaff_r7 + 0x40);
    *(uint *)(unaff_r7 + 0x40) = uVar6 - 0x3f480;
    *(uint *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) - (uint)(uVar6 < 0x3f480);
    FUN_0c134990(unaff_r7 + 0x40);
    uVar3 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9188(uVar3,1,0x7c,0xa5);
    FUN_0c3ff898(uVar3,0x2010ce38,0x99,0);
    uVar4 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(iVar12,uVar4,*(int *)(iVar2 + 0x10) + 1,*(undefined4 *)(iVar2 + 0xc));
    func_0x0c4c9490(uVar3,iVar12);
    uVar6 = *(uint *)(unaff_r7 + 0x40);
    *(uint *)(unaff_r7 + 0x40) = uVar6 - 0x3f480;
    *(uint *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) - (uint)(uVar6 < 0x3f480);
    FUN_0c134990(unaff_r7 + 0x40);
    uVar1 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9188(uVar1,1,0xd,0xa5);
    FUN_0c3ff898(uVar1,0x2010ce38,0x99,0);
    uVar3 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(iVar12,uVar3,*(int *)(iVar2 + 0x10) + 1,*(undefined4 *)(iVar2 + 0xc));
    func_0x0c4c9490(uVar1,iVar12);
  }
  FUN_0c98aad8(*(undefined4 *)(*unaff_r11 + 0xc),7);
  iVar10 = 0;
  uVar1 = *(undefined4 *)(*unaff_r11 + 0xc);
  *(undefined2 *)(unaff_r7 + 0x40) = 0xdcc7;
  *(undefined1 *)(unaff_r7 + 0x42) = 0;
  uVar1 = FUN_0c98e00c(uVar1,*(undefined4 *)(unaff_r7 + 0x40),1);
  iVar2 = *unaff_r11;
  *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x18) = uVar1;
  FUN_0c98e1a4(*(undefined4 *)(iVar2 + 0xc),uVar1,1);
  func_0x0c4c93c0(*(undefined4 *)(*unaff_r11 + 0xc),10,0x70000);
  iVar12 = *unaff_r11;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x24));
  iVar2 = *unaff_r11;
  *(undefined4 *)(iVar12 + 0x10) = uVar1;
  FUN_0c3ff898(*(undefined4 *)(iVar2 + 0x10),0x2010d0fc,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x10),2,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),2,0,0x13a);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r11 + 0xc),0x80000);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r11 + 0xc),&UNK_0c632c81,0x1d,0);
  iVar7 = *(int *)(*unaff_r11 + 0xc);
  uVar1 = func_0x0c4c9578(iVar7);
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c9188(uVar3,1,0x11d,9);
  FUN_0c3ff898(uVar3,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar3,1);
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9188(uVar1,1,0x11d,0x86);
  FUN_0c3ff898(uVar1,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar1,1);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar7 + 0x18);
  *(int *)(unaff_r7 + 0x18) = iVar7;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  iVar12 = FUN_0c5fbe58(unaff_r7 + 0x48);
  iVar2 = *(int *)(unaff_r7 + 0x48);
  *(int *)(unaff_r7 + 0x20) = iVar12;
  if ((iVar12 < 1) || (iVar2 == 0)) {
    FUN_0c5fc1fc(iVar2);
    uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
    func_0x0c4c8090(uVar1);
    link_timeout(uVar1);
  }
  else {
    func_0x0c4c91b0(uVar3,1);
    func_0x0c4c91b0(uVar1,1);
    FUN_0c98ae7c(iVar7,1,0,0);
    iVar12 = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 100;
    *(undefined4 *)(unaff_r7 + 0x38) = 1;
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    *(undefined4 *)(unaff_r7 + 8) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    do {
      iVar7 = iVar2 + 0x2c;
      if (*(short *)(iVar2 + 10) != 0) {
        iVar13 = 0;
        uVar6 = 0x20;
        iVar5 = 0;
        *(int *)(unaff_r7 + 0x10) = iVar7;
        *(int *)(unaff_r7 + 0x14) = iVar10;
        *(int *)(unaff_r7 + 0x28) = iVar2;
        do {
          *(int *)(unaff_r7 + 0x2c) = iVar5;
          *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x28) + (iVar5 + 2) * 4;
          uVar8 = iVar5 << 5;
          do {
            while (uVar11 = uVar8,
                  (1 << (uVar11 + iVar13 & 0xff) & *(uint *)(*(int *)(unaff_r7 + 0x3c) + 4)) == 0) {
LAB_0c573146:
              uVar8 = uVar11 + 1;
              if (uVar11 + 1 == uVar6) goto LAB_0c5731aa;
            }
            FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,0x2cd381a8);
            iVar12 = iVar12 + 1;
            if (99 < uVar11 - 1) goto LAB_0c573146;
            uVar8 = *(uint *)(unaff_r7 + 0x34);
            if ((int)uVar11 <= (int)*(uint *)(unaff_r7 + 0x34)) {
              uVar8 = uVar11;
            }
            uVar9 = *(uint *)(unaff_r7 + 0x38);
            if ((int)*(uint *)(unaff_r7 + 0x38) < (int)uVar11) {
              uVar9 = uVar11;
            }
            *(uint *)(unaff_r7 + 0x34) = uVar8 & 0xff;
            *(uint *)(unaff_r7 + 0x38) = uVar9 & 0xff;
            FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,0x2cd381a8);
            uVar8 = uVar11 + 1;
          } while (uVar11 + 1 != uVar6);
LAB_0c5731aa:
          uVar6 = uVar11 + 0x21;
          iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
          iVar13 = iVar13 + -0x20;
        } while (iVar5 != 4);
        iVar7 = *(int *)(unaff_r7 + 0x10);
        iVar10 = *(int *)(unaff_r7 + 0x14);
        FUN_0c98e370(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0xc),
                     *(undefined2 *)(unaff_r7 + 0x30),*(undefined1 *)(iVar7 + -0x23));
        *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
        iVar10 = iVar10 + (uint)*(byte *)(iVar7 + -0x23);
      }
      iVar5 = *(int *)(unaff_r7 + 0x30) + 1;
      *(int *)(unaff_r7 + 0x30) = iVar5;
      iVar2 = iVar7;
    } while (*(int *)(unaff_r7 + 0x20) != iVar5);
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    uVar3 = *(undefined4 *)(unaff_r7 + 8);
    FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd381a8);
    if ((*(int *)(unaff_r7 + 0x1c) == 1) && (iVar12 == 1)) {
      uVar6 = *(uint *)(unaff_r7 + 0x38);
      func_0x0c4c8d60(uVar3,0x2cbbd668,uVar6);
      if (uVar6 < 0x1a) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar6 - 0x19;
      }
      func_0x0c4c8d60(uVar1,0x2cbbd668,iVar2);
      uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
      FUN_0c98abcc(uVar1,1,iVar2,*(undefined4 *)(unaff_r7 + 0x38));
      FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
      func_0x0c4c8090(uVar1);
      link_timeout(uVar1);
    }
    else {
      if (*(uint *)(unaff_r7 + 0x34) < *(uint *)(unaff_r7 + 0x38)) {
        uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
        func_0x0c4c8d60(uVar3,0x2cbbd668,uVar4);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        func_0x0c4c8d60(uVar1,0x2cbbd668,uVar3);
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,uVar3,uVar4);
      }
      else {
        func_0x0c4c8d60(uVar3,0x2cbbd668,0x3c);
        func_0x0c4c8d60(uVar1,0x2cbbd668,0x1e);
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,0x1e,0x3c);
      }
      FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
      uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
      func_0x0c4c8090(uVar1);
      link_timeout(uVar1);
      if (*(int *)(unaff_r7 + 0x1c) < 1) goto LAB_0c5731ee;
      iVar10 = iVar10 / *(int *)(unaff_r7 + 0x1c);
    }
    if (iVar10 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar10);
      goto LAB_0c5731fa;
    }
  }
LAB_0c5731ee:
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c5731fa:
  iVar12 = *unaff_r11;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x24));
  iVar2 = *unaff_r11;
  *(undefined4 *)(iVar12 + 0x14) = uVar1;
  func_0x0c4c8420(*(undefined4 *)(iVar2 + 0x14),0x130);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce5c,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),2,0);
  uVar3 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar1 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar3,uVar1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  iVar2 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r11 + 0x14));
  if (0x25 < iVar2) {
    FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce44,0x66,0);
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
    return;
  }
  return;
}


