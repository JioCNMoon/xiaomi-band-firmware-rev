//  @ 0xc1c7ca4  (thumb)

void FUN_0c1c7ca4(undefined4 param_1,short *param_2,int param_3,int param_4,short param_5,
                 short param_6,short *param_7,byte param_8,uint *param_9,undefined1 *param_10)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  undefined1 *puVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  int iStack_ac;
  short sStack_9c;
  int iStack_98;
  uint *puStack_84;
  int iStack_80;
  int iStack_78;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_54 [16];
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar17 = (int)param_5;
  uStack_3c = 0x10000 / (ushort)param_7[1];
  iVar18 = (int)param_6;
  uVar13 = *(undefined4 *)(param_7 + 2);
  iStack_38 = -(int)*param_7;
  sVar2 = (short)(iStack_38 / 10);
  iVar25 = (iStack_38 / 10) * -10 - (int)*param_7;
  uStack_2c = uVar13;
  iVar4 = func_0x0c1d8000((int)sVar2);
  iVar5 = func_0x0c1d8000((int)(short)(sVar2 + 1));
  iVar6 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
  iVar7 = func_0x0c1d8000((int)(short)(sVar2 + 0x5b));
  iStack_34 = (int)(short)uVar13 << 8;
  iStack_30 = (int)(short)((uint)uVar13 >> 0x10) << 8;
  sVar3 = (param_2[2] + 1) - *param_2;
  iVar19 = (int)sVar3;
  sVar2 = param_2[3];
  sVar1 = param_2[1];
  iVar20 = 0;
  iStack_44 = (iVar4 * (10 - iVar25) + iVar25 * iVar5) / 10 >> 5;
  iStack_40 = (iVar6 * (10 - iVar25) + iVar25 * iVar7) / 10 >> 5;
  do {
    sStack_9c = (short)iVar20;
    if ((short)((sVar2 + 1) - sVar1) <= sStack_9c) {
      return;
    }
    sVar16 = param_2[1];
    uVar13 = battery_test(auStack_54,(int)*param_2,sVar16 + iVar20,&iStack_58,&iStack_5c);
    battery_test(uVar13,(int)param_2[2],sVar16 + iVar20,&iStack_60,&iStack_64);
    iVar5 = iStack_58;
    iVar4 = iStack_5c;
    if (iVar19 < 2) {
      iStack_78 = 0;
      iStack_98 = 0;
    }
    else {
      iStack_78 = (int)(short)(sVar3 + -1);
      iStack_98 = ((iStack_60 - iStack_58) * 0x100) / iStack_78;
      iStack_78 = ((iStack_64 - iStack_5c) * 0x100) / iStack_78;
    }
    uVar24 = *(byte *)(param_7 + 10) & 1;
    if ((*(byte *)(param_7 + 10) & 1) == 0) {
      uVar8 = uVar24;
      uVar14 = uVar24;
      if (param_8 == 5) {
        for (; (short)uVar8 < iVar19; uVar8 = uVar8 + 1) {
          iVar4 = iStack_58 + ((int)uVar24 >> 8) >> 8;
          if (((iVar4 < 0) || (param_4 <= iVar4)) ||
             ((iVar5 = iStack_5c + ((int)uVar14 >> 8) >> 8, iVar5 < 0 || (iVar17 <= iVar5)))) {
            uVar12 = 0;
          }
          else {
            iVar4 = iVar5 * iVar18 + iVar4;
            param_9[uVar8] = *(uint *)(param_3 + iVar4 * 4);
            uVar12 = *(undefined1 *)(param_3 + iVar4 * 4 + 3);
          }
          param_10[uVar8] = uVar12;
          uVar24 = uVar24 + iStack_98;
          uVar14 = uVar14 + iStack_78;
        }
      }
      else if ((param_8 & 0xfd) == 4) {
        puVar27 = *(undefined1 **)(*piRam200bf4a4 + 0x5c);
        FUN_0c1c77d0(param_10,iVar19);
        uVar21 = uVar24;
        for (; (short)uVar14 < iVar19; uVar14 = uVar14 + 1) {
          iVar6 = iVar5 + ((int)uVar21 >> 8) >> 8;
          if ((((iVar6 < 0) || (param_4 <= iVar6)) ||
              (iVar7 = iVar4 + ((int)uVar8 >> 8) >> 8, iVar7 < 0)) || (iVar17 <= iVar7)) {
            param_10[uVar14] = (char)uVar24;
          }
          else {
            param_9[uVar14] = *(uint *)(param_3 + (iVar7 * iVar18 + iVar6) * 4);
          }
          if (param_8 == 6) {
            puVar10 = (undefined1 *)param_9[uVar14];
            bVar31 = puVar27 == puVar10;
            if (bVar31) {
              puVar10 = param_10;
            }
            if (bVar31) {
              puVar10[uVar14] = (char)uVar24;
            }
          }
          uVar8 = uVar8 + iStack_78;
          uVar21 = uVar21 + iStack_98;
        }
      }
    }
    else {
      if (param_8 == 5) {
        iVar6 = 0;
LAB_0c1c7f4c:
        bVar31 = true;
      }
      else {
        if (param_8 == 6) {
          iVar6 = *(int *)(*piRam200bf4a4 + 0x5c);
          goto LAB_0c1c7f4c;
        }
        if (param_8 != 4) goto LAB_0c1c7eac;
        iVar6 = 0;
        bVar31 = false;
      }
      puStack_84 = param_9;
      iStack_ac = 0;
      iStack_80 = 0;
      puVar27 = param_10;
      for (sVar16 = 0; sVar16 < iVar19; sVar16 = sVar16 + 1) {
        uVar24 = iVar5 + (iStack_80 >> 8);
        iVar7 = (int)uVar24 >> 8;
        if ((iVar7 < 0) || (param_4 <= iVar7)) {
LAB_0c1c7f9a:
          *puVar27 = 0;
        }
        else {
          uVar8 = iVar4 + (iStack_ac >> 8);
          iVar25 = (int)uVar8 >> 8;
          if ((iVar25 < 0) || (iVar17 <= iVar25)) goto LAB_0c1c7f9a;
          if ((int)(uVar24 * 0x1000000) < 0) {
            iVar22 = 1;
            iVar23 = (uVar24 & 0xff) - 0x80;
          }
          else {
            iVar22 = -1;
            iVar23 = 0x7f - (uVar24 & 0xff);
          }
          iVar9 = iVar18 * iVar25 + iVar7;
          bVar30 = -1 < (int)(uVar8 * 0x1000000);
          if (bVar30) {
            iVar15 = 0x7f - (uVar8 & 0xff);
          }
          else {
            iVar15 = (uVar8 & 0xff) - 0x80;
          }
          iVar28 = iVar7 + iVar22;
          if (bVar30) {
            iVar11 = -1;
          }
          else {
            iVar11 = 1;
          }
          iVar29 = param_3 + iVar9 * 4;
          if ((((iVar28 == -1) || (param_4 <= iVar28)) || (iVar25 + iVar11 == -1)) ||
             (iVar17 <= iVar25 + iVar11)) {
            uVar24 = *(uint *)(param_3 + iVar9 * 4);
            *puStack_84 = uVar24;
            if (param_8 == 5) {
              uVar24 = (uint)*(byte *)(iVar29 + 3);
            }
            else if (param_8 == 6) {
              uVar24 = iVar6 - uVar24;
              if (uVar24 != 0) {
                uVar24 = 0xffffffff;
              }
              uVar24 = uVar24 & 0xff;
            }
            else {
              uVar24 = 0xff;
            }
            if (((iVar7 == 0) && (iVar28 == -1)) || ((iVar7 == param_4 + -1 && (iVar22 == 1)))) {
              *puVar27 = (char)(uVar24 * (iVar23 * -2 + 0xff) >> 8);
            }
            else {
              if (((iVar25 != 0) || (iVar11 != -1)) && ((iVar25 != iVar17 + -1 || (iVar11 != 1))))
              goto LAB_0c1c7f9a;
              *puVar27 = (char)(uVar24 * (iVar15 * -2 + 0xff) >> 8);
            }
          }
          else {
            iVar11 = iVar18 * iVar11;
            if (bVar31) {
              if (param_8 == 5) {
                uVar14 = (uint)*(byte *)(iVar29 + 3);
                uVar8 = (uint)*(byte *)(iVar29 + iVar11 * 4 + 3);
                uVar24 = (uint)*(byte *)(iVar29 + iVar22 * 4 + 3);
                if (uVar14 != uVar8) {
                  uVar8 = (uVar14 * (iVar15 * -2 + 0x100) + iVar15 * 2 * uVar8) * 0x10000 >> 0x18;
                }
                if (uVar14 != uVar24) {
                  uVar24 = (uVar14 * (iVar23 * -2 + 0x100) + iVar23 * 2 * uVar24) * 0x10000 >> 0x18;
                }
              }
              else {
                if ((param_8 == 6) &&
                   (((*(int *)(param_3 + iVar9 * 4) == iVar6 ||
                     (iVar6 == *(int *)(iVar29 + iVar11 * 4))) ||
                    (iVar6 == *(int *)(iVar29 + iVar22 * 4))))) goto LAB_0c1c7f9a;
                uVar8 = 0xff;
                uVar24 = uVar8;
              }
              iVar7 = (int)(uVar8 + uVar24) >> 1;
              *puVar27 = (char)iVar7;
              if (iVar7 == 0) goto LAB_0c1c806c;
              uVar8 = *(uint *)(param_3 + iVar9 * 4);
              uVar14 = *(uint *)(iVar29 + iVar22 * 4);
              uVar24 = *(uint *)(iVar29 + iVar11 * 4);
            }
            else {
              uVar14 = *(uint *)(iVar29 + iVar22 * 4);
              uVar8 = *(uint *)(param_3 + iVar9 * 4);
              uVar24 = *(uint *)(iVar29 + iVar11 * 4);
              *puVar27 = 0xff;
            }
            if ((uVar24 != uVar8) || (uVar24 != uVar14)) {
              uVar21 = (uVar8 << 0x10) >> 0x18;
              uVar26 = (uVar8 << 8) >> 0x18;
              uVar24 = func_0x0c4747bc(uVar24 & 0xff,(uVar24 << 0x10) >> 0x18,(uVar24 << 8) >> 0x18,
                                       uVar8 & 0xff,uVar21,uVar26,iVar15 * 2 & 0xff);
              uVar8 = func_0x0c4747bc(uVar14 & 0xff,(uVar14 << 0x10) >> 0x18,(uVar14 << 8) >> 0x18,
                                      uVar8 & 0xff,uVar21,uVar26,iVar23 * 2 & 0xff);
              uVar24 = func_0x0c4747bc(uVar8 & 0xff,(uVar8 << 0x10) >> 0x18,(uVar8 << 8) >> 0x18,
                                       uVar24 & 0xff,(uVar24 << 0x10) >> 0x18,(uVar24 << 8) >> 0x18,
                                       0x7f);
            }
            *puStack_84 = uVar24;
          }
        }
LAB_0c1c806c:
        puVar27 = puVar27 + 1;
        puStack_84 = puStack_84 + 1;
        iStack_ac = iStack_ac + iStack_78;
        iStack_80 = iStack_80 + iStack_98;
      }
    }
LAB_0c1c7eac:
    param_9 = param_9 + iVar19;
    param_10 = param_10 + iVar19;
    iVar20 = iVar20 + 1;
  } while( true );
}


