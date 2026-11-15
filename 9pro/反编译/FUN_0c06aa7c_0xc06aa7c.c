//  @ 0xc06aa7c  (thumb)

undefined4 FUN_0c06aa7c(int *param_1,short *param_2)

{
  short sVar1;
  ushort uVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  int iStack_46c;
  byte bStack_464;
  undefined2 uStack_452;
  undefined2 uStack_450;
  undefined2 uStack_44e;
  undefined2 uStack_44c;
  byte bStack_44a;
  byte abStack_449 [513];
  uint uStack_248;
  undefined4 uStack_244;
  uint uStack_240;
  byte bStack_23c;
  byte abStack_23b [527];
  
  iStack_46c = 3;
  do {
    iVar5 = func_0x0c2ff13c(*param_2,2,0);
    if (iVar5 < 0) {
      piVar6 = (int *)nfc_app_bridge_sem_timedwait();
      iVar12 = *piVar6;
LAB_0c06aaaa:
      iVar5 = -iVar12;
      if (0 < iVar12) {
        *param_1 = iVar5;
        return 0;
      }
    }
    else {
      uStack_248 = 5;
      uStack_244 = 0;
      uStack_240 = 0;
      iVar12 = func_0x0c2f08d0(iVar5,1,10,&uStack_248,0x10);
      if (iVar12 < 0) {
LAB_0c06aaec:
        piVar6 = (int *)nfc_app_bridge_sem_timedwait();
        iVar12 = *piVar6;
        func_0x0c2fdba4(iVar5);
        goto LAB_0c06aaaa;
      }
      uStack_248 = 5;
      uStack_244 = 0;
      uStack_240 = 0;
      iVar12 = func_0x0c2f08d0(iVar5,1,0xe,&uStack_248,0x10);
      if (iVar12 < 0) goto LAB_0c06aaec;
    }
    iVar12 = param_1[1];
    func_0x0c03b094(1,&uStack_248);
    uVar11 = uStack_240 + (uStack_240 >> 0x10);
    func_0x0c4349c0(&uStack_248,0,0xc);
    uStack_248 = CONCAT13(uStack_248._3_1_,0x10000);
    uVar14 = 0;
    uStack_248 = CONCAT22(uStack_248._2_2_,
                          (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8) & 0xff);
    uStack_244 = CONCAT22(uStack_244._2_2_,0x100);
    pbVar9 = (byte *)(iVar12 + -1);
    pbVar8 = &bStack_44a;
    pbVar17 = &bStack_23c;
    while( true ) {
      do {
        pbVar7 = pbVar8 + 1;
        uVar11 = uVar14;
        pbVar4 = pbVar17;
        pbVar19 = pbVar9;
        while( true ) {
          pbVar19 = pbVar19 + 1;
          pbVar15 = pbVar4 + 1;
          uVar14 = uVar11 + 1;
          bVar3 = *pbVar19;
          bStack_464 = ((char)pbVar19 - (char)pbVar9) - 1;
          if (((bVar3 == 0x2e) || (bVar3 == 0)) || (uVar14 == 0x201)) break;
          *pbVar15 = bVar3;
          *pbVar7 = bVar3;
          pbVar7 = pbVar7 + 1;
          uVar11 = uVar14;
          pbVar4 = pbVar15;
        }
        *pbVar17 = bStack_464;
        *pbVar8 = bStack_464;
        pbVar9 = pbVar19;
        pbVar17 = pbVar15;
      } while ((*pbVar19 != 0) && (pbVar8 = pbVar7, uVar14 != 0x201));
      *pbVar15 = 0;
      *pbVar7 = 0;
      if ((int)(pbVar7 + 1) - (int)&bStack_44a == uVar11 + 2) break;
      pbVar8 = (byte *)FUN_0c064b8a(0x2c5e4372,0x111,0);
    }
    pbVar4[3] = 1;
    pbVar4[5] = 1;
    uStack_44e = 0x100;
    pbVar4[2] = 0;
    sVar1 = *param_2;
    pbVar4[4] = 0;
    uVar11 = uStack_248 & 0xffff;
    if (sVar1 == 2) {
      uVar10 = 0x10;
    }
    else {
      uVar10 = 0x1c;
    }
    uStack_44c = (undefined2)uVar14;
    uStack_450 = (undefined2)uStack_248;
    iVar12 = func_0x0c2f04f0(iVar5,param_2,uVar10);
    if ((iVar12 < 0) ||
       (iVar12 = func_0x0c2f0878(iVar5,&uStack_248,pbVar4 + (6 - (int)&uStack_248),0), iVar12 < 0))
    {
      piVar6 = (int *)nfc_app_bridge_sem_timedwait();
      if (-1 < -*piVar6) goto LAB_0c06ac46;
      *param_1 = -*piVar6;
LAB_0c06ac2c:
      iVar18 = 0;
    }
    else {
LAB_0c06ac46:
      iVar12 = param_1[2];
      iVar16 = *(int *)param_1[3];
      if (iVar16 < 1) {
        iVar18 = -0x22;
LAB_0c06ac5c:
        *param_1 = iVar18;
        goto LAB_0c06ac2c;
      }
      iVar18 = func_0x0c45f2c0(iVar5,&uStack_248,0x200);
      if (-1 < iVar18) {
        if (iVar18 < 0xc) {
LAB_0c06ad2e:
          iVar18 = -0x54;
        }
        else {
          pbVar9 = (byte *)((int)&uStack_248 + iVar18);
          if ((uStack_248 & 0xf000000) == 0) {
            if ((uStack_248 & 0xffff) == uVar11) {
              uVar11 = (uStack_244._2_2_ & 0xff) << 8 | (uint)(uStack_244._2_2_ >> 8);
              if ((short)uStack_244 == 0x100) {
                pbVar8 = &bStack_23c;
                while (pbVar17 = pbVar8, pbVar8 < pbVar9) {
                  pbVar17 = pbVar8 + 1;
                  bVar3 = *pbVar8;
                  if ((bVar3 & 0xc0) != 0) {
                    pbVar17 = pbVar8 + 2;
                    break;
                  }
                  if (bVar3 == 0) break;
                  pbVar8 = pbVar17 + bVar3;
                }
                if (pbVar9 <= pbVar17) {
                  pbVar17 = pbVar9;
                }
                if (pbVar9 == pbVar17) goto LAB_0c06ad2e;
                if (((int)(uVar14 & 0xffff) <= (int)pbVar17 - (int)&bStack_23c) &&
                   (iVar18 = FUN_0c06674e(&bStack_23c,&bStack_44a,(uVar14 & 0xffff) + 1),
                   iVar18 == 0)) {
                  uStack_452 = 0x100;
                  iVar18 = FUN_0c06674e(pbVar17,&uStack_44e,2);
                  if ((iVar18 == 0) && (iVar18 = FUN_0c06674e(pbVar17 + 2,&uStack_452), iVar18 == 0)
                     ) {
                    pbVar17 = pbVar17 + 4;
                    iVar18 = 0;
                    for (; uVar11 != 0; uVar11 = uVar11 - 1 & 0xffff) {
                      while (pbVar8 = pbVar17, pbVar17 < pbVar9) {
                        pbVar8 = pbVar17 + 1;
                        bVar3 = *pbVar17;
                        if ((bVar3 & 0xc0) != 0) {
                          pbVar8 = pbVar17 + 2;
                          break;
                        }
                        if (bVar3 == 0) break;
                        pbVar17 = pbVar8 + bVar3;
                      }
                      if (pbVar9 <= pbVar8) {
                        pbVar8 = pbVar9;
                      }
                      if (pbVar9 == pbVar8) {
                        if (iVar18 == 0) goto LAB_0c06ad2e;
                        goto LAB_0c06ac84;
                      }
                      sVar1 = *(short *)pbVar8;
                      param_1[4] = (*(ushort *)(pbVar8 + 6) & 0xff) << 8 |
                                   (uint)(*(ushort *)(pbVar8 + 6) >> 8) |
                                   ((*(ushort *)(pbVar8 + 4) & 0xff) << 8 |
                                   (uint)(*(ushort *)(pbVar8 + 4) >> 8)) << 0x10;
                      uVar2 = *(ushort *)(pbVar8 + 8);
                      if ((((sVar1 == 0x100) && (*(short *)(pbVar8 + 2) == 0x100)) &&
                          (uVar2 == 0x400)) && (pbVar17 = pbVar8 + 0xe, pbVar17 <= pbVar9)) {
                        *(undefined4 *)(iVar12 + iVar18 * 0x10) = 2;
                        *(undefined4 *)(iVar12 + iVar18 * 0x10 + 4) = *(undefined4 *)(pbVar8 + 10);
                        iVar18 = iVar18 + 1;
                        if (iVar16 <= iVar18) goto LAB_0c06ac84;
                      }
                      else {
                        pbVar17 = pbVar8 + ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) + 10;
                      }
                    }
                    if (iVar18 != 0) goto LAB_0c06ac84;
                    iVar18 = -99;
                    goto LAB_0c06ac5c;
                  }
                }
              }
            }
            iVar18 = -0x4a;
          }
          else {
            iVar18 = -0x47;
          }
        }
        goto LAB_0c06ac5c;
      }
      piVar6 = (int *)nfc_app_bridge_sem_timedwait();
      iVar18 = -*piVar6;
      if (0 < *piVar6) goto LAB_0c06ac5c;
    }
LAB_0c06ac84:
    func_0x0c2fdba4(iVar5);
    if (iVar18 != 0) {
      iVar5 = param_1[1];
      iVar16 = param_1[2];
      iVar12 = param_1[4];
      FUN_0c069e7c();
      uVar11 = (uint)bRam200b7880;
      uVar14 = uVar11 + 1;
      if (7 < uVar14) {
        uVar14 = 0;
      }
      if ((bRam200b78a4 == uVar14) && (bRam200b78a4 = (char)uVar14 + 1, uVar14 == 7)) {
        bRam200b78a4 = 0;
      }
      func_0x0c03b094(1,&uStack_248);
      iVar13 = uVar11 * 0x220;
      *(uint *)(iVar13 + 0x200b6780) = uStack_248;
      *(undefined4 *)(iVar13 + 0x200b6784) = uStack_244;
      FUN_0c0669c8(iVar13 + 0x200b6788,iVar5,0x200);
      func_0x0c4349f0(iVar13 + 0x200b698c,iVar16,0x10);
      *(undefined1 *)(iVar13 + 0x200b6988) = 1;
      *(int *)(iVar13 + 0x200b699c) = iVar12;
      bRam200b7880 = (char)uVar14;
      header_json();
      *(int *)param_1[3] = iVar18;
      return 1;
    }
    if (*param_1 != -0xb) {
      return 0;
    }
    iStack_46c = iStack_46c + -1;
    if (iStack_46c == 0) {
      return 0;
    }
  } while( true );
}


