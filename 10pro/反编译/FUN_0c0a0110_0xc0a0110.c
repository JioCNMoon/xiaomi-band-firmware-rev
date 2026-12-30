// FUN_0c0a0110 @ 0xc0a0110  (thumb)

int FUN_0c0a0110(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  int unaff_r5;
  short sVar14;
  int *unaff_r7;
  bool bVar15;
  undefined8 unaff_d8;
  
  while ((param_1 != 0 || (unaff_r5 == 0))) {
    while( true ) {
      iVar10 = FUN_0c07c538(unaff_r7[9]);
      unaff_r7[9] = iVar10;
      if (iVar10 == 0) goto LAB_0c09ffb8;
      iVar10 = 0x100;
      *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
      sVar14 = 0;
      iVar11 = 0x100;
      iVar4 = unaff_r7[9];
      do {
        iVar2 = func_0x0c0c7f18(iVar4,0,0x6e);
        sVar14 = sVar14 + (short)iVar2;
        unaff_r7[0xc] = iVar2;
        iVar2 = func_0x0c0c7f18(iVar4,0,0x6c);
        unaff_r7[0xc] = iVar2;
        iVar3 = func_0x0c0c7f18(iVar4,0,0x6d);
        if (iVar2 < 1) {
          iVar2 = 1;
        }
        unaff_r7[0xc] = iVar3;
        if (iVar3 < 1) {
          iVar3 = 1;
        }
        iVar10 = iVar10 * iVar3 >> 8;
        iVar4 = FUN_0c07c538(iVar4);
        iVar11 = iVar11 * iVar2 >> 8;
      } while (iVar4 != 0);
      iVar4 = ((int *)unaff_r7[4])[1];
      unaff_r7[0xc] = *(int *)unaff_r7[4];
      unaff_r7[0xd] = iVar4;
      if (((sVar14 != 0) || (iVar11 != 0x100)) || (iVar10 != 0x100)) {
        FUN_0c0a7ec4(unaff_r7 + 0xc,(int)-sVar14,0x10000 / iVar11,0x10000 / iVar10);
      }
      iVar11 = unaff_r7[8];
      uVar5 = unaff_r7[0xc] >> 0x1f;
      iVar10 = unaff_r7[0xd];
      iVar4 = unaff_r7[9];
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < (int)((unaff_r7[0xc] ^ uVar5) - uVar5)) {
        iVar11 = 1;
      }
      else {
        unaff_r5 = 1;
      }
      unaff_r7[8] = iVar11;
      iVar10 = FUN_0c0761d4(iVar4,0x10);
      if (iVar10 != 0) break;
      iVar10 = FUN_0c0761d4(iVar4,0x100);
      if (((iVar10 == 0) && (iVar11 != 0)) ||
         ((iVar10 = FUN_0c0761d4(unaff_r7[9],0x200), iVar10 == 0 && (unaff_r5 != 0))))
      goto LAB_0c09ffb8;
    }
    iVar4 = unaff_r7[9];
    uVar5 = FUN_0c07a0c0(iVar4);
    iVar11 = unaff_r7[8];
    iVar10 = iVar11;
    if ((uVar5 & 1) == 0) {
      iVar10 = 0;
    }
    if ((uVar5 & 2) == 0) {
      iVar11 = 0;
    }
    iVar2 = unaff_r5;
    if ((uVar5 & 4) == 0) {
      iVar2 = 0;
    }
    iVar3 = unaff_r5;
    if ((uVar5 & 8) == 0) {
      iVar3 = 0;
    }
    unaff_r7[1] = iVar10;
    unaff_r7[2] = iVar2;
    unaff_r7[3] = iVar3;
    iVar2 = FUN_0c07a150(iVar4);
    iVar3 = FUN_0c07a164(iVar4);
    iVar6 = FUN_0c07aa8c(iVar4);
    iVar7 = FUN_0c07aac0(iVar4);
    iVar4 = unaff_r7[2];
    iVar10 = unaff_r7[3];
    iVar12 = unaff_r7[1];
    if ((iVar2 < 1) && (iVar3 < 1)) {
      unaff_r7[2] = iVar10;
      unaff_r7[3] = iVar4;
      uVar5 = FUN_0c07a110(unaff_r7[9]);
      iVar10 = unaff_r7[2];
      iVar4 = unaff_r7[3];
      iVar12 = unaff_r7[1];
      if ((uVar5 & 0xc) != 0) goto LAB_0c0a004c;
    }
    else {
LAB_0c0a004c:
      if ((iVar4 == 0) || (unaff_r7[0xd] < unaff_r7[7])) {
        if (iVar10 != 0) {
          iVar8 = unaff_r7[0xd];
          iVar1 = -unaff_r7[7];
          bVar15 = iVar8 + unaff_r7[7] < 0;
          iVar9 = unaff_r7[6];
          if (iVar8 == iVar1 || bVar15 != SBORROW4(iVar8,iVar1)) {
            iVar9 = unaff_r7[9];
          }
          unaff_r7[6] = iVar9;
          iVar9 = unaff_r7[5];
          if (iVar8 == iVar1 || bVar15 != SBORROW4(iVar8,iVar1)) {
            iVar9 = 0xc;
          }
          unaff_r7[5] = iVar9;
        }
      }
      else {
        unaff_r7[6] = unaff_r7[9];
        unaff_r7[5] = 0xc;
      }
    }
    if ((0 < iVar6) || (0 < iVar7)) {
LAB_0c0a007a:
      if ((iVar12 == 0) || (unaff_r7[0xc] < unaff_r7[7])) {
        if (iVar11 != 0) {
          iVar8 = unaff_r7[0xc];
          iVar1 = -unaff_r7[7];
          bVar15 = iVar8 + unaff_r7[7] < 0;
          iVar9 = unaff_r7[6];
          if (iVar8 == iVar1 || bVar15 != SBORROW4(iVar8,iVar1)) {
            iVar9 = unaff_r7[9];
          }
          unaff_r7[6] = iVar9;
          iVar9 = unaff_r7[5];
          if (iVar8 == iVar1 || bVar15 != SBORROW4(iVar8,iVar1)) {
            iVar9 = 3;
          }
          unaff_r7[5] = iVar9;
        }
      }
      else {
        unaff_r7[6] = unaff_r7[9];
        unaff_r7[5] = 3;
      }
      if (iVar2 < 1) {
        if (iVar3 < 1) {
          if (iVar6 < 1) goto LAB_0c0a0214;
          if (iVar7 < 1) {
            if (iVar12 == 0) goto LAB_0c0a00f2;
            iVar4 = 0;
            iVar10 = iVar4;
            goto LAB_0c0a01d2;
          }
          iVar10 = 0;
        }
        else {
          if (iVar6 < 1) goto LAB_0c0a0232;
          if (iVar7 < 1) {
            iVar4 = 0;
            if (iVar12 != 0) goto LAB_0c0a01d2;
            goto LAB_0c0a00e6;
          }
        }
        iVar4 = 0;
joined_r0x0c0a00c0:
        if ((iVar12 == 0) || (unaff_r7[0xc] < unaff_r7[7])) {
LAB_0c0a00cc:
          if (iVar11 != 0) {
LAB_0c0a00d0:
            iVar2 = unaff_r7[0xc];
            iVar11 = -unaff_r7[7];
            if (iVar2 == iVar11 || iVar2 + unaff_r7[7] < 0 != SBORROW4(iVar2,iVar11))
            goto LAB_0c0a01da;
          }
          goto LAB_0c0a00dc;
        }
      }
      else {
        if (iVar3 < 1) {
          if (iVar6 < 1) goto LAB_0c0a0250;
          iVar10 = 0;
        }
        else if (iVar6 < 1) goto LAB_0c0a017a;
        if (0 < iVar7) goto joined_r0x0c0a00c0;
        if (iVar12 != 0) {
LAB_0c0a01d2:
          if (unaff_r7[7] <= unaff_r7[0xc]) goto LAB_0c0a01da;
        }
LAB_0c0a00dc:
        if ((iVar4 == 0) || (unaff_r7[0xd] < unaff_r7[7])) {
LAB_0c0a00e6:
          if ((iVar10 == 0) ||
             (iVar11 = unaff_r7[0xd], iVar10 = -unaff_r7[7],
             iVar11 != iVar10 && iVar11 + unaff_r7[7] < 0 == SBORROW4(iVar11,iVar10)))
          goto LAB_0c0a00f2;
        }
      }
LAB_0c0a01da:
      iVar10 = *unaff_r7;
      if (unaff_r7[8] == 0) {
        bVar13 = 0xc;
      }
      else {
        bVar13 = 3;
      }
      iVar11 = unaff_r7[6];
      *(byte *)(iVar10 + 0x9c) = *(byte *)(iVar10 + 0x9c) & 0xf0 | bVar13;
      goto LAB_0c09ffbe;
    }
    unaff_r7[1] = iVar12;
    unaff_r7[2] = iVar10;
    unaff_r7[3] = iVar4;
    uVar5 = FUN_0c07a110(unaff_r7[9]);
    iVar10 = unaff_r7[2];
    iVar4 = unaff_r7[3];
    iVar12 = unaff_r7[1];
    if ((uVar5 & 3) != 0) goto LAB_0c0a007a;
    if (iVar2 < 1) {
      if (iVar3 < 1) {
LAB_0c0a0214:
        if ((iVar7 < 1) || (iVar11 == 0)) goto LAB_0c0a00f2;
        iVar4 = 0;
        iVar10 = iVar4;
        goto LAB_0c0a00d0;
      }
LAB_0c0a0232:
      if (((0 < iVar7) && (iVar11 != 0)) &&
         (iVar4 = unaff_r7[0xc], iVar11 = -unaff_r7[7],
         iVar4 == iVar11 || iVar4 + unaff_r7[7] < 0 != SBORROW4(iVar4,iVar11))) goto LAB_0c0a01da;
      goto LAB_0c0a00e6;
    }
    if (0 < iVar3) {
LAB_0c0a017a:
      if (iVar7 < 1) goto LAB_0c0a00dc;
      goto LAB_0c0a00cc;
    }
LAB_0c0a0250:
    if (0 < iVar7) {
      iVar10 = 0;
      goto LAB_0c0a00cc;
    }
    if ((iVar4 != 0) && (unaff_r7[7] <= unaff_r7[0xd])) goto LAB_0c0a01da;
LAB_0c0a00f2:
    iVar10 = FUN_0c0761d4(unaff_r7[9],0x100);
    if ((iVar10 == 0) && (unaff_r7[8] != 0)) break;
    param_1 = FUN_0c0761d4(unaff_r7[9],0x200);
  }
LAB_0c09ffb8:
  iVar11 = unaff_r7[6];
  iVar10 = *unaff_r7;
LAB_0c09ffbe:
  if (iVar11 != 0) {
    iVar4 = unaff_r7[5];
    *(undefined4 *)(iVar10 + 0x58) = 0;
    *(undefined4 *)(iVar10 + 0x5c) = 0;
    *(int *)(iVar10 + 0x78) = iVar11;
    *(byte *)(iVar10 + 0x9c) = *(byte *)(iVar10 + 0x9c) & 0xf0 | (byte)iVar4 & 0xf;
  }
  return iVar11;
}


