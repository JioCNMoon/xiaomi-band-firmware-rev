// FUN_0c0a0002 @ 0xc0a0002  (thumb)

int FUN_0c0a0002(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int unaff_r4;
  int unaff_r5;
  short sVar13;
  int *unaff_r7;
  char in_ZR;
  bool bVar14;
  undefined8 unaff_d8;
  
  do {
    if (in_ZR != '\0') {
      param_3 = 0;
    }
    iVar12 = unaff_r5;
    if ((param_4 & 4) == 0) {
      iVar12 = 0;
    }
    iVar11 = unaff_r5;
    if ((param_4 & 8) == 0) {
      iVar11 = 0;
    }
    unaff_r7[1] = param_2;
    unaff_r7[2] = iVar12;
    unaff_r7[3] = iVar11;
    iVar2 = FUN_0c07a150(unaff_r4);
    iVar3 = FUN_0c07a164(unaff_r4);
    iVar4 = FUN_0c07aa8c(unaff_r4);
    iVar5 = FUN_0c07aac0(unaff_r4);
    iVar11 = unaff_r7[2];
    iVar12 = unaff_r7[3];
    iVar9 = unaff_r7[1];
    if ((iVar2 < 1) && (iVar3 < 1)) {
      unaff_r7[2] = iVar12;
      unaff_r7[3] = iVar11;
      uVar8 = FUN_0c07a110(unaff_r7[9]);
      iVar12 = unaff_r7[2];
      iVar11 = unaff_r7[3];
      iVar9 = unaff_r7[1];
      if ((uVar8 & 0xc) != 0) goto LAB_0c0a004c;
    }
    else {
LAB_0c0a004c:
      if ((iVar11 == 0) || (unaff_r7[0xd] < unaff_r7[7])) {
        if (iVar12 != 0) {
          iVar6 = unaff_r7[0xd];
          iVar1 = -unaff_r7[7];
          bVar14 = iVar6 + unaff_r7[7] < 0;
          iVar7 = unaff_r7[6];
          if (iVar6 == iVar1 || bVar14 != SBORROW4(iVar6,iVar1)) {
            iVar7 = unaff_r7[9];
          }
          unaff_r7[6] = iVar7;
          iVar7 = unaff_r7[5];
          if (iVar6 == iVar1 || bVar14 != SBORROW4(iVar6,iVar1)) {
            iVar7 = 0xc;
          }
          unaff_r7[5] = iVar7;
        }
      }
      else {
        unaff_r7[6] = unaff_r7[9];
        unaff_r7[5] = 0xc;
      }
    }
    if ((0 < iVar4) || (0 < iVar5)) {
LAB_0c0a007a:
      if ((iVar9 == 0) || (unaff_r7[0xc] < unaff_r7[7])) {
        if (param_3 != 0) {
          iVar6 = unaff_r7[0xc];
          iVar1 = -unaff_r7[7];
          bVar14 = iVar6 + unaff_r7[7] < 0;
          iVar7 = unaff_r7[6];
          if (iVar6 == iVar1 || bVar14 != SBORROW4(iVar6,iVar1)) {
            iVar7 = unaff_r7[9];
          }
          unaff_r7[6] = iVar7;
          iVar7 = unaff_r7[5];
          if (iVar6 == iVar1 || bVar14 != SBORROW4(iVar6,iVar1)) {
            iVar7 = 3;
          }
          unaff_r7[5] = iVar7;
        }
      }
      else {
        unaff_r7[6] = unaff_r7[9];
        unaff_r7[5] = 3;
      }
      if (iVar2 < 1) {
        if (iVar3 < 1) {
          if (iVar4 < 1) goto LAB_0c0a0214;
          if (iVar5 < 1) {
            if (iVar9 == 0) goto LAB_0c0a00f2;
            iVar11 = 0;
            iVar12 = iVar11;
            goto LAB_0c0a01d2;
          }
          iVar12 = 0;
        }
        else {
          if (iVar4 < 1) goto LAB_0c0a0232;
          if (iVar5 < 1) {
            iVar11 = 0;
            if (iVar9 != 0) goto LAB_0c0a01d2;
            goto LAB_0c0a00e6;
          }
        }
        iVar11 = 0;
joined_r0x0c0a00c0:
        if ((iVar9 == 0) || (unaff_r7[0xc] < unaff_r7[7])) {
LAB_0c0a00cc:
          if (param_3 != 0) {
LAB_0c0a00d0:
            iVar3 = unaff_r7[0xc];
            iVar2 = -unaff_r7[7];
            if (iVar3 == iVar2 || iVar3 + unaff_r7[7] < 0 != SBORROW4(iVar3,iVar2))
            goto LAB_0c0a01da;
          }
          goto LAB_0c0a00dc;
        }
      }
      else {
        if (iVar3 < 1) {
          if (iVar4 < 1) goto LAB_0c0a0250;
          iVar12 = 0;
        }
        else if (iVar4 < 1) goto LAB_0c0a017a;
        if (0 < iVar5) goto joined_r0x0c0a00c0;
        if (iVar9 != 0) {
LAB_0c0a01d2:
          if (unaff_r7[7] <= unaff_r7[0xc]) goto LAB_0c0a01da;
        }
LAB_0c0a00dc:
        if ((iVar11 == 0) || (unaff_r7[0xd] < unaff_r7[7])) {
LAB_0c0a00e6:
          if ((iVar12 == 0) ||
             (iVar11 = unaff_r7[0xd], iVar12 = -unaff_r7[7],
             iVar11 != iVar12 && iVar11 + unaff_r7[7] < 0 == SBORROW4(iVar11,iVar12)))
          goto LAB_0c0a00f2;
        }
      }
LAB_0c0a01da:
      iVar12 = *unaff_r7;
      if (unaff_r7[8] == 0) {
        bVar10 = 0xc;
      }
      else {
        bVar10 = 3;
      }
      iVar11 = unaff_r7[6];
      *(byte *)(iVar12 + 0x9c) = *(byte *)(iVar12 + 0x9c) & 0xf0 | bVar10;
      goto LAB_0c09ffbe;
    }
    unaff_r7[1] = iVar9;
    unaff_r7[2] = iVar12;
    unaff_r7[3] = iVar11;
    uVar8 = FUN_0c07a110(unaff_r7[9]);
    iVar12 = unaff_r7[2];
    iVar11 = unaff_r7[3];
    iVar9 = unaff_r7[1];
    if ((uVar8 & 3) != 0) goto LAB_0c0a007a;
    if (iVar2 < 1) {
      if (iVar3 < 1) {
LAB_0c0a0214:
        if ((iVar5 < 1) || (param_3 == 0)) goto LAB_0c0a00f2;
        iVar11 = 0;
        iVar12 = iVar11;
        goto LAB_0c0a00d0;
      }
LAB_0c0a0232:
      if (((0 < iVar5) && (param_3 != 0)) &&
         (iVar2 = unaff_r7[0xc], iVar11 = -unaff_r7[7],
         iVar2 == iVar11 || iVar2 + unaff_r7[7] < 0 != SBORROW4(iVar2,iVar11))) goto LAB_0c0a01da;
      goto LAB_0c0a00e6;
    }
    if (0 < iVar3) {
LAB_0c0a017a:
      if (iVar5 < 1) goto LAB_0c0a00dc;
      goto LAB_0c0a00cc;
    }
LAB_0c0a0250:
    if (0 < iVar5) {
      iVar12 = 0;
      goto LAB_0c0a00cc;
    }
    if ((iVar11 != 0) && (unaff_r7[7] <= unaff_r7[0xd])) goto LAB_0c0a01da;
LAB_0c0a00f2:
    iVar12 = FUN_0c0761d4(unaff_r7[9],0x100);
    if ((iVar12 == 0) && (unaff_r7[8] != 0)) {
LAB_0c09ffb8:
      iVar11 = unaff_r7[6];
      iVar12 = *unaff_r7;
LAB_0c09ffbe:
      if (iVar11 != 0) {
        iVar2 = unaff_r7[5];
        *(undefined4 *)(iVar12 + 0x58) = 0;
        *(undefined4 *)(iVar12 + 0x5c) = 0;
        *(int *)(iVar12 + 0x78) = iVar11;
        *(byte *)(iVar12 + 0x9c) = *(byte *)(iVar12 + 0x9c) & 0xf0 | (byte)iVar2 & 0xf;
      }
      return iVar11;
    }
    iVar12 = FUN_0c0761d4(unaff_r7[9],0x200);
    while( true ) {
      if ((iVar12 == 0) && (unaff_r5 != 0)) goto LAB_0c09ffb8;
      iVar12 = FUN_0c07c538(unaff_r7[9]);
      unaff_r7[9] = iVar12;
      if (iVar12 == 0) goto LAB_0c09ffb8;
      iVar12 = 0x100;
      *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
      sVar13 = 0;
      iVar11 = 0x100;
      iVar2 = unaff_r7[9];
      do {
        iVar3 = func_0x0c0c7f18(iVar2,0,0x6e);
        sVar13 = sVar13 + (short)iVar3;
        unaff_r7[0xc] = iVar3;
        iVar3 = func_0x0c0c7f18(iVar2,0,0x6c);
        unaff_r7[0xc] = iVar3;
        iVar4 = func_0x0c0c7f18(iVar2,0,0x6d);
        if (iVar3 < 1) {
          iVar3 = 1;
        }
        unaff_r7[0xc] = iVar4;
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        iVar12 = iVar12 * iVar4 >> 8;
        iVar2 = FUN_0c07c538(iVar2);
        iVar11 = iVar11 * iVar3 >> 8;
      } while (iVar2 != 0);
      iVar2 = ((int *)unaff_r7[4])[1];
      unaff_r7[0xc] = *(int *)unaff_r7[4];
      unaff_r7[0xd] = iVar2;
      if (((sVar13 != 0) || (iVar11 != 0x100)) || (iVar12 != 0x100)) {
        FUN_0c0a7ec4(unaff_r7 + 0xc,(int)-sVar13,0x10000 / iVar11,0x10000 / iVar12);
      }
      iVar11 = unaff_r7[8];
      uVar8 = unaff_r7[0xc] >> 0x1f;
      iVar12 = unaff_r7[0xd];
      iVar2 = unaff_r7[9];
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (iVar12 < (int)((unaff_r7[0xc] ^ uVar8) - uVar8)) {
        iVar11 = 1;
      }
      else {
        unaff_r5 = 1;
      }
      unaff_r7[8] = iVar11;
      iVar12 = FUN_0c0761d4(iVar2,0x10);
      if (iVar12 != 0) break;
      iVar12 = FUN_0c0761d4(iVar2,0x100);
      if ((iVar12 == 0) && (iVar11 != 0)) goto LAB_0c09ffb8;
      iVar12 = FUN_0c0761d4(unaff_r7[9],0x200);
    }
    unaff_r4 = unaff_r7[9];
    param_4 = FUN_0c07a0c0(unaff_r4);
    param_3 = unaff_r7[8];
    param_2 = param_3;
    if ((param_4 & 1) == 0) {
      param_2 = 0;
    }
    in_ZR = (param_4 & 2) == 0;
  } while( true );
}


