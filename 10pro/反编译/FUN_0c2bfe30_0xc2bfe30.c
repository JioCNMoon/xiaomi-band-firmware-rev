// FUN_0c2bfe30 @ 0xc2bfe30  (thumb)

uint FUN_0c2bfe30(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined2 *puVar14;
  undefined1 *puVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined2 uVar19;
  uint in_r12;
  uint uVar20;
  ulonglong uVar21;
  
  puVar11 = (undefined4 *)*param_1;
  uVar3 = puVar11[4];
  if ((uVar3 & 4) == 0) {
    iVar8 = 1;
  }
  else {
    iVar8 = 2;
  }
  uVar2 = uVar3 << 0x1e;
  if ((int)uVar2 < 0) {
    if (0xff < param_2) goto LAB_0c2c02d2;
    if (param_7 == 3) {
      uVar4 = 0;
      goto LAB_0c2c00c2;
    }
    if (param_7 != 1) goto LAB_0c2bfe70;
LAB_0c2bffca:
    if (iVar8 == 2) {
      param_7 = 0;
      goto LAB_0c2bffd2;
    }
LAB_0c2bff4a:
    uVar16 = (undefined1)param_4;
    uVar17 = (undefined1)param_3;
    uVar18 = (undefined1)param_5;
    param_7 = uVar3 & 0x21;
LAB_0c2bff4e:
    uVar2 = uVar3 & 3;
    puVar15 = (undefined1 *)(uVar2 * param_2 + param_2 + param_1[3]);
    uVar4 = (uint)(param_7 == 0x21);
    if (uVar2 != 2) {
      if (uVar2 != 3) {
        if (uVar2 == 1) {
          param_7 = param_7 - 0x21;
          if (param_7 != 0) {
            param_7 = 1;
          }
          puVar15[param_7] = (char)param_6;
        }
        puVar15[uVar4] = uVar16;
        return param_7;
      }
      puVar13 = puVar15;
      if (param_7 != 0x21) {
        puVar13 = puVar15 + 3;
      }
      *puVar13 = (char)param_6;
    }
    puVar15[(~(uVar3 >> 3) & 2) + uVar4] = uVar18;
    puVar15[uVar4 + 1] = uVar16;
    puVar15[(uVar3 >> 3 & 2) + uVar4] = uVar17;
    return param_7;
  }
  if (param_3 == param_4) {
    uVar4 = param_3 - param_5;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    if (0xff < param_2) goto LAB_0c2c02d2;
    uVar2 = uVar4;
    if (param_7 == 3) goto LAB_0c2c00c2;
    if (param_7 == 1) {
LAB_0c2bffc2:
      uVar3 = puVar11[4];
      param_7 = uVar4;
      if (uVar4 == 0) goto LAB_0c2bffca;
      goto LAB_0c2bffd2;
    }
LAB_0c2c00b0:
    uVar3 = puVar11[4];
    uVar2 = uVar4;
    param_7 = uVar4;
joined_r0x0c2c00b8:
    if (param_7 != 0) goto LAB_0c2bfef0;
LAB_0c2bfe70:
    if (iVar8 == 1) {
      uVar4 = param_3 * 0xff >> 0xf;
      uVar2 = param_5 * 0xff >> 0xf;
      uVar20 = param_4 * 0xff >> 0xf;
      param_6 = param_6 * 0xff + 0x807f >> 0x10;
      uVar17 = (undefined1)
               ((uint)*(ushort *)(uVar4 * 2 + 0x2ccfd534) +
                ((uint)*(byte *)(uVar4 + 0x2ccfd334) * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
      uVar16 = (undefined1)
               ((uint)*(ushort *)(uVar20 * 2 + 0x2ccfd534) +
                ((uint)*(byte *)(uVar20 + 0x2ccfd334) * (param_4 * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
      uVar18 = (undefined1)
               ((uint)*(ushort *)(uVar2 * 2 + 0x2ccfd534) +
                ((uint)*(byte *)(uVar2 + 0x2ccfd334) * (param_5 * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
      param_7 = uVar3 & 0x21;
      goto LAB_0c2bff4e;
    }
  }
  else {
    if (0xff < param_2) {
LAB_0c2c02d2:
      puVar11 = (undefined4 *)*puVar11;
      uVar2 = 0xc2c02dd;
      uVar21 = FUN_0c2be4d4(*puVar11,0x2cb4f39c);
LAB_0c2c02dc:
      param_6 = param_6 * 0x101;
      goto LAB_0c2bfe8c;
    }
    if (param_7 == 3) {
      uVar4 = 1;
LAB_0c2c00c2:
      iVar12 = param_1[8];
      if (iVar12 == 0) {
        iVar5 = *(int *)(*(int *)*puVar11 + 0x2f4);
        iVar12 = FUN_0c2bd3e8(iVar5);
        if (iVar12 != 0) {
          uVar2 = 99999;
          if ((iVar5 < 100000) &&
             ((iVar5 == 0 || (uVar2 = FUN_0c2bd3e8((iVar5 * 0xb + 2) / 5), uVar2 == 0)))) {
            param_1[8] = 1;
            goto LAB_0c2bffc2;
          }
          param_1[8] = 3;
          uVar2 = FUN_0c2bca90(iVar5);
          iVar12 = param_1[8];
          param_1[9] = uVar2;
          goto LAB_0c2c00cc;
        }
        param_1[8] = 4;
        uVar2 = 0;
      }
      else {
LAB_0c2c00cc:
        if (iVar12 == 3) {
          uVar6 = param_1[9];
          param_3 = FUN_0c2bd540(param_3 * 0x101);
          param_4 = FUN_0c2bd540(param_4 * 0x101,uVar6);
          param_5 = FUN_0c2bd540(param_5 * 0x101,uVar6);
          uVar3 = puVar11[4];
          if (uVar4 == 0) {
            param_7 = uVar3 & 0x21;
            uVar21 = CONCAT44(uVar3,uVar3) & 0xffffffff00000021;
            puVar11 = (undefined4 *)(uVar3 >> 3);
            in_r12 = (uint)(param_7 == 0x21);
            uVar2 = (uint)puVar11 & 2;
            if (iVar8 != 2) {
              uVar2 = param_3 * 0xff >> 0xf;
              uVar20 = param_4 * 0xff >> 0xf;
              uVar4 = param_5 * 0xff >> 0xf;
              uVar17 = (undefined1)
                       ((uint)*(ushort *)(uVar2 * 2 + 0x2ccfd534) +
                        ((uint)*(byte *)(uVar2 + 0x2ccfd334) * (param_3 * 0x1fe0000 >> 0x11) >> 0xc)
                       >> 8);
              uVar16 = (undefined1)
                       ((uint)*(ushort *)(uVar20 * 2 + 0x2ccfd534) +
                        ((uint)*(byte *)(uVar20 + 0x2ccfd334) * (param_4 * 0x1fe0000 >> 0x11) >> 0xc
                        ) >> 8);
              uVar18 = (undefined1)
                       ((uint)*(ushort *)(uVar4 * 2 + 0x2ccfd534) +
                        ((uint)*(byte *)(uVar4 + 0x2ccfd334) * (param_5 * 0x1fe0000 >> 0x11) >> 0xc)
                       >> 8);
              goto LAB_0c2bff4e;
            }
            goto LAB_0c2c02dc;
          }
          param_6 = param_6 * 0x101;
          goto LAB_0c2bfef0;
        }
        if (iVar12 != 4) {
          if (iVar12 == 1) goto LAB_0c2bffc2;
          if (iVar12 != 2) {
            puVar11 = (undefined4 *)*puVar11;
            FUN_0c2be4d4(*puVar11,0x2cb4f3bc);
          }
          goto LAB_0c2c00b0;
        }
      }
      uVar3 = puVar11[4];
      param_3 = param_3 * 0x101;
      param_4 = param_4 * 0x101;
      param_5 = param_5 * 0x101;
      param_6 = param_6 * 0x101;
      if (uVar4 == 0) goto LAB_0c2bfe70;
    }
    else if (param_7 == 1) {
LAB_0c2bffd2:
      param_6 = param_6 * 0x101;
      param_3 = (uint)*(ushort *)(param_3 * 2 + 0x2ccfd934);
      param_4 = (uint)*(ushort *)(param_4 * 2 + 0x2ccfd934);
      param_5 = (uint)*(ushort *)(param_5 * 2 + 0x2ccfd934);
      goto joined_r0x0c2c00b8;
    }
LAB_0c2bfef0:
    uVar2 = 0x93e;
    iVar12 = param_5 * 0x93e + param_3 * 0x1b38 + param_4 * 0x5b8a;
    if (iVar8 != 2) {
      uVar2 = iVar12 + 0x80;
      uVar4 = ((uVar2 & 0xffffff00) - (uVar2 >> 8)) + 0x40;
      uVar2 = uVar4 >> 0x16;
      param_4 = ((uint)*(ushort *)(uVar2 * 2 + 0x2ccfd534) +
                ((uint)*(byte *)(uVar2 + 0x2ccfd334) * (uVar4 * 0x400 >> 0x11) >> 0xc)) * 0x10000 >>
                0x18;
      param_6 = param_6 * 0xff + 0x807f >> 0x10;
      param_3 = param_4;
      param_5 = param_4;
      goto LAB_0c2bff4a;
    }
    param_4 = iVar12 + 0x4000U >> 0xf;
    param_3 = param_4;
    param_5 = param_4;
  }
  uVar21 = CONCAT44(uVar3,uVar2);
  param_7 = uVar3 & 0x21;
  puVar11 = (undefined4 *)(uVar3 >> 3);
  in_r12 = (uint)(param_7 == 0x21);
  uVar2 = (uint)puVar11 & 2;
LAB_0c2bfe8c:
  uVar3 = (uint)uVar21;
  uVar4 = (uint)(uVar21 >> 0x20) & 3;
  puVar14 = (undefined2 *)(param_1[3] + (uVar4 * param_2 + param_2) * 2);
  uVar10 = (undefined2)param_4;
  if (uVar4 != 2) {
    if (uVar4 != 3) {
      if (uVar4 == 1) {
        iVar8 = param_7 - 0x21;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        puVar14[iVar8] = (short)param_6;
      }
      if (param_6 < 0xffff) {
        if (param_6 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = (undefined2)
                   ((uint)((int)((ulonglong)(param_6 * param_4 + 0x7fff) * 0x80008001 >> 0x20) << 1)
                   >> 0x10);
        }
      }
      puVar14[in_r12] = uVar10;
      return uVar3;
    }
    puVar9 = puVar14;
    if (in_r12 == 0) {
      puVar9 = puVar14 + 3;
    }
    *puVar9 = (short)param_6;
  }
  if (param_6 < 0xffff) {
    if (param_6 == 0) {
      uVar7 = 0;
      uVar10 = 0;
      uVar19 = 0;
    }
    else {
      lVar1 = (ulonglong)(param_6 * param_4 + 0x7fff) * 0x80008001;
      uVar3 = (uint)lVar1;
      uVar19 = (undefined2)
               ((uint)((int)((ulonglong)(param_6 * param_5 + 0x7fff) * 0x80008001 >> 0x20) << 1) >>
               0x10);
      uVar10 = (undefined2)((uint)((int)((ulonglong)lVar1 >> 0x20) << 1) >> 0x10);
      uVar7 = (undefined2)
              ((uint)((int)((ulonglong)(param_6 * param_3 + 0x7fff) * 0x80008001 >> 0x20) << 1) >>
              0x10);
    }
  }
  else {
    uVar19 = (undefined2)param_5;
    uVar7 = (undefined2)param_3;
  }
  puVar14[(~(uint)puVar11 & 2) + in_r12] = uVar19;
  puVar14[in_r12 + 1] = uVar10;
  puVar14[uVar2 + in_r12] = uVar7;
  return uVar3;
}


