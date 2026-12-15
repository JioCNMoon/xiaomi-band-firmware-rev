// FUN_0ca0a004 @ 0xca0a004  (thumb)

int FUN_0ca0a004(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  short *psVar16;
  char *pcVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar21;
  uint uVar22;
  bool bVar23;
  byte *pbVar20;
  
  pcVar17 = (char *)*param_1;
  iVar7 = FUN_0ca08a04(param_1,0);
  if (iVar7 == 0) {
    if (*pcVar17 != '\x04') {
      lVar3 = *(longlong *)(param_1 + 0xe);
      uVar18 = 0xff;
      pcVar11 = pcVar17 + 0x60;
      bVar2 = 0xff;
      param_1[0x14] = 0xffffffff;
      do {
        if (lVar3 != *(longlong *)(pcVar17 + 0x58)) {
          cVar4 = pcVar17[1];
          if (pcVar17[3] != '\0') {
            iVar7 = FUN_0ca076d0(cVar4,pcVar11,(int)*(longlong *)(pcVar17 + 0x58),
                                 *(undefined4 *)(pcVar17 + 0x5c),1);
            if (iVar7 != 0) {
              return 1;
            }
            uVar15 = *(uint *)(pcVar17 + 0x58);
            uVar22 = *(uint *)(pcVar17 + 0x24);
            uVar12 = *(int *)(pcVar17 + 0x5c) - *(int *)(pcVar17 + 0x34);
            uVar10 = (uint)(uVar15 < *(uint *)(pcVar17 + 0x30));
            pcVar17[3] = '\0';
            cVar4 = pcVar17[1];
            if ((uVar12 == uVar10 &&
                 (uint)(uVar22 <= uVar15 - *(uint *)(pcVar17 + 0x30)) <= uVar12 - uVar10) &&
               (pcVar17[2] == '\x02')) {
              FUN_0ca076d0(cVar4,pcVar11,uVar15 + uVar22,
                           *(int *)(pcVar17 + 0x5c) + (uint)CARRY4(uVar15,uVar22),1);
              cVar4 = pcVar17[1];
            }
          }
          iVar7 = FUN_0ca07658(cVar4,pcVar11,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20),1);
          if (iVar7 != 0) {
            pcVar17[0x58] = -1;
            pcVar17[0x59] = -1;
            pcVar17[0x5a] = -1;
            pcVar17[0x5b] = -1;
            pcVar17[0x5c] = -1;
            pcVar17[0x5d] = -1;
            pcVar17[0x5e] = -1;
            pcVar17[0x5f] = -1;
            return 1;
          }
          *(longlong *)(pcVar17 + 0x58) = lVar3;
        }
        pbVar14 = (byte *)param_1[0x10];
        uVar12 = (uint)*pbVar14;
        if (uVar12 == 0) {
          return 4;
        }
        bVar1 = pbVar14[0xb];
        uVar10 = bVar1 & 0x3f;
        *(char *)((int)param_1 + 6) = (char)uVar10;
        if (uVar12 == 0xe5) {
LAB_0ca0a0a0:
          uVar18 = 0xff;
          param_1[0x14] = 0xffffffff;
        }
        else {
          if ((int)((uint)bVar1 << 0x1c) < 0) {
            if (uVar10 != 0xf) goto LAB_0ca0a0a0;
          }
          else if (uVar10 != 0xf) {
            if ((uVar18 == 0) &&
               (iVar7 = ((uint)*pbVar14 << 7 | (uint)(*pbVar14 >> 1)) + (uint)pbVar14[1],
               iVar7 = (uint)pbVar14[2] + ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU)
               , iVar7 = (uint)pbVar14[3] +
                         ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU),
               iVar7 = (uint)pbVar14[4] + ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU)
               , iVar7 = (uint)pbVar14[5] +
                         ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU),
               iVar7 = (uint)pbVar14[6] + ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU)
               , iVar7 = (uint)pbVar14[7] +
                         ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU),
               iVar7 = (uint)pbVar14[8] + ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU)
               , bVar1 = pbVar14[9] +
                         ((byte)((uint)(iVar7 * 0x1000000) >> 0x19) | (char)iVar7 * -0x80),
               bVar2 == (byte)(pbVar14[10] + (bVar1 >> 1 | bVar1 * -0x80)))) {
              return 0;
            }
            if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x4f) << 0x1f)) &&
               (iVar7 = FUN_0ca4ed90(pbVar14,param_1 + 0x11,0xb), iVar7 == 0)) {
              return 0;
            }
            goto LAB_0ca0a0a0;
          }
          if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x4f) << 0x19)) {
            if ((int)(uVar12 << 0x19) < 0) {
              bVar2 = pbVar14[0xd];
              uVar12 = uVar12 & 0xbf;
              param_1[0x14] = param_1[0xc];
LAB_0ca0a15a:
              if ((pbVar14[0xd] == bVar2) && (*(short *)(pbVar14 + 0x1a) == 0)) {
                uVar18 = ((*pbVar14 & 0x3f) - 1) * 0xd;
                iVar7 = *(int *)(pcVar17 + 0x10);
                pbVar20 = (byte *)0x2ce2629c;
                sVar6 = 1;
                do {
                  pbVar19 = pbVar20 + 1;
                  sVar5 = *(short *)(pbVar14 + *pbVar20);
                  if (sVar6 == 0) {
                    bVar23 = sVar5 != -1;
                    sVar5 = sVar6;
                    if (bVar23) goto LAB_0ca0a28e;
                  }
                  else {
                    if (0xff < uVar18) goto LAB_0ca0a28e;
                    iVar21 = FUN_0ca0ecf8(sVar5);
                    iVar8 = FUN_0ca0ecf8(*(undefined2 *)(iVar7 + uVar18 * 2));
                    uVar18 = uVar18 + 1;
                    if (iVar21 != iVar8) goto LAB_0ca0a28e;
                  }
                  pbVar20 = pbVar19;
                  sVar6 = sVar5;
                } while (pbVar19 != (byte *)0x2ce262a9);
                if (((-1 < (int)((uint)*pbVar14 << 0x19)) || (sVar5 == 0)) ||
                   (*(short *)(iVar7 + uVar18 * 2) == 0)) {
                  uVar18 = uVar12 - 1 & 0xff;
                  goto LAB_0ca0a0a8;
                }
              }
            }
            else if (uVar18 == uVar12) goto LAB_0ca0a15a;
LAB_0ca0a28e:
            uVar18 = 0xff;
          }
        }
LAB_0ca0a0a8:
        pcVar13 = (char *)*param_1;
        uVar12 = param_1[0xc] + 0x20;
        if (*pcVar13 == '\x04') {
          uVar10 = 0x10000000;
        }
        else {
          uVar10 = 0x200000;
        }
        if (uVar10 <= uVar12) goto LAB_0ca0a0c0;
        uVar10 = param_1[0xe];
        if (uVar10 == 0 && param_1[0xf] == 0) {
          return 4;
        }
        lVar3 = *(longlong *)(param_1 + 0xe);
        if (uVar12 == (uint)*(ushort *)(pcVar13 + 0xc) * (uVar12 / *(ushort *)(pcVar13 + 0xc))) {
          iVar7 = uVar10 + 1;
          iVar21 = param_1[0xf] + (uint)(0xfffffffe < uVar10);
          lVar3 = CONCAT44(iVar21,iVar7);
          param_1[0xf] = iVar21;
          param_1[0xe] = iVar7;
          if (param_1[0xd] == 0) {
            lVar3 = CONCAT44(iVar21,iVar7);
            if ((uint)*(ushort *)(pcVar13 + 8) <= uVar12 >> 5) goto LAB_0ca0a0c0;
          }
          else if ((uVar12 / *(ushort *)(pcVar13 + 0xc) & *(ushort *)(pcVar13 + 10) - 1) == 0) {
            uVar10 = FUN_0ca07d14(param_1);
            if (uVar10 < 2) {
              return 2;
            }
            if (uVar10 == 0xffffffff) {
              return 1;
            }
            if (*(uint *)(pcVar13 + 0x20) <= uVar10) {
LAB_0ca0a0c0:
              param_1[0xe] = 0;
              param_1[0xf] = 0;
              return 4;
            }
            param_1[0xd] = uVar10;
            if (uVar10 - 2 < *(int *)(pcVar13 + 0x20) - 2U) {
              lVar3 = (ulonglong)(uVar10 - 2) * (ulonglong)*(ushort *)(pcVar13 + 10) +
                      *(longlong *)(pcVar13 + 0x40);
            }
            else {
              lVar3 = 0;
            }
            *(longlong *)(param_1 + 0xe) = lVar3;
          }
        }
        param_1[0xc] = uVar12;
        param_1[0x10] =
             pcVar13 + (uVar12 - (uint)*(ushort *)(pcVar13 + 0xc) *
                                 (uVar12 / *(ushort *)(pcVar13 + 0xc))) + 0x60;
      } while( true );
    }
    psVar16 = *(short **)(pcVar17 + 0x10);
    uVar18 = 0;
    sVar6 = *psVar16;
    while (sVar6 != 0) {
      psVar16 = psVar16 + 1;
      uVar12 = FUN_0ca0ecf8();
      iVar21 = (uVar12 & 0xff) + ((uVar18 & 1) << 0xf | uVar18 >> 1);
      uVar18 = ((uVar12 << 0x10) >> 0x18) +
               ((uint)(iVar21 * 0x10000) >> 0x11 | iVar21 * 0x8000 & 0xffffU) & 0xffff;
      sVar6 = *psVar16;
    }
LAB_0ca0a36a:
    do {
      do {
        iVar21 = FUN_0ca09b70(param_1);
        if (iVar21 != 0) {
          return iVar21;
        }
        iVar21 = *(int *)(pcVar17 + 0x14);
      } while (*(ushort *)(iVar21 + 0x24) != uVar18);
      cVar4 = *(char *)(iVar21 + 0x23);
      if (cVar4 == '\0') {
        iVar8 = 0;
      }
      else {
        uVar12 = 0x40;
        iVar8 = 0;
        while( true ) {
          if ((uVar12 & 0x1f) == 0) {
            uVar12 = uVar12 + 2;
          }
          iVar21 = FUN_0ca0ecf8(*(undefined2 *)(iVar21 + uVar12));
          iVar9 = FUN_0ca0ecf8(*(undefined2 *)(*(int *)(pcVar17 + 0x10) + iVar8 * 2));
          cVar4 = cVar4 + -1;
          uVar12 = uVar12 + 2;
          iVar8 = iVar8 + 1;
          if (iVar21 != iVar9) goto LAB_0ca0a36a;
          if (cVar4 == '\0') break;
          iVar21 = *(int *)(pcVar17 + 0x14);
        }
        iVar8 = iVar8 * 2;
      }
    } while (*(short *)(*(int *)(pcVar17 + 0x10) + iVar8) != 0);
  }
  return iVar7;
}


