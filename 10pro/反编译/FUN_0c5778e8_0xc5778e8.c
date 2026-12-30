// FUN_0c5778e8 @ 0xc5778e8  (thumb)

void FUN_0c5778e8(void)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  int unaff_r6;
  uint uVar14;
  byte *pbVar15;
  int *unaff_r7;
  uint uVar16;
  
  func_0x0c4c9188();
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9188();
  }
  iVar4 = func_0x0c4c8f30();
  unaff_r7[5] = iVar4;
  uVar5 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(iVar4,uVar5,0);
  func_0x0c4c9188(iVar4,1,0x14,0x2c);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9188(unaff_r7[5],3,0xffffffec,0x2c);
  }
  *(undefined2 *)(unaff_r7 + 0x14) = 0xd6ab;
  *(undefined1 *)((int)unaff_r7 + 0x52) = 0;
  iVar4 = FUN_0c98a9e0();
  unaff_r7[9] = iVar4;
  func_0x0c4c8628(iVar4,0xfa,0x40);
  func_0x0c4c83f8(iVar4,0,0);
  func_0x0c4c91b0(iVar4,2);
  FUN_0c98a9fc(iVar4,5);
  FUN_0c98ad0c(iVar4,0,0);
  FUN_0c98abcc(iVar4,2,0,0x17);
  FUN_0c98abcc(iVar4,1,0,100);
  func_0x0c4c8f10(iVar4,3,0x50000);
  func_0x0c4c8530(iVar4,3,0x20000);
  func_0x0c4c82d0(iVar4,3,0x20000);
  uVar5 = FUN_0c98e00c(iVar4,unaff_r7[0x14],1);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x4239;
  *(undefined1 *)((int)unaff_r7 + 0x42) = 0xf;
  iRam2011d3e8 = FUN_0c98e00c(iVar4,unaff_r7[0x10],1);
  FUN_0c98e144(iVar4,iRam2011d3e8,0xdc);
  FUN_0c98e144(iVar4,uVar5,5);
  *(undefined4 *)(iVar4 + 0x18) = uVar5;
  FUN_0c98aad8(iVar4,0x960);
  func_0x0c4c9188(iVar4,1,0x14,0x61);
  iVar4 = func_0x0c4c8f30();
  *(undefined1 *)((int)unaff_r7 + 0x32) = 0;
  *(undefined2 *)(unaff_r7 + 0xc) = 0xd6ba;
  func_0x0c4c8a70(iVar4,unaff_r7[0xc],0);
  uVar5 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(iVar4,uVar5,0);
  func_0x0c4c8420(iVar4,0x46);
  func_0x0c4c9188(iVar4,3,0xffffffe2,0x1c);
  iVar6 = FUN_0c3fb834();
  if (iVar6 != 0) {
    func_0x0c4c9188(iVar4,1,0x1e,0x1c);
  }
  func_0x0c4c8830(iVar4,2,0);
  func_0x0c4c8bf8(iVar4,3);
  uVar5 = FUN_0c125c38(0x2cbdca88);
  func_0x0c4c9490(iVar4,uVar5);
  func_0x0c4c8960(iVar4,2);
  func_0x0c4c83f0(iVar4,&UNK_0c6352ed,7,0);
  iVar6 = func_0x0c4c8f30();
  unaff_r7[4] = iVar6;
  func_0x0c4c8628(iVar6,0x20,0x1d);
  uVar5 = Keyboard(0x2010d00c);
  func_0x0c4c8e78(iVar6,uVar5,0);
  func_0x0c4c8830(iVar6,3,0);
  *(undefined1 *)((int)unaff_r7 + 0x36) = 0x23;
  *(undefined2 *)(unaff_r7 + 0xd) = 0x7e72;
  func_0x0c4c8a70(iVar6,unaff_r7[0xd],0);
  func_0x0c4c9188(iVar6,3,0xffffffe7,0x60);
  func_0x0c4c9490(iVar6,0x2cb31fd8);
  iVar6 = func_0x0c4c8f30();
  unaff_r7[3] = iVar6;
  func_0x0c4c8628(iVar6,0x20,0x1d);
  uVar5 = Keyboard(0x2010d00c);
  func_0x0c4c8e78(iVar6,uVar5,0);
  *(undefined1 *)((int)unaff_r7 + 0x3a) = 0x23;
  *(undefined2 *)(unaff_r7 + 0xe) = 0x7e72;
  func_0x0c4c8a70(iVar6,unaff_r7[0xe],0);
  func_0x0c4c8830(iVar6,3,0);
  func_0x0c4c9188(iVar6,3,0xffffffe7,0x87);
  func_0x0c4c9490(iVar6,0x2cbaaea4);
  iVar6 = func_0x0c4c8f30();
  func_0x0c4c8420(iVar6,0x78);
  func_0x0c4c8bf8(iVar6,3);
  uVar5 = Keyboard(0x2010ced4);
  func_0x0c4c8e78(iVar6,uVar5,0);
  func_0x0c4c8ef0(iVar6,unaff_r7[5],0x13,5);
  iVar7 = FUN_0c3fb834();
  if (iVar7 != 0) {
    func_0x0c4c8ef0(iVar6,unaff_r7[5],0x10,0xfffffffb);
  }
  if (unaff_r6 != 0) {
    FUN_0c125c38(0x2cbdc10c);
    func_0x0c4c9490();
  }
  if (iVar4 != 0) {
    uVar5 = FUN_0c125c38(0x2cbdca88);
    func_0x0c4c9490(iVar4,uVar5);
  }
  iVar4 = FUN_0c3ff4a4();
  unaff_r7[1] = iVar4;
  unaff_r7[0x11] = 0;
  if (iVar4 == 0) {
    iVar4 = FUN_0c5fbcf8(unaff_r7 + 0x11);
    if (unaff_r7[5] != 0) {
      if ((0 < iVar4) && (iVar4 = unaff_r7[0x11], *(int *)(iVar4 + 0x14) != 0)) goto LAB_0c577d32;
LAB_0c577c14:
      FUN_0c130d20(6,0x2cbdc8a4,0x2cbdcb14,0x2cd38480);
      iVar4 = unaff_r7[5];
      func_0x0c4c9490(iVar4,0x2cbc09d8);
      func_0x0c4c9490(iVar6,0x2cbc09d8);
      func_0x0c4c8ef0(iVar6,iVar4,0x13,5);
      iVar7 = unaff_r7[4];
      func_0x0c4c9490(iVar7,0x2cbc09d8);
      iVar4 = unaff_r7[3];
      func_0x0c4c9490(iVar4,0x2cbc09d8);
      func_0x0c4c9188(iVar7,3,0xffffffde,0x60);
      func_0x0c4c9188(iVar4,3,0xffffffde,0x87);
      iVar7 = unaff_r7[9];
      iVar4 = 0;
      do {
        if (iRam2011d3e8 == 0) break;
        FUN_0c98e298(iVar7,iRam2011d3e8,iVar4,1);
        iVar10 = iVar4 + 1;
        FUN_0c98e298(iVar7,iRam2011d3e8,iVar4,0xdc);
        iVar4 = iVar10;
      } while (iVar10 != 0x18);
    }
LAB_0c577c9c:
    iVar7 = unaff_r7[9];
    iVar4 = unaff_r7[0x11];
    if ((iVar7 == 0) || (iVar4 == 0)) goto LAB_0c577ca6;
    iVar4 = *(int *)(iVar7 + 0x18);
    unaff_r7[8] = iVar4;
    FUN_0c98e21c(iVar7,iVar4,0x7fffffff);
    FUN_0c98e144(iVar7,iVar4,5);
    if (iRam2011d3e8 != 0) {
LAB_0c577db2:
      FUN_0c98e100(unaff_r7[9]);
      iRam2011d3e8 = 0;
    }
    *(undefined2 *)(unaff_r7 + 0xf) = 0x4239;
    iVar4 = unaff_r7[9];
    *(undefined1 *)((int)unaff_r7 + 0x3e) = 0xf;
    iRam2011d3e8 = FUN_0c98e00c(iVar4,unaff_r7[0xf],1);
    FUN_0c98e144(iVar4,iRam2011d3e8,0xdc);
    if (unaff_r7[1] != 0) goto LAB_0c578000;
    FUN_0c130d20(6,0x2cbdcb34,0x2cbdcb20,0x2cd38480);
    iVar7 = unaff_r7[1];
    *unaff_r7 = iVar6;
    unaff_r7[2] = 0x2011d3e8;
    iVar4 = iVar7;
    do {
      bVar2 = false;
      unaff_r7[6] = iVar7 << 2;
      uVar16 = 0;
      iVar6 = 0;
      do {
        iVar10 = unaff_r7[6];
        uVar11 = 0;
        unaff_r7[7] = iVar6;
        bVar3 = bVar2;
        do {
          while (bVar2 = bVar3,
                (*(uint *)(unaff_r7[0x11] + (iVar10 + iVar6 + 10) * 4 + 4) & 1 << (uVar11 & 0xff))
                != 0) {
            uVar14 = uVar16 + uVar11;
            FUN_0c130d20(6,0x2cbdb63c,0x2cbdcb78,0x2cd38480);
            uVar11 = uVar11 + 1;
            FUN_0c98e298(unaff_r7[9],unaff_r7[8],iVar7,uVar14 & 0xff);
            bVar2 = true;
            iVar4 = iVar4 + 1;
            bVar3 = true;
            if (uVar11 == 0x20) goto LAB_0c577eaa;
          }
          uVar11 = uVar11 + 1;
          bVar3 = bVar2;
        } while (uVar11 != 0x20);
LAB_0c577eaa:
        iVar6 = unaff_r7[7] + 1;
        uVar16 = uVar16 + 0x20 & 0xff;
      } while (iVar6 != 4);
      if (!bVar2) {
        piVar12 = (int *)unaff_r7[2];
        iVar6 = *piVar12;
        if (iVar6 != 0) {
          iVar10 = unaff_r7[9];
          FUN_0c98e298(iVar10,iVar6,iVar7,1);
          FUN_0c98e298(iVar10,*piVar12,iVar7,0xdc);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x18);
  }
  else {
    iVar4 = async_complete_screen_state_change(0x32c,1);
    unaff_r7[0x11] = iVar4;
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd38480);
      return;
    }
    *(undefined4 *)(iVar4 + 0x14) = 300;
    uVar5 = FUN_0c131664(0);
    iVar4 = unaff_r7[0x11];
    iVar7 = unaff_r7[5];
    *(undefined4 *)(iVar4 + 0xc) = uVar5;
    if (iVar7 != 0) {
      if (*(int *)(iVar4 + 0x14) == 0) goto LAB_0c577c14;
LAB_0c577d32:
      func_0x0c4c8d60(unaff_r7[5],0x2cbbd668,*(undefined1 *)(iVar4 + 0x10));
      bVar13 = *(byte *)(unaff_r7[0x11] + 0x10);
      if (bVar13 < 0x1a) {
        uVar5 = FUN_0c125c38(0x2cbdc614);
      }
      else if (bVar13 < 0x33) {
        uVar5 = FUN_0c125c38(0x2cbdb898);
      }
      else {
        if (bVar13 < 0x51) {
          uVar5 = 0x2cbdb8a8;
        }
        else {
          uVar5 = 0x2cbdb8bc;
        }
        uVar5 = FUN_0c125c38(uVar5);
      }
      func_0x0c4c8d60(iVar6,0x2cb417c4,uVar5);
      func_0x0c4c8ef0(iVar6,unaff_r7[5],0x13,5);
      func_0x0c4c9188(unaff_r7[4],3,0xffffffe7,0x60);
      func_0x0c4c9188(unaff_r7[3],3,0xffffffe7,0x87);
      goto LAB_0c577c9c;
    }
    iVar7 = unaff_r7[9];
    if (iVar7 == 0) goto LAB_0c577ca6;
    iVar4 = *(int *)(iVar7 + 0x18);
    unaff_r7[8] = iVar4;
    FUN_0c98e21c(iVar7,iVar4,0x7fffffff);
    FUN_0c98e144(iVar7,iVar4,5);
    if (iRam2011d3e8 != 0) goto LAB_0c577db2;
    *(undefined2 *)(unaff_r7 + 0xf) = 0x4239;
    iVar4 = unaff_r7[9];
    *(undefined1 *)((int)unaff_r7 + 0x3e) = 0xf;
    iRam2011d3e8 = FUN_0c98e00c(iVar4,unaff_r7[0xf],1);
    FUN_0c98e144(iVar4,iRam2011d3e8,0xdc);
LAB_0c578000:
    FUN_0c131664(unaff_r7 + 0x12);
    iVar4 = FUN_0c134990(unaff_r7 + 0x12);
    unaff_r7[7] = *(int *)(iVar4 + 4) / 0x1e + *(int *)(iVar4 + 8) * 2;
    iVar10 = 0;
    func_0x0c4c8db0(unaff_r7 + 0x14,0x2cd386b0,0x60);
    unaff_r7[6] = 0x2011d3e8;
    iVar4 = 0;
    iVar7 = unaff_r7[9];
    pbVar15 = (byte *)(unaff_r7 + 0x14);
    *(undefined2 *)(unaff_r7[0x11] + 0x11) = 100;
    *unaff_r7 = iVar6;
    do {
      iVar6 = iVar10 >> 1;
      if (unaff_r7[7] < iVar10) {
        if (-1 < iVar10 << 0x1f) {
          FUN_0c98e298(iVar7,*(undefined4 *)unaff_r7[6],iVar6,1);
          FUN_0c98e298(iVar7,*(undefined4 *)unaff_r7[6],iVar6,0xdc);
        }
      }
      else {
        bVar13 = *pbVar15;
        bVar1 = pbVar15[1];
        if (bVar13 <= bVar1) {
          unaff_r7[2] = iVar10;
          iVar10 = unaff_r7[8];
          do {
            FUN_0c98e298(iVar7,iVar10,iVar6,bVar13);
            iVar9 = unaff_r7[0x11];
            bVar8 = bVar13 + 1;
            *(byte *)(iVar9 + 0x10) = bVar13;
            if (*(byte *)(iVar9 + 0x12) < bVar13) {
              *(byte *)(iVar9 + 0x12) = bVar13;
            }
            if (bVar13 < *(byte *)(iVar9 + 0x11)) {
              *(byte *)(iVar9 + 0x11) = bVar13;
            }
            iVar4 = iVar4 + 1;
            bVar13 = bVar8;
          } while (bVar8 <= bVar1);
          iVar10 = unaff_r7[2];
        }
      }
      iVar10 = iVar10 + 1;
      pbVar15 = pbVar15 + 2;
    } while (iVar10 != 0x30);
  }
  iVar6 = *unaff_r7;
  FUN_0c130d20(6,0x2cbdcb84,0x2cbdcb78,0x2cd38480);
  if (iVar4 == 1) {
    uVar16 = (uint)*(byte *)(unaff_r7[0x11] + 0x12);
LAB_0c5780d6:
    if (uVar16 < 0x1a) {
      iVar4 = 0;
    }
    else {
      iVar4 = uVar16 - 0x19;
    }
    FUN_0c98abcc(unaff_r7[9],1,iVar4,uVar16);
    iVar4 = unaff_r7[3];
    if (*(byte *)(unaff_r7[0x11] + 0x12) < 0x1a) {
      uVar16 = 0;
    }
    else {
      uVar16 = *(byte *)(unaff_r7[0x11] + 0x12) - 0x19;
    }
  }
  else {
    uVar16 = (uint)*(byte *)(unaff_r7[0x11] + 0x11);
    if (*(byte *)(unaff_r7[0x11] + 0x12) == uVar16) goto LAB_0c5780d6;
    FUN_0c98abcc(unaff_r7[9],1);
    uVar16 = (uint)*(byte *)(unaff_r7[0x11] + 0x11);
    iVar4 = unaff_r7[3];
  }
  func_0x0c4c8d60(iVar4,0x2cbbd668,uVar16);
  func_0x0c4c8d60(unaff_r7[4],0x2cbbd668,*(undefined1 *)(unaff_r7[0x11] + 0x12));
  if (*(char *)(unaff_r7[0x11] + 0x12) == 'd') {
    iVar4 = unaff_r7[4];
    func_0x0c4c8628(iVar4,0x2a,0x1d);
    func_0x0c4c9188(iVar4,3,0xfffffff0,0x60);
    func_0x0c4c9188(unaff_r7[3],3,0xfffffff0,0x87);
  }
  if (((unaff_r7[1] != 0) && (unaff_r7[5] != 0)) && (iVar6 != 0)) {
    func_0x0c4c8d60(unaff_r7[5],0x2cbbd668,*(undefined1 *)(unaff_r7[0x11] + 0x10));
    bVar13 = *(byte *)(unaff_r7[0x11] + 0x10);
    if (bVar13 < 0x1a) {
      uVar5 = FUN_0c125c38(0x2cbdc614);
    }
    else if (bVar13 < 0x33) {
      uVar5 = FUN_0c125c38(0x2cbdb898);
    }
    else {
      if (bVar13 < 0x51) {
        uVar5 = 0x2cbdb8a8;
      }
      else {
        uVar5 = 0x2cbdb8bc;
      }
      uVar5 = FUN_0c125c38(uVar5);
    }
    func_0x0c4c8d60(iVar6,0x2cb417c4,uVar5);
    func_0x0c4c8ef0(iVar6,unaff_r7[5],0x13,5);
  }
  link_timeout(unaff_r7[9]);
  iVar4 = unaff_r7[0x11];
LAB_0c577ca6:
  FUN_0c5fc1fc(iVar4);
  return;
}


