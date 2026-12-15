// FUN_0c98d90c @ 0xc98d90c  (thumb)

byte * FUN_0c98d90c(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  undefined4 uVar14;
  ushort uStack_44;
  ushort uStack_42;
  byte abStack_40 [8];
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  uVar7 = *(ushort *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x18);
  pbVar4 = param_1;
  if (iRam2011db14 == 0) {
    uVar6 = 2;
    goto LAB_0c98d9e6;
  }
  if (((iVar5 != 0) && (uVar11 = *(uint *)(param_1 + 0x1c), uVar11 != 0)) && (uVar7 != 0)) {
    bVar1 = param_1[0x14];
    bVar2 = param_1[0x15];
    if ((bVar1 < 4) && (*(char *)((uint)bVar1 * 0x93 + iRam2011db14 + 1) != '\0')) {
      uStack_44 = uVar7;
      pbVar4 = (byte *)FUN_0ca57fd4(uVar11);
      if (pbVar4 == (byte *)0x0) {
LAB_0c98dd20:
        uVar6 = 3;
        goto LAB_0c98d9e6;
      }
      func_0x0c595e30(pbVar4,iVar5,uVar11);
      iVar5 = iRam2011db14;
      *pbVar4 = bVar1 | *pbVar4 & 0xbc;
      if (iVar5 == 0) {
        iVar5 = 2;
      }
      else {
        pbVar12 = param_1 + 0x22;
        iVar5 = FUN_0c99ac8c(pbVar4,uVar11 & 0xffff,pbVar12,uStack_44,&uStack_44,10000);
        FUN_0ca4ef40(7,0,0x2ccf167c,iVar5,uStack_44);
        if (iVar5 == 0xf3) {
          if (cRam2011db28 == '\0') {
            cRam2011db28 = '\x01';
            FUN_0c9ef2d8(3,0,0x3939341a,0x2ce10de0,0x2cc7462c,0xf3);
          }
          iVar5 = 0xf3;
        }
        else if (iVar5 == 0) {
          pbVar4 = (byte *)FUN_0ca57f88(pbVar4);
          uVar9 = uStack_44;
          uVar11 = (uint)uStack_44;
          if (1 < uVar11) {
            bVar3 = pbVar12[uVar11 - 1];
            if ((bVar2 == 0) && (pbVar12[uVar11 - 2] == 0x61)) {
              uStack_42 = 0;
              pbVar4 = (byte *)FUN_0ca57fd4(0x200);
              if (pbVar4 == (byte *)0x0) goto LAB_0c98dd20;
              do {
                abStack_40[4] = bVar3;
                abStack_40[1] = 0xc0;
                abStack_40[2] = 0;
                abStack_40[3] = 0;
                uStack_42 = 0;
                abStack_40[0] = bVar1;
                if (iRam2011db14 == 0) {
                  iVar5 = 2;
LAB_0c98db88:
                  FUN_0ca57f88(pbVar4);
                  FUN_0ca61a5c(2,&uStack_38);
                  uVar11 = iStack_30 / 1000000;
                  uVar8 = uStack_38 * 1000 + uVar11;
                  iVar10 = ((iStack_34 +
                            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                             (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                            (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d
                           ) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar11);
                  if ((uRam2011db18 != 0 || iRam2011db1c != 0) &&
                     (pbVar4 = (byte *)(uVar8 - uRam2011db18),
                     iVar10 - iRam2011db1c == (uint)(uVar8 < uRam2011db18) &&
                     (uint)((byte *)0x1387 < pbVar4) <=
                     (iVar10 - iRam2011db1c) - (uint)(uVar8 < uRam2011db18))) goto LAB_0c98da9e;
                  uVar14 = 0x2ccf176c;
                  uVar6 = 0x2ce10d84;
                  goto LAB_0c98da82;
                }
                iVar5 = FUN_0c99ac8c(abStack_40,5,pbVar4,0x200,&uStack_42,10000);
                FUN_0ca4ef40(7,0,0x2ccf167c,iVar5,uStack_42);
                if (iVar5 == 0xf3) {
                  if (cRam2011db28 == '\0') {
                    cRam2011db28 = '\x01';
                    FUN_0c9ef2d8(3,0,0x3939341a,0x2ce10de0,0x2cc7462c,0xf3);
                  }
                  iVar5 = 0xf3;
                  goto LAB_0c98db88;
                }
                if (iVar5 != 0) goto LAB_0c98db88;
                if ((uint)uVar7 < ((uint)uStack_44 + (uint)uStack_42) - 2) {
                  FUN_0ca57f88(pbVar4);
                  pbVar4 = (byte *)FUN_0ca4ef40(3,0,0x2ccf1774);
                  uVar6 = 6;
                  goto LAB_0c98d9e6;
                }
                func_0x0c595e30(pbVar12 + (uStack_44 - 2),pbVar4);
                uVar9 = (uStack_44 + uStack_42) - 2;
                uStack_44 = uVar9;
                bVar3 = pbVar4[uStack_42 - 1];
              } while (pbVar4[uStack_42 - 2] == 0x61);
              pbVar4 = (byte *)FUN_0ca57f88(pbVar4);
            }
            uVar6 = 0;
            uVar7 = uVar9;
            goto LAB_0c98d9e6;
          }
          FUN_0ca61a5c(2,&uStack_38);
          uVar11 = iStack_30 / 1000000;
          uVar8 = uStack_38 * 1000 + uVar11;
          iVar5 = ((iStack_34 +
                   ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                    (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                  ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar11);
          if (uRam2011db18 == 0 && iRam2011db1c == 0) {
LAB_0c98dcbc:
            pbVar4 = (byte *)FUN_0c9ef2d8(3,0,0x393935aa,0x2ce10d94,0x2ccf1760,uStack_44);
            uRam2011db18 = uVar8;
            iRam2011db1c = iVar5;
            if (uVar8 == 0 && iVar5 == 0) {
              uRam2011db18 = 1;
              iRam2011db1c = 0;
            }
          }
          else {
            uVar11 = (iVar5 - iRam2011db1c) - (uint)(uVar8 < uRam2011db18);
            bVar13 = 4999 < uVar8 - uRam2011db18;
            pbVar4 = (byte *)(uVar11 - !bVar13);
            if (uVar11 != 0 || uVar11 < bVar13) goto LAB_0c98dcbc;
          }
          uVar6 = 1;
          uVar7 = uVar9;
          goto LAB_0c98d9e6;
        }
      }
      FUN_0ca57f88(pbVar4);
      FUN_0ca61a5c(2,&uStack_38);
      uVar11 = iStack_30 / 1000000;
      uVar8 = uStack_38 * 1000 + uVar11;
      iVar10 = ((iStack_34 +
                ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
               ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar11);
      if ((uRam2011db18 == 0 && iRam2011db1c == 0) ||
         (pbVar4 = (byte *)(uVar8 - uRam2011db18),
         iVar10 - iRam2011db1c != (uint)(uVar8 < uRam2011db18) ||
         (iVar10 - iRam2011db1c) - (uint)(uVar8 < uRam2011db18) < (uint)((byte *)0x1387 < pbVar4)))
      {
        uVar14 = 0x2cc790a0;
        uVar6 = 0x2ce10da4;
LAB_0c98da82:
        pbVar4 = (byte *)FUN_0c9ef2d8(3,0,0x393935aa,uVar6,uVar14,iVar5);
        uRam2011db18 = uVar8;
        iRam2011db1c = iVar10;
        if (uVar8 == 0 && iVar10 == 0) {
          uRam2011db18 = 1;
          iRam2011db1c = 0;
        }
      }
LAB_0c98da9e:
      uVar6 = 1;
      goto LAB_0c98d9e6;
    }
  }
  uVar6 = 6;
LAB_0c98d9e6:
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  *(ushort *)(param_1 + 0x20) = uVar7;
  return pbVar4;
}


