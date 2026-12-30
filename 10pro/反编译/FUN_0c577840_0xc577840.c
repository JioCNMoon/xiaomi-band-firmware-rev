// FUN_0c577840 @ 0xc577840  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c577840(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_94;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  
  FUN_0c130d20(6,0x2cbdcac4,0x2cbdcab0,0x2cd38480);
  iVar6 = func_0x0c4c81d8(param_2);
  if (iVar6 == 0) {
    uVar7 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar7,0x2cbdcae0);
    func_0x0c4c9188(uVar7,9,0,0);
    uVar7 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar7,0x2cbdca50);
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      func_0x0c4c9188(uVar7,3,0xffffffec);
    }
    else {
      func_0x0c4c9188(uVar7,1,0x14);
    }
    iVar6 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(iVar6,0x80);
    func_0x0c4c8bf8(iVar6,3);
    uVar7 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(iVar6,uVar7,0);
    uStack_ac = CONCAT13(uStack_ac._3_1_,0x3d0000);
    uStack_ac = CONCAT22(uStack_ac._2_2_,0xc6b4);
    func_0x0c4c8a70(iVar6,uStack_ac,0);
    func_0x0c4c9188(iVar6,1,0x14,0x10);
    iVar8 = FUN_0c3fb834();
    if (iVar8 != 0) {
      func_0x0c4c9188(iVar6,3,0xffffffec,0x10);
    }
    iStack_c4 = func_0x0c4c8f30(param_2);
    uVar7 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(iStack_c4,uVar7,0);
    func_0x0c4c9188(iStack_c4,1,0x14,0x2c);
    iVar8 = FUN_0c3fb834();
    if (iVar8 != 0) {
      func_0x0c4c9188(iStack_c4,3,0xffffffec,0x2c);
    }
    uStack_88 = CONCAT13(uStack_88._3_1_,0xd6ab);
    iStack_b4 = FUN_0c98a9e0(param_2);
    func_0x0c4c8628(iStack_b4,0xfa,0x40);
    func_0x0c4c83f8(iStack_b4,0,0);
    func_0x0c4c91b0(iStack_b4,2);
    FUN_0c98a9fc(iStack_b4,5);
    FUN_0c98ad0c(iStack_b4,0,0);
    FUN_0c98abcc(iStack_b4,2,0,0x17);
    FUN_0c98abcc(iStack_b4,1,0,100);
    func_0x0c4c8f10(iStack_b4,3,0x50000);
    func_0x0c4c8530(iStack_b4,3,0x20000);
    func_0x0c4c82d0(iStack_b4,3,0x20000);
    uVar7 = FUN_0c98e00c(iStack_b4,uStack_88,1);
    iRam2011d3e8 = FUN_0c98e00c(iStack_b4,0xf4239,1);
    FUN_0c98e144(iStack_b4,iRam2011d3e8,0xdc);
    FUN_0c98e144(iStack_b4,uVar7,5);
    *(undefined4 *)(iStack_b4 + 0x18) = uVar7;
    FUN_0c98aad8(iStack_b4,0x960);
    func_0x0c4c9188(iStack_b4,1,0x14,0x61);
    iVar8 = func_0x0c4c8f30(param_2);
    uVar11 = (uint)uStack_a8 >> 0x10;
    uStack_a8 = CONCAT22((ushort)uVar11 & 0xff00,0xd6ba);
    func_0x0c4c8a70(iVar8,uStack_a8,0);
    uVar7 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(iVar8,uVar7,0);
    func_0x0c4c8420(iVar8,0x46);
    func_0x0c4c9188(iVar8,3,0xffffffe2,0x1c);
    iVar9 = FUN_0c3fb834();
    if (iVar9 != 0) {
      func_0x0c4c9188(iVar8,1,0x1e,0x1c);
    }
    func_0x0c4c8830(iVar8,2,0);
    func_0x0c4c8bf8(iVar8,3);
    uVar7 = FUN_0c125c38(0x2cbdca88);
    func_0x0c4c9490(iVar8,uVar7);
    func_0x0c4c8960(iVar8,2);
    func_0x0c4c83f0(iVar8,&UNK_0c6352ed,7,0);
    uStack_c8 = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(uStack_c8,0x20,0x1d);
    uVar7 = Keyboard(0x2010d00c);
    func_0x0c4c8e78(uStack_c8,uVar7,0);
    func_0x0c4c8830(uStack_c8,3,0);
    uStack_a4 = CONCAT13(uStack_a4._3_1_,0x230000);
    uStack_a4 = CONCAT22(uStack_a4._2_2_,0x7e72);
    func_0x0c4c8a70(uStack_c8,uStack_a4,0);
    func_0x0c4c9188(uStack_c8,3,0xffffffe7,0x60);
    func_0x0c4c9490(uStack_c8,0x2cb31fd8);
    uStack_cc = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(uStack_cc,0x20,0x1d);
    uVar7 = Keyboard(0x2010d00c);
    func_0x0c4c8e78(uStack_cc,uVar7,0);
    uStack_a0 = CONCAT13(uStack_a0._3_1_,0x230000);
    uStack_a0 = CONCAT22(uStack_a0._2_2_,0x7e72);
    func_0x0c4c8a70(uStack_cc,uStack_a0,0);
    func_0x0c4c8830(uStack_cc,3,0);
    func_0x0c4c9188(uStack_cc,3,0xffffffe7,0x87);
    func_0x0c4c9490(uStack_cc,0x2cbaaea4);
    iVar9 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(iVar9,0x78);
    func_0x0c4c8bf8(iVar9,3);
    uVar7 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(iVar9,uVar7,0);
    func_0x0c4c8ef0(iVar9,iStack_c4,0x13,5,0xc);
    iVar10 = FUN_0c3fb834();
    if (iVar10 != 0) {
      func_0x0c4c8ef0(iVar9,iStack_c4,0x10,0xfffffffb,0xc);
    }
  }
  else {
    func_0x0c4c86e0(param_2,0);
    func_0x0c4c86e0(param_2,1);
    iVar6 = func_0x0c4c86e0(param_2,2);
    iStack_c4 = func_0x0c4c86e0(param_2,3);
    iStack_b4 = func_0x0c4c86e0(param_2,4);
    iVar8 = func_0x0c4c86e0(param_2,5);
    uStack_c8 = func_0x0c4c86e0(param_2,6);
    uStack_cc = func_0x0c4c86e0(param_2,7);
    iVar9 = func_0x0c4c86e0(param_2,8);
  }
  if (iVar6 != 0) {
    uVar7 = FUN_0c125c38(0x2cbdc10c);
    func_0x0c4c9490(iVar6,uVar7);
  }
  if (iVar8 != 0) {
    uVar7 = FUN_0c125c38(0x2cbdca88);
    func_0x0c4c9490(iVar8,uVar7);
  }
  iVar6 = FUN_0c3ff4a4();
  puStack_94 = (undefined4 *)0x0;
  if (iVar6 == 0) {
    iVar8 = FUN_0c5fbcf8(&puStack_94);
    if (iStack_c4 != 0) {
      if ((0 < iVar8) && (puStack_94[5] != 0)) goto LAB_0c577d32;
LAB_0c577c14:
      FUN_0c130d20(6,0x2cbdc8a4,0x2cbdcb14,0x2cd38480);
      func_0x0c4c9490(iStack_c4,0x2cbc09d8);
      func_0x0c4c9490(iVar9,0x2cbc09d8);
      func_0x0c4c8ef0(iVar9,iStack_c4,0x13,5,0xc);
      func_0x0c4c9490(uStack_c8,0x2cbc09d8);
      func_0x0c4c9490(uStack_cc,0x2cbc09d8);
      func_0x0c4c9188(uStack_c8,3,0xffffffde,0x60);
      func_0x0c4c9188(uStack_cc,3,0xffffffde,0x87);
      iVar8 = 0;
      do {
        if (iRam2011d3e8 == 0) break;
        FUN_0c98e298(iStack_b4,iRam2011d3e8,iVar8,1);
        iVar10 = iVar8 + 1;
        FUN_0c98e298(iStack_b4,iRam2011d3e8,iVar8,0xdc);
        iVar8 = iVar10;
      } while (iVar10 != 0x18);
    }
LAB_0c577c9c:
    if ((iStack_b4 == 0) || (puStack_94 == (undefined4 *)0x0)) goto LAB_0c577ca6;
    uStack_b8 = *(undefined4 *)(iStack_b4 + 0x18);
    FUN_0c98e21c(iStack_b4,uStack_b8,0x7fffffff);
    FUN_0c98e144(iStack_b4,uStack_b8,5);
    if (iRam2011d3e8 != 0) {
LAB_0c577db2:
      FUN_0c98e100(iStack_b4);
      iRam2011d3e8 = 0;
    }
    iRam2011d3e8 = FUN_0c98e00c(iStack_b4,0xf4239,1);
    FUN_0c98e144(iStack_b4,iRam2011d3e8,0xdc);
    if (iVar6 != 0) goto LAB_0c578000;
    uVar7 = puStack_94[3];
    uVar11 = (uint)*(byte *)((int)puStack_94 + 0x11);
    uVar12 = (uint)*(byte *)((int)puStack_94 + 0x12);
    uVar13 = (uint)*(byte *)(puStack_94 + 4);
    FUN_0c130d20(6,0x2cbdcb34,0x2cbdcb20,0x2cd38480,*puStack_94,(int)*(char *)(puStack_94 + 1),
                 uVar13,uVar12,uVar11,uVar7);
    iVar8 = 0;
    iVar10 = 0;
    do {
      bVar3 = false;
      uVar19 = 0;
      iVar15 = 0;
      do {
        uVar14 = 0;
        bVar5 = bVar3;
        do {
          while (bVar3 = bVar5, (puStack_94[iVar8 * 4 + iVar15 + 0xb] & 1 << (uVar14 & 0xff)) == 0)
          {
            uVar14 = uVar14 + 1;
            bVar5 = bVar3;
            if (uVar14 == 0x20) goto LAB_0c577eaa;
          }
          uVar16 = uVar19 + uVar14 & 0xff;
          FUN_0c130d20(6,0x2cbdb63c,0x2cbdcb78,0x2cd38480,iVar8,uVar16,uVar13,uVar12,uVar11,uVar7);
          uVar14 = uVar14 + 1;
          FUN_0c98e298(iStack_b4,uStack_b8,iVar8,uVar16);
          bVar3 = true;
          iVar10 = iVar10 + 1;
          bVar5 = true;
        } while (uVar14 != 0x20);
LAB_0c577eaa:
        iVar15 = iVar15 + 1;
        uVar19 = uVar19 + 0x20 & 0xff;
      } while (iVar15 != 4);
      if ((!bVar3) && (iRam2011d3e8 != 0)) {
        FUN_0c98e298(iStack_b4,iRam2011d3e8,iVar8,1);
        FUN_0c98e298(iStack_b4,iRam2011d3e8,iVar8,0xdc);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x18);
  }
  else {
    puStack_94 = (undefined4 *)async_complete_screen_state_change(0x32c,1);
    if (puStack_94 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd38480);
      return;
    }
    puStack_94[5] = 300;
    uVar7 = FUN_0c131664(0);
    puStack_94[3] = uVar7;
    if (iStack_c4 != 0) {
      if (puStack_94[5] == 0) goto LAB_0c577c14;
LAB_0c577d32:
      func_0x0c4c8d60(iStack_c4,0x2cbbd668,*(undefined1 *)(puStack_94 + 4));
      bVar2 = *(byte *)(puStack_94 + 4);
      if (bVar2 < 0x1a) {
        uVar7 = FUN_0c125c38(0x2cbdc614);
      }
      else if (bVar2 < 0x33) {
        uVar7 = FUN_0c125c38(0x2cbdb898);
      }
      else {
        if (bVar2 < 0x51) {
          uVar7 = 0x2cbdb8a8;
        }
        else {
          uVar7 = 0x2cbdb8bc;
        }
        uVar7 = FUN_0c125c38(uVar7);
      }
      func_0x0c4c8d60(iVar9,0x2cb417c4,uVar7);
      func_0x0c4c8ef0(iVar9,iStack_c4,0x13,5,0xe);
      func_0x0c4c9188(uStack_c8,3,0xffffffe7,0x60);
      func_0x0c4c9188(uStack_cc,3,0xffffffe7,0x87);
      goto LAB_0c577c9c;
    }
    if (iStack_b4 == 0) goto LAB_0c577ca6;
    uStack_b8 = *(undefined4 *)(iStack_b4 + 0x18);
    FUN_0c98e21c(iStack_b4,uStack_b8,0x7fffffff);
    FUN_0c98e144(iStack_b4,uStack_b8,5);
    if (iRam2011d3e8 != 0) goto LAB_0c577db2;
    iRam2011d3e8 = FUN_0c98e00c(iStack_b4,0xf4239,1);
    FUN_0c98e144(iStack_b4,iRam2011d3e8,0xdc);
LAB_0c578000:
    FUN_0c131664(auStack_90);
    iVar8 = FUN_0c134990(auStack_90);
    iVar15 = *(int *)(iVar8 + 4);
    iVar17 = *(int *)(iVar8 + 8);
    iVar8 = 0;
    func_0x0c4c8db0(&uStack_88,0x2cd386b0,0x60);
    iVar10 = 0;
    pbVar18 = (byte *)&uStack_88;
    *(undefined2 *)((int)puStack_94 + 0x11) = 100;
    do {
      iVar1 = iVar8 >> 1;
      if (iVar15 / 0x1e + iVar17 * 2 < iVar8) {
        if (-1 < iVar8 << 0x1f) {
          FUN_0c98e298(iStack_b4,iRam2011d3e8,iVar1,1);
          FUN_0c98e298(iStack_b4,iRam2011d3e8,iVar1,0xdc);
        }
      }
      else {
        bVar2 = pbVar18[1];
        bVar4 = *pbVar18;
        while (bVar4 <= bVar2) {
          FUN_0c98e298(iStack_b4,uStack_b8,iVar1,bVar4);
          *(byte *)(puStack_94 + 4) = bVar4;
          if (*(byte *)((int)puStack_94 + 0x12) < bVar4) {
            *(byte *)((int)puStack_94 + 0x12) = bVar4;
          }
          if (bVar4 < *(byte *)((int)puStack_94 + 0x11)) {
            *(byte *)((int)puStack_94 + 0x11) = bVar4;
          }
          iVar10 = iVar10 + 1;
          bVar4 = bVar4 + 1;
        }
      }
      iVar8 = iVar8 + 1;
      pbVar18 = pbVar18 + 2;
    } while (iVar8 != 0x30);
  }
  FUN_0c130d20(6,0x2cbdcb84,0x2cbdcb78,0x2cd38480,iVar10);
  if (iVar10 == 1) {
    uVar11 = (uint)*(byte *)((int)puStack_94 + 0x12);
LAB_0c5780d6:
    if (uVar11 < 0x1a) {
      iVar8 = 0;
    }
    else {
      iVar8 = uVar11 - 0x19;
    }
    FUN_0c98abcc(iStack_b4,1,iVar8,uVar11);
    if (*(byte *)((int)puStack_94 + 0x12) < 0x1a) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(byte *)((int)puStack_94 + 0x12) - 0x19;
    }
  }
  else {
    uVar11 = (uint)*(byte *)((int)puStack_94 + 0x11);
    if (*(byte *)((int)puStack_94 + 0x12) == uVar11) goto LAB_0c5780d6;
    FUN_0c98abcc(iStack_b4,1);
    uVar11 = (uint)*(byte *)((int)puStack_94 + 0x11);
  }
  func_0x0c4c8d60(uStack_cc,0x2cbbd668,uVar11);
  func_0x0c4c8d60(uStack_c8,0x2cbbd668,*(undefined1 *)((int)puStack_94 + 0x12));
  if (*(char *)((int)puStack_94 + 0x12) == 'd') {
    func_0x0c4c8628(uStack_c8,0x2a,0x1d);
    func_0x0c4c9188(uStack_c8,3,0xfffffff0,0x60);
    func_0x0c4c9188(uStack_cc,3,0xfffffff0,0x87);
  }
  if (((iVar6 != 0) && (iStack_c4 != 0)) && (iVar9 != 0)) {
    func_0x0c4c8d60(iStack_c4,0x2cbbd668,*(undefined1 *)(puStack_94 + 4));
    bVar2 = *(byte *)(puStack_94 + 4);
    if (bVar2 < 0x1a) {
      uVar7 = FUN_0c125c38(0x2cbdc614);
    }
    else if (bVar2 < 0x33) {
      uVar7 = FUN_0c125c38(0x2cbdb898);
    }
    else {
      if (bVar2 < 0x51) {
        uVar7 = 0x2cbdb8a8;
      }
      else {
        uVar7 = 0x2cbdb8bc;
      }
      uVar7 = FUN_0c125c38(uVar7);
    }
    func_0x0c4c8d60(iVar9,0x2cb417c4,uVar7);
    func_0x0c4c8ef0(iVar9,iStack_c4,0x13,5,0xe);
  }
  link_timeout(iStack_b4);
LAB_0c577ca6:
  FUN_0c5fc1fc(puStack_94);
  return;
}


