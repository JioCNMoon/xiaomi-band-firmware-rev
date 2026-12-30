// FUN_0c2c0ad8 @ 0xc2c0ad8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c2c0ad8(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 int param_6)

{
  undefined1 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  char cVar18;
  int iStack_30;
  uint uStack_2c;
  undefined4 *puStack_28;
  
  puVar14 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)puVar14[4];
  if (((uint)puVar9 & 4) == 0) {
    iVar15 = 1;
  }
  else {
    iVar15 = 2;
  }
  if ((int)puVar9 << 0x1e < 0) {
    if (0xff < param_2) goto LAB_0c2c0f34;
    if (param_6 == 3) {
      uVar2 = 0;
      goto LAB_0c2c0dd2;
    }
    if (param_6 != 1) {
      iVar5 = 0xff;
      goto LAB_0c2c0b20;
    }
LAB_0c2c0e04:
    if (iVar15 == 2) {
      iVar5 = 0xffff;
      param_4 = (uint)*(ushort *)(param_4 * 2 + 0x2ccfd934);
      param_3 = (uint)*(ushort *)(param_3 * 2 + 0x2ccfd934);
      param_5 = (uint)*(ushort *)(param_5 * 2 + 0x2ccfd934);
      goto LAB_0c2c0ba6;
    }
    uVar2 = 0xff;
  }
  else {
    if (param_3 == param_4) {
      uVar2 = param_3 - param_5;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      if (0xff < param_2) goto LAB_0c2c0f34;
      if (param_6 == 3) goto LAB_0c2c0dd2;
      if (param_6 == 1) {
LAB_0c2c0d6e:
        puVar9 = (undefined4 *)puVar14[4];
        if (uVar2 == 0) goto LAB_0c2c0e04;
        goto LAB_0c2c0d76;
      }
LAB_0c2c0dcc:
      iVar5 = 0xff;
LAB_0c2c0df4:
      puVar9 = (undefined4 *)puVar14[4];
      if (uVar2 == 0) {
LAB_0c2c0b20:
        if (iVar15 != 1) goto LAB_0c2c0ba6;
        uVar17 = param_3 * 0xff >> 0xf;
        uVar16 = param_5 * 0xff >> 0xf;
        uVar6 = param_4 * 0xff >> 0xf;
        uVar2 = iVar5 * 0xff + 0x807fU >> 0x10;
        param_4 = ((uint)*(ushort *)(uVar6 * 2 + 0x2ccfd534) +
                  ((uint)*(byte *)(uVar6 + 0x2ccfd334) * (param_4 * 0x1fe0000 >> 0x11) >> 0xc)) *
                  0x10000 >> 0x18;
        param_5 = ((uint)*(ushort *)(uVar16 * 2 + 0x2ccfd534) +
                  ((uint)*(byte *)(uVar16 + 0x2ccfd334) * (param_5 * 0x1fe0000 >> 0x11) >> 0xc)) *
                  0x10000 >> 0x18;
        param_3 = ((uint)*(ushort *)(uVar17 * 2 + 0x2ccfd534) +
                  ((uint)*(byte *)(uVar17 + 0x2ccfd334) * (param_3 * 0x1fe0000 >> 0x11) >> 0xc)) *
                  0x10000 >> 0x18;
        goto LAB_0c2c0c86;
      }
    }
    else {
      if (0xff < param_2) {
LAB_0c2c0f34:
        puVar9 = (undefined4 *)*puVar14;
        FUN_0c2be4d4(*puVar9,0x2cb4f39c);
LAB_0c2c0f40:
        iVar5 = 0xffff;
        goto LAB_0c2c0ba6;
      }
      if (param_6 == 3) {
        uVar2 = 1;
LAB_0c2c0dd2:
        uVar6 = param_1[8];
        if (uVar6 == 0) {
          iStack_30 = *(int *)(*(int *)*puVar14 + 0x2f4);
          uStack_2c = uVar2;
          iVar8 = FUN_0c2bd3e8(iStack_30);
          iVar5 = iStack_30;
          uVar2 = uStack_2c;
          if (iVar8 != 0) {
            uVar6 = iStack_30;
            if (iStack_30 < 100000) {
              if (iStack_30 != 0) {
                iVar8 = iStack_30 * 0xb;
                iStack_30 = uStack_2c;
                uStack_2c = iVar5;
                iVar5 = FUN_0c2bd3e8((iVar8 + 2) / 5);
                uVar2 = iStack_30;
                uVar6 = uStack_2c;
                if (iVar5 != 0) goto LAB_0c2c0f1a;
              }
              param_1[8] = 1;
              goto LAB_0c2c0d6e;
            }
LAB_0c2c0f1a:
            param_1[8] = 3;
            uStack_2c = uVar2;
            uVar4 = FUN_0c2bca90(uVar6);
            uVar6 = param_1[8];
            param_1[9] = uVar4;
            uVar2 = uStack_2c;
            goto LAB_0c2c0dda;
          }
          param_1[8] = 4;
        }
        else {
LAB_0c2c0dda:
          if (uVar6 == 3) {
            uStack_2c = param_1[9];
            iStack_30 = uVar2;
            param_3 = FUN_0c2bd540(param_3 * 0x101);
            param_4 = FUN_0c2bd540(param_4 * 0x101,uStack_2c);
            param_5 = FUN_0c2bd540(param_5 * 0x101,uStack_2c);
            puVar9 = (undefined4 *)puVar14[4];
            if (iStack_30 == 0) {
              if (iVar15 != 2) {
                uVar2 = param_3 * 0xff >> 0xf;
                uVar16 = param_5 * 0xff >> 0xf;
                uVar6 = param_4 * 0xff >> 0xf;
                uVar10 = (undefined1)
                         ((uint)*(ushort *)(uVar6 * 2 + 0x2ccfd534) +
                          ((uint)*(byte *)(uVar6 + 0x2ccfd334) * (param_4 * 0x1fe0000 >> 0x11) >>
                          0xc) >> 8);
                uVar11 = (undefined1)
                         ((uint)*(ushort *)(uVar2 * 2 + 0x2ccfd534) +
                          ((uint)*(byte *)(uVar2 + 0x2ccfd334) * (param_3 * 0x1fe0000 >> 0x11) >>
                          0xc) >> 8);
                uVar12 = (undefined1)
                         ((uint)*(ushort *)(uVar16 * 2 + 0x2ccfd534) +
                          ((uint)*(byte *)(uVar16 + 0x2ccfd334) * (param_5 * 0x1fe0000 >> 0x11) >>
                          0xc) >> 8);
                uVar2 = 0xff;
                goto LAB_0c2c0c9c;
              }
              goto LAB_0c2c0f40;
            }
            goto LAB_0c2c0d84;
          }
          if (uVar6 != 4) {
            if (uVar6 == 1) goto LAB_0c2c0d6e;
            cVar18 = 1 < uVar6;
            if (uVar6 != 2) {
              FUN_0c2be4d4(*(undefined4 *)*puVar14,0x2cb4f3bc);
              if (cVar18 == '\0') {
                param_1 = (undefined4 *)0x1;
              }
              else if ((int)(param_4 - 0xcf) < 0) {
                *(int **)(param_4 + 100) = &iStack_30;
                *(uint *)(param_4 + 100) = param_5;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              do {
                iStack_30 = 0;
                puVar9 = puVar14;
                do {
                  iVar15 = iStack_30 + 0x33;
                  uStack_2c = param_2;
                  puStack_28 = param_1;
                  FUN_0c2bfe30(param_5,puVar9,iStack_30,iStack_30);
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                  iStack_30 = iVar15;
                } while (iVar15 != 0x132);
                puVar14 = (undefined4 *)((int)puVar14 + 6);
                param_2 = param_2 + 0x33;
              } while (puVar14 != (undefined4 *)0x100);
              return 0x100;
            }
            goto LAB_0c2c0dcc;
          }
        }
        iVar5 = 0xffff;
        param_3 = param_3 * 0x101;
        param_4 = param_4 * 0x101;
        param_5 = param_5 * 0x101;
        goto LAB_0c2c0df4;
      }
      if (param_6 == 1) {
LAB_0c2c0d76:
        param_3 = (uint)*(ushort *)(param_3 * 2 + 0x2ccfd934);
        param_4 = (uint)*(ushort *)(param_4 * 2 + 0x2ccfd934);
        param_5 = (uint)*(ushort *)(param_5 * 2 + 0x2ccfd934);
LAB_0c2c0d84:
        iVar5 = 0xffff;
      }
      else {
        iVar5 = 0xff;
      }
    }
    iVar8 = param_5 * 0x93e + param_3 * 0x1b38 + param_4 * 0x5b8a;
    if (iVar15 == 2) {
      param_4 = iVar8 + 0x4000U >> 0xf;
      param_3 = param_4;
      param_5 = param_4;
LAB_0c2c0ba6:
      uVar16 = (uint)puVar9 & 0x21;
      uVar2 = (uint)puVar9 & 3;
      puVar7 = (undefined2 *)(param_1[3] + (uVar2 * param_2 + param_2) * 2);
      uVar6 = (uint)(uVar16 == 0x21);
      if (uVar2 != 2) {
        if (uVar2 != 3) {
          if (uVar2 == 1) {
            iVar15 = uVar16 - 0x21;
            if (iVar15 != 0) {
              iVar15 = 1;
            }
            puVar7[iVar15] = (short)iVar5;
          }
          if (iVar5 != 0xffff) {
            param_4 = (param_4 * 0xff + 0x7fff) / 0xffff;
          }
          puVar7[uVar6] = (short)param_4;
          return uVar2;
        }
        puVar3 = puVar7;
        if (uVar16 != 0x21) {
          puVar3 = puVar7 + 3;
        }
        *puVar3 = (short)iVar5;
      }
      if (iVar5 != 0xffff) {
        param_5 = (param_5 * 0xff + 0x7fff) / 0xffff;
        param_4 = (param_4 * 0xff + 0x7fff) / 0xffff;
        param_3 = (param_3 * 0xff + 0x7fff) / 0xffff;
      }
      puVar7[(~((uint)puVar9 >> 3) & 2) + uVar6] = (short)param_5;
      puVar7[uVar6 + 1] = (short)param_4;
      puVar7[((uint)puVar9 >> 3 & 2) + uVar6] = (short)param_3;
      return uVar6 + 1;
    }
    uVar2 = iVar8 + 0x80;
    uVar6 = ((uVar2 & 0xffffff00) - (uVar2 >> 8)) + 0x40;
    uVar16 = uVar6 >> 0x16;
    uVar2 = iVar5 * 0xff + 0x807fU >> 0x10;
    param_4 = ((uint)*(ushort *)(uVar16 * 2 + 0x2ccfd534) +
              ((uint)*(byte *)(uVar16 + 0x2ccfd334) * (uVar6 * 0x400 >> 0x11) >> 0xc)) * 0x10000 >>
              0x18;
    param_3 = param_4;
    param_5 = param_4;
  }
LAB_0c2c0c86:
  uVar10 = (undefined1)param_4;
  uVar11 = (undefined1)param_3;
  uVar12 = (undefined1)param_5;
LAB_0c2c0c9c:
  uVar16 = (uint)(((uint)puVar9 & 0x21) == 0x21);
  uVar6 = (uint)puVar9 & 3;
  puVar13 = (undefined1 *)(uVar6 * param_2 + param_2 + param_1[3]);
  if (uVar6 != 2) {
    uVar1 = (undefined1)uVar2;
    if (uVar6 != 3) {
      if (uVar6 == 1) {
        iVar15 = ((uint)puVar9 & 0x21) - 0x21;
        if (iVar15 != 0) {
          iVar15 = 1;
        }
        puVar13[iVar15] = uVar1;
      }
      puVar13[uVar16] = uVar10;
      return uVar2;
    }
    if (uVar16 == 0) {
      puVar13[3] = uVar1;
    }
    else {
      *puVar13 = uVar1;
    }
  }
  puVar13[(~((uint)puVar9 >> 3) & 2) + uVar16] = uVar12;
  puVar13[uVar16 + 1] = uVar10;
  puVar13[((uint)puVar9 >> 3 & 2) + uVar16] = uVar11;
  return uVar2;
}


