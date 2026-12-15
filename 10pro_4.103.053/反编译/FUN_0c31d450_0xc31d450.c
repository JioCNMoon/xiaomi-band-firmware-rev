// FUN_0c31d450 @ 0xc31d450  (thumb)

uint FUN_0c31d450(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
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
    if (0xff < param_2) goto LAB_0c31d8f2;
    if (param_7 == 3) {
      uVar4 = 0;
      goto LAB_0c31d6e2;
    }
    if (param_7 != 1) goto LAB_0c31d490;
LAB_0c31d5ea:
    if (iVar8 == 2) {
      param_7 = 0;
      goto LAB_0c31d5f2;
    }
LAB_0c31d56a:
    uVar16 = (undefined1)param_4;
    uVar17 = (undefined1)param_3;
    uVar18 = (undefined1)param_5;
    param_7 = uVar3 & 0x21;
LAB_0c31d56e:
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
    if (0xff < param_2) goto LAB_0c31d8f2;
    uVar2 = uVar4;
    if (param_7 == 3) goto LAB_0c31d6e2;
    if (param_7 == 1) {
LAB_0c31d5e2:
      uVar3 = puVar11[4];
      param_7 = uVar4;
      if (uVar4 == 0) goto LAB_0c31d5ea;
      goto LAB_0c31d5f2;
    }
LAB_0c31d6d0:
    uVar3 = puVar11[4];
    uVar2 = uVar4;
    param_7 = uVar4;
joined_r0x0c31d6d8:
    if (param_7 != 0) goto LAB_0c31d510;
LAB_0c31d490:
    if (iVar8 == 1) {
      uVar4 = param_3 * 0xff >> 0xf;
      uVar2 = param_5 * 0xff >> 0xf;
      uVar20 = param_4 * 0xff >> 0xf;
      param_6 = param_6 * 0xff + 0x807f >> 0x10;
      uVar17 = (undefined1)
               ((uint)*(ushort *)(uVar4 * 2 + 0x2cd9e51c) +
                ((uint)*(byte *)(uVar4 + 0x2cd9e31c) * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
      uVar16 = (undefined1)
               ((uint)*(ushort *)(uVar20 * 2 + 0x2cd9e51c) +
                ((uint)*(byte *)(uVar20 + 0x2cd9e31c) * (param_4 * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
      uVar18 = (undefined1)
               ((uint)*(ushort *)(uVar2 * 2 + 0x2cd9e51c) +
                ((uint)*(byte *)(uVar2 + 0x2cd9e31c) * (param_5 * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
      param_7 = uVar3 & 0x21;
      goto LAB_0c31d56e;
    }
  }
  else {
    if (0xff < param_2) {
LAB_0c31d8f2:
      puVar11 = (undefined4 *)*puVar11;
      uVar2 = 0xc31d8fd;
      uVar21 = FUN_0c31bab8(*puVar11,0x2cbf6a5c);
LAB_0c31d8fc:
      param_6 = param_6 * 0x101;
      goto LAB_0c31d4ac;
    }
    if (param_7 == 3) {
      uVar4 = 1;
LAB_0c31d6e2:
      iVar12 = param_1[8];
      if (iVar12 == 0) {
        iVar5 = *(int *)(*(int *)*puVar11 + 0x318);
        iVar12 = FUN_0c31a998(iVar5);
        if (iVar12 != 0) {
          uVar2 = 99999;
          if ((iVar5 < 100000) &&
             ((iVar5 == 0 || (uVar2 = FUN_0c31a998((iVar5 * 0xb + 2) / 5), uVar2 == 0)))) {
            param_1[8] = 1;
            goto LAB_0c31d5e2;
          }
          param_1[8] = 3;
          uVar2 = FUN_0c31a040(iVar5);
          iVar12 = param_1[8];
          param_1[9] = uVar2;
          goto LAB_0c31d6ec;
        }
        param_1[8] = 4;
        uVar2 = 0;
      }
      else {
LAB_0c31d6ec:
        if (iVar12 == 3) {
          uVar6 = param_1[9];
          param_3 = FUN_0c31aaf0(param_3 * 0x101);
          param_4 = FUN_0c31aaf0(param_4 * 0x101,uVar6);
          param_5 = FUN_0c31aaf0(param_5 * 0x101,uVar6);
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
                       ((uint)*(ushort *)(uVar2 * 2 + 0x2cd9e51c) +
                        ((uint)*(byte *)(uVar2 + 0x2cd9e31c) * (param_3 * 0x1fe0000 >> 0x11) >> 0xc)
                       >> 8);
              uVar16 = (undefined1)
                       ((uint)*(ushort *)(uVar20 * 2 + 0x2cd9e51c) +
                        ((uint)*(byte *)(uVar20 + 0x2cd9e31c) * (param_4 * 0x1fe0000 >> 0x11) >> 0xc
                        ) >> 8);
              uVar18 = (undefined1)
                       ((uint)*(ushort *)(uVar4 * 2 + 0x2cd9e51c) +
                        ((uint)*(byte *)(uVar4 + 0x2cd9e31c) * (param_5 * 0x1fe0000 >> 0x11) >> 0xc)
                       >> 8);
              goto LAB_0c31d56e;
            }
            goto LAB_0c31d8fc;
          }
          param_6 = param_6 * 0x101;
          goto LAB_0c31d510;
        }
        if (iVar12 != 4) {
          if (iVar12 == 1) goto LAB_0c31d5e2;
          if (iVar12 != 2) {
            puVar11 = (undefined4 *)*puVar11;
            FUN_0c31bab8(*puVar11,0x2cbf6a7c);
          }
          goto LAB_0c31d6d0;
        }
      }
      uVar3 = puVar11[4];
      param_3 = param_3 * 0x101;
      param_4 = param_4 * 0x101;
      param_5 = param_5 * 0x101;
      param_6 = param_6 * 0x101;
      if (uVar4 == 0) goto LAB_0c31d490;
    }
    else if (param_7 == 1) {
LAB_0c31d5f2:
      param_6 = param_6 * 0x101;
      param_3 = (uint)*(ushort *)(param_3 * 2 + 0x2cd9e91c);
      param_4 = (uint)*(ushort *)(param_4 * 2 + 0x2cd9e91c);
      param_5 = (uint)*(ushort *)(param_5 * 2 + 0x2cd9e91c);
      goto joined_r0x0c31d6d8;
    }
LAB_0c31d510:
    uVar2 = 0x93e;
    iVar12 = param_5 * 0x93e + param_3 * 0x1b38 + param_4 * 0x5b8a;
    if (iVar8 != 2) {
      uVar2 = iVar12 + 0x80;
      uVar4 = ((uVar2 & 0xffffff00) - (uVar2 >> 8)) + 0x40;
      uVar2 = uVar4 >> 0x16;
      param_4 = ((uint)*(ushort *)(uVar2 * 2 + 0x2cd9e51c) +
                ((uint)*(byte *)(uVar2 + 0x2cd9e31c) * (uVar4 * 0x400 >> 0x11) >> 0xc)) * 0x10000 >>
                0x18;
      param_6 = param_6 * 0xff + 0x807f >> 0x10;
      param_3 = param_4;
      param_5 = param_4;
      goto LAB_0c31d56a;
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
LAB_0c31d4ac:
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


