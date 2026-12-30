// FUN_0c01e174 @ 0xc01e174  (thumb)

uint FUN_0c01e174(int *param_1,ushort *param_2,uint param_3,undefined4 param_4,uint param_5,
                 int param_6,undefined4 param_7,short *param_8,short param_9,int param_10,
                 uint param_11,uint param_12)

{
  short sVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  int *piVar19;
  ushort *extraout_s15;
  uint uStack_44;
  ushort *puVar12;
  
  uVar8 = param_1[6];
  iVar14 = (int)param_9;
  iVar15 = *param_1;
  if (param_5 < 0x101) {
    uVar9 = (uint)((ulonglong)(param_3 >> (0x1fU - LZCOUNT(-param_5 & param_5) & 0xff)) *
                   (ulonglong)
                   *(uint *)((param_5 >> (0x20U - LZCOUNT(-param_5 & param_5) & 0xff)) * 4 +
                            0x3c0288f8) >> 0x20);
    if (param_5 <= param_3 - uVar9 * param_5) {
      uVar9 = uVar9 + 1;
    }
  }
  else {
    uVar9 = param_3 / param_5;
  }
  if (param_3 == 1) {
    if (param_1[8] < 8) {
      if (param_1[1] == 0) goto LAB_0c01e306;
LAB_0c01e300:
      uVar7 = 0x4000;
    }
    else {
      if (iVar15 == 0) {
        uVar8 = hynitron_worker(param_1[7],1);
      }
      else {
        uVar8 = (uint)(*param_2 >> 0xf);
        FUN_0c01c5b8(param_1[7],uVar8,1);
      }
      param_1[8] = param_1[8] + -8;
      if (param_1[1] == 0) goto LAB_0c01e306;
      if (uVar8 == 0) goto LAB_0c01e300;
      uVar7 = 0xc000;
    }
    *param_2 = uVar7;
LAB_0c01e306:
    if (param_8 != (short *)0x0) {
      *param_8 = (short)*param_2 >> 4;
      return 1;
    }
    return 1;
  }
  uVar10 = uVar8 & ~((int)uVar8 >> 0x1f);
  if (param_10 == 0) {
LAB_0c01e1e8:
    if (0 < (int)uVar8) {
      if (iVar15 == 0) {
        if (param_6 == 0) goto LAB_0c01e36c;
        uVar16 = 0;
        do {
          FUN_0c01e10c(param_6,(int)param_3 >> (uVar16 & 0xff),1 << (uVar16 & 0xff));
          uVar16 = uVar16 + 1;
          param_11 = (uint)*(byte *)((param_11 & 0xf) + 0x3c02a108) |
                     (uint)*(byte *)(((int)param_11 >> 4) + 0x3c02a108) << 2;
          param_2 = extraout_s15;
        } while ((int)uVar16 < (int)uVar10);
      }
      else {
        if (param_6 == 0) {
LAB_0c01e55e:
          uVar16 = 0;
          do {
            FUN_0c01e10c(param_2,(int)param_3 >> (uVar16 & 0xff),1 << (uVar16 & 0xff));
            uVar16 = uVar16 + 1;
            param_11 = (uint)*(byte *)((param_11 & 0xf) + 0x3c02a108) |
                       (uint)*(byte *)(((int)param_11 >> 4) + 0x3c02a108) << 2;
          } while ((int)uVar16 < (int)uVar10);
          param_6 = 0;
          goto LAB_0c01e38a;
        }
        uVar16 = 0;
        do {
          FUN_0c01e10c(param_2);
          FUN_0c01e10c(param_6,(int)param_3 >> (uVar16 & 0xff),1 << (uVar16 & 0xff));
          uVar16 = uVar16 + 1;
          param_11 = (uint)*(byte *)((param_11 & 0xf) + 0x3c02a108) |
                     (uint)*(byte *)(((int)param_11 >> 4) + 0x3c02a108) << 2;
        } while ((int)uVar16 < (int)uVar10);
      }
      uVar9 = uVar9 << (uVar10 & 0xff);
      uVar16 = (int)param_5 >> (uVar10 & 0xff);
      goto LAB_0c01e24a;
    }
LAB_0c01e38a:
    uVar9 = uVar9 << (uVar10 & 0xff);
    uVar16 = (int)param_5 >> (uVar10 & 0xff);
    if (((uVar9 & 1) != 0) || (-1 < (int)uVar8)) goto LAB_0c01e24a;
    if (iVar15 != 0) {
      if (param_6 == 0) {
        iVar15 = 0;
        uVar2 = uVar9;
        do {
          uVar9 = (int)uVar2 >> 1;
          FUN_0c01e10c(param_2,uVar2,uVar16);
          iVar15 = iVar15 + 1;
          param_11 = param_11 | param_11 << (uVar16 & 0xff);
          uVar16 = uVar16 << 1;
          if ((int)(uVar9 << 0x1f) < 0) break;
          uVar2 = uVar9;
        } while (iVar15 != -uVar8);
      }
      else {
        iVar15 = 0;
        do {
          FUN_0c01e10c(param_2,uVar9,uVar16);
          FUN_0c01e10c(param_6,uVar9,uVar16);
          uVar9 = (int)uVar9 >> 1;
          param_11 = param_11 | param_11 << (uVar16 & 0xff);
          iVar15 = iVar15 + 1;
          uVar16 = uVar16 << 1;
          if ((int)(uVar9 << 0x1f) < 0) break;
        } while (iVar15 != -uVar8);
      }
      if ((int)uVar16 < 2) goto LAB_0c01e3f4;
      goto LAB_0c01e514;
    }
    if (param_6 == 0) {
      iVar15 = 0;
      do {
        uVar9 = (int)uVar9 >> 1;
        iVar15 = iVar15 + 1;
        param_11 = param_11 | param_11 << (uVar16 & 0xff);
        uVar16 = uVar16 << 1;
        if ((int)(uVar9 << 0x1f) < 0) break;
      } while (iVar15 != -uVar8);
    }
    else {
      iVar15 = 0;
      uVar2 = uVar9;
      do {
        uVar9 = (int)uVar2 >> 1;
        FUN_0c01e10c(param_6,uVar2,uVar16);
        iVar15 = iVar15 + 1;
        param_11 = param_11 | param_11 << (uVar16 & 0xff);
        uVar16 = uVar16 << 1;
        if ((int)(uVar9 << 0x1f) < 0) break;
        uVar2 = uVar9;
      } while (iVar15 != -uVar8);
    }
    if (1 < (int)uVar16) goto LAB_0c01e266;
LAB_0c01e3f4:
    uVar2 = bthci_receive(param_1,param_2,param_3,param_4,uVar16,param_6,param_7,iVar14,param_11,
                          param_12);
    if (param_1[1] == 0) {
      return uVar2;
    }
LAB_0c01e420:
    iVar14 = 0;
    do {
      uVar16 = (int)uVar16 >> 1;
      uVar9 = uVar9 << 1;
      iVar14 = iVar14 + 1;
      uVar2 = uVar2 | uVar2 >> (uVar16 & 0xff);
      FUN_0c01e10c(param_2,uVar9,uVar16);
    } while (iVar14 != iVar15);
  }
  else {
    if (param_6 == 0) {
      if (0 < (int)uVar8) {
        if (iVar15 != 0) goto LAB_0c01e55e;
LAB_0c01e36c:
        iVar13 = 0;
        do {
          iVar13 = iVar13 + 1;
          param_11 = (uint)*(byte *)((param_11 & 0xf) + 0x3c02a108) |
                     (uint)*(byte *)(((int)param_11 >> 4) + 0x3c02a108) << 2;
        } while (iVar13 < (int)uVar10);
        param_6 = 0;
      }
      goto LAB_0c01e38a;
    }
    if (0 < (int)uVar8) {
LAB_0c01e1da:
      func_0x0c034bec(param_10,param_6,param_3 << 1);
      param_6 = param_10;
      goto LAB_0c01e1e8;
    }
    if ((int)(uVar9 << 0x1f) < 0) {
      if ((int)param_5 < 2) goto LAB_0c01e38a;
      goto LAB_0c01e1da;
    }
    if ((uVar8 != 0) || (1 < (int)param_5)) goto LAB_0c01e1da;
    uVar9 = uVar9 << (uVar10 & 0xff);
    uVar16 = (int)param_5 >> (uVar10 & 0xff);
LAB_0c01e24a:
    if (1 < (int)uVar16) {
      if (iVar15 != 0) {
        iVar15 = 0;
LAB_0c01e514:
        FUN_0c01c8f4(param_2,(int)uVar9 >> (uVar10 & 0xff),uVar16 << (uVar10 & 0xff),param_5 == 1,
                     param_12);
      }
LAB_0c01e266:
      if (param_6 != 0) {
        FUN_0c01c8f4(param_6,(int)uVar9 >> (uVar10 & 0xff),uVar16 << (uVar10 & 0xff),param_5 == 1,
                     param_12);
      }
      uVar2 = bthci_receive(param_1,param_2,param_3,param_4,uVar16,param_6,param_7,iVar14,param_11,
                            param_12);
      if (param_1[1] == 0) {
        return uVar2;
      }
      uStack_44 = uVar16 << (uVar10 & 0xff);
      iVar14 = (int)uVar9 >> (uVar10 & 0xff);
      puVar4 = (ushort *)(param_12 + (param_12 & 1));
      if (param_5 == 1) {
        if ((0 < (int)uStack_44) && (0 < iVar14)) {
          uVar17 = 0;
          piVar19 = (int *)((uStack_44 + 0x3ffffffe) * 4 + 0x3c02a128);
          puVar18 = puVar4;
          do {
            iVar13 = 0;
            puVar3 = puVar18;
            do {
              iVar6 = *piVar19 * iVar14 + iVar13;
              iVar13 = iVar13 + 1;
              *puVar3 = param_2[iVar6];
              puVar3 = puVar3 + uStack_44;
            } while (iVar14 != iVar13);
            uVar17 = uVar17 + 1;
            puVar18 = puVar18 + 1;
            piVar19 = piVar19 + 1;
          } while (uStack_44 != uVar17);
        }
      }
      else if ((0 < (int)uStack_44) && (0 < iVar14)) {
        puVar3 = param_2 + iVar14;
        uVar17 = 0;
        puVar18 = puVar4;
        do {
          puVar5 = puVar18;
          puVar11 = puVar3 + -iVar14;
          do {
            puVar12 = puVar11 + 1;
            *puVar5 = *puVar11;
            puVar5 = puVar5 + uStack_44;
            puVar11 = puVar12;
          } while (puVar12 != puVar3);
          uVar17 = uVar17 + 1;
          puVar18 = puVar18 + 1;
          puVar3 = puVar3 + -iVar14 + iVar14 * 2;
        } while (uStack_44 != uVar17);
      }
      func_0x0c034bec(param_2,puVar4,uStack_44 * iVar14 * 2);
      if (iVar15 == 0) goto LAB_0c01e448;
      goto LAB_0c01e420;
    }
    uVar2 = bthci_receive(param_1,param_2,param_3,param_4,uVar16,param_6,param_7,iVar14,param_11,
                          param_12);
    if (param_1[1] == 0) {
      return uVar2;
    }
  }
  uStack_44 = uVar16 << (uVar10 & 0xff);
LAB_0c01e448:
  if (0 < (int)uVar8) {
    uVar8 = 0;
    do {
      uVar16 = uVar8 & 0xff;
      uVar9 = uVar8 & 0xff;
      uVar8 = uVar8 + 1;
      uVar2 = (uint)*(byte *)(uVar2 + 0x3c02a0f8);
      FUN_0c01e10c(param_2,(int)param_3 >> uVar9,1 << uVar16);
    } while ((int)uVar8 < (int)uVar10);
  }
  if ((param_8 != (short *)0x0) && (sVar1 = FUN_0c01bf44(param_3 << 0x16), 0 < (int)param_3)) {
    param_2 = param_2 + -1;
    param_8 = param_8 + -1;
    puVar4 = param_2 + param_3;
    do {
      param_2 = param_2 + 1;
      param_8 = param_8 + 1;
      *param_8 = (short)((int)sVar1 * (int)(short)*param_2 >> 0xf);
    } while (param_2 != puVar4);
  }
  return uVar2 & (1 << (uStack_44 & 0xff)) - 1U;
}


