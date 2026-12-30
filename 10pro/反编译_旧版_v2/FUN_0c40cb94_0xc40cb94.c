// FUN_0c40cb94 @ 0xc40cb94  (FUN_0c3a2658)

void FUN_0c40cb94(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r5;
  int unaff_r6;
  int iVar12;
  int iVar13;
  undefined4 in_cr2;
  
  iVar13 = *(int *)(unaff_r6 + 0xc);
  iVar10 = *(int *)(unaff_r6 + 4) + 0x30;
  coprocessor_store(0,in_cr2,iVar10);
  uVar2 = func_0x0c4c86e0(unaff_r5,iVar10,0xf0002b00,*(int *)(unaff_r6 + 4) - iVar13);
  *(undefined4 *)(iVar13 + 0xc) = uVar2;
  uVar2 = func_0x0c4c86e0(unaff_r5,1);
  *(undefined4 *)(iVar13 + 0x4c) = uVar2;
  uVar2 = func_0x0c4c86e0(unaff_r5,2);
  *(undefined4 *)(iVar13 + 0x50) = uVar2;
  uVar2 = func_0x0c4c86e0(unaff_r5,3);
  *(undefined4 *)(iVar13 + 0x54) = uVar2;
  iVar3 = func_0x0c4c86e0(unaff_r5,4);
  uVar11 = 0;
  iVar12 = 0;
  iVar10 = 0x200ceda4;
  *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x18);
LAB_0c40cc02:
  do {
    cVar1 = *(char *)(iVar10 + 1);
    while( true ) {
      if ((cVar1 == '\0') || (2 < iVar12)) goto joined_r0x0c40ce5c;
      if ((1 < (int)uVar11) && (*(byte *)(iVar13 + 4) != uVar11)) {
        iVar6 = *(int *)(iVar13 + 0xc);
        if (uVar11 == 2) {
          uVar2 = 0x2cb8c0c8;
        }
        else {
          uVar2 = 0x2cb8c094;
        }
        *(uint *)(iVar6 + 0x18) = uVar11;
        func_0x0c4c7fa0(iVar6,uVar2);
      }
      iVar6 = func_0x0c3fb834();
      uVar2 = *(undefined4 *)(iVar13 + iVar12 * 4 + 0x4c);
      iVar7 = iVar13 + 0xd8 + iVar12 * 2;
      if (iVar6 == 0) {
        func_0x0c4c9188(uVar2,1,*(undefined2 *)(iVar7 + -0xa8),0x73);
      }
      else {
        func_0x0c4c9188(uVar2,1,*(undefined2 *)(iVar7 + -0xa0),0x73);
      }
      if (1 < (int)uVar11) {
        uVar4 = func_0x0c4c86e0(uVar2,0);
        func_0x0c4c7fa0(uVar4,*(undefined4 *)(uVar11 * 4 + 0x2cd1af40));
      }
      uVar4 = func_0x0c4c86e0(uVar2,1);
      uVar8 = *(undefined4 *)(uVar11 * 0x10 + 0x2cd1af60);
      *(short *)(iVar13 + 0x28) = (short)uVar8;
      *(char *)(iVar13 + 0x2a) = (char)((uint)uVar8 >> 0x10);
      *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar10 + 4);
      func_0x0c4c8a70(uVar4,*(undefined4 *)(iVar13 + 0x28),0);
      uVar9 = *(uint *)(iVar13 + 8);
      if (uVar9 != 0) break;
      func_0x0c4c8d60(uVar4,0x2cbc09d8);
      iVar6 = func_0x0c4c86e0(uVar2,2);
      if (uVar11 == 2) goto LAB_0c40ce3e;
LAB_0c40ccb2:
      if (uVar11 == 3) {
        iVar7 = FUN_0c407f80();
      }
      else if (uVar11 == 1) {
        iVar7 = FUN_0c407f08();
      }
      else {
        iVar7 = FUN_0c407ec4();
      }
      if (iVar7 == 0) goto LAB_0c40ce48;
LAB_0c40ccc8:
      if (iVar6 == 0) {
        func_0x0c130d20(6,0x2cb8c174,0x2cb8c160,0x2cd1ae20);
        goto LAB_0c40ce50;
      }
      func_0x0c4c8980(iVar13 + 0x98,0,0x40);
      if (uVar11 == 2) {
        uVar2 = FUN_0c407fc0();
        uVar4 = func_0x0c125c54(0x2cb8c1f0,0x2cb8c1dc,uVar2);
        func_0x0c12a8bc(iVar13 + 0x98,0x3f,0x2cb75ab0,uVar2);
        iVar7 = func_0x0c4c85b0(iVar13 + 0x98);
        func_0x0c12a8bc(iVar13 + 0x98 + iVar7,0x3f - iVar7,0x2cb417c4,uVar4);
        func_0x0c4c9490(iVar6,0x2cb31d9c);
        uVar11 = 3;
        iVar12 = iVar12 + 1;
        iVar10 = iVar10 + 0x68;
        goto LAB_0c40cc02;
      }
      if (uVar11 == 3) {
        uVar2 = FUN_0c407f80();
        uVar4 = func_0x0c125c54(0x2cb8c21c,0x2cb8c204,uVar2);
        func_0x0c12a8bc(iVar13 + 0x98,0x3f,0x2cb75ab0,uVar2);
        iVar10 = func_0x0c4c85b0(iVar13 + 0x98);
        func_0x0c12a8bc(iVar13 + 0x98 + iVar10,0x3f - iVar10,0x2cb417c4,uVar4);
        func_0x0c4c9490(iVar6,0x2cb31d9c);
        goto LAB_0c40cd4c;
      }
      if (uVar11 == 1) {
        uVar2 = FUN_0c407f08();
        uVar4 = func_0x0c125c54(0x2cb8c1cc,0x2cb8c1b8,uVar2);
        func_0x0c12a8bc(iVar13 + 0x98,0x3f,0x2cb75ab0,uVar2);
        iVar7 = func_0x0c4c85b0(iVar13 + 0x98);
        func_0x0c12a8bc(iVar13 + 0x98 + iVar7,0x3f - iVar7,0x2cb417c4,uVar4);
        func_0x0c4c9490(iVar6,0x2cb31d9c);
        uVar11 = 2;
        iVar12 = iVar12 + 1;
        iVar10 = iVar10 + 0x68;
        goto LAB_0c40cc02;
      }
      uVar2 = FUN_0c407ec4();
      uVar4 = func_0x0c125c54(0x2cb8c1a4,0x2cb8c18c,uVar2);
      func_0x0c12a8bc(iVar13 + 0x98,0x3f,0x2cb75ab0,uVar2);
      iVar7 = func_0x0c4c85b0(iVar13 + 0x98);
      uVar11 = 1;
      func_0x0c12a8bc(iVar13 + 0x98 + iVar7,0x3f - iVar7,0x2cb417c4,uVar4);
      func_0x0c4c9490(iVar6,0x2cb31d9c);
      cVar1 = *(char *)(iVar10 + 0x69);
      iVar12 = iVar12 + 1;
      iVar10 = iVar10 + 0x68;
    }
    uVar5 = 99999;
    if (uVar9 < 100000) {
      uVar5 = uVar9;
    }
    func_0x0c4c8d60(uVar4,0x2cb75ab0,uVar5);
    iVar6 = func_0x0c4c86e0(uVar2,2);
    if (uVar11 != 2) goto LAB_0c40ccb2;
LAB_0c40ce3e:
    iVar7 = FUN_0c407fc0();
    if (iVar7 != 0) goto LAB_0c40ccc8;
LAB_0c40ce48:
    func_0x0c4c8d60(iVar6,0x2cbc09d8);
LAB_0c40ce50:
    iVar12 = iVar12 + 1;
joined_r0x0c40ce5c:
    iVar10 = iVar10 + 0x68;
    uVar11 = uVar11 + 1;
    if (uVar11 == 4) {
LAB_0c40cd4c:
      uVar4 = uRam2cd1b09c;
      uVar2 = uRam2cd1b098;
      cVar1 = cRam200cee75;
      if (iVar3 == 0) {
        func_0x0c130d20(3,0x2cb8bd7c,0x2cb8bd6c,0x2cd1ae08);
      }
      else {
        *(undefined4 *)(iVar13 + 0x58) = uRam2cd1b094;
        *(undefined4 *)(iVar13 + 0x5c) = uVar2;
        *(undefined4 *)(iVar13 + 0x60) = uVar4;
        uVar4 = uRam2cd1b0a8;
        uVar2 = uRam2cd1b0a4;
        *(undefined4 *)(iVar13 + 100) = uRam2cd1b0a0;
        *(undefined4 *)(iVar13 + 0x68) = uVar2;
        *(undefined4 *)(iVar13 + 0x6c) = uVar4;
        if (cVar1 == '\0') {
          *(undefined1 *)(iVar13 + 0x2e) = 9;
          *(undefined2 *)(iVar13 + 0x2c) = 0x97e9;
          func_0x0c410d68(iVar3,(undefined4 *)(iVar13 + 100),3,*(undefined4 *)(iVar13 + 0x2c));
        }
        else {
          *(undefined2 *)(iVar13 + 0x40) = 0xaf42;
          *(undefined1 *)(iVar13 + 0x42) = 1;
          func_0x0c410d68(iVar3,(undefined4 *)(iVar13 + 0x58),3,*(undefined4 *)(iVar13 + 0x40));
        }
        *(undefined4 *)(iVar13 + 0x70) = 0;
        *(undefined4 *)(iVar13 + 0x74) = 0;
        *(undefined4 *)(iVar13 + 0x78) = 0;
        uVar2 = FUN_0c407ec4();
        *(undefined4 *)(iVar13 + 0x70) = uVar2;
        uVar2 = FUN_0c407f08();
        cVar1 = cRam200cee75;
        *(undefined4 *)(iVar13 + 0x74) = uVar2;
        if (cVar1 == '\0') {
          uVar2 = FUN_0c407f80();
        }
        else {
          uVar2 = FUN_0c407fc0();
        }
        uVar4 = uRam200cee10;
        *(undefined4 *)(iVar13 + 0x98) = uRam200ceda8;
        cVar1 = cRam200cee75;
        *(undefined4 *)(iVar13 + 0x78) = uVar2;
        *(undefined4 *)(iVar13 + 0x9c) = uVar4;
        uVar2 = uRam200ceee0;
        if (cVar1 != '\0') {
          uVar2 = uRam200cee78;
        }
        *(undefined4 *)(iVar13 + 0xa0) = uVar2;
        func_0x0c410c9c(iVar3,iVar13 + 0x70,3);
        func_0x0c410cbc(iVar3,iVar13 + 0x98,3);
      }
      func_0x0c4c9188(iVar3,9,0);
      func_0x0c4c9188(iVar3,2,0,0xc);
      return;
    }
  } while( true );
}


