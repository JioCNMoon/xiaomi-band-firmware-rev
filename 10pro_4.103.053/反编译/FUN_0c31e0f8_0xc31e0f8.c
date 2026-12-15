// FUN_0c31e0f8 @ 0xc31e0f8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c31eaea) */
/* WARNING: Removing unreachable block (ram,0x0c31eaf0) */

uint FUN_0c31e0f8(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 int param_6)

{
  undefined1 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  int unaff_r9;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  
  puVar15 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)puVar15[4];
  if (((uint)puVar9 & 4) == 0) {
    iVar16 = 1;
  }
  else {
    iVar16 = 2;
  }
  if ((int)puVar9 << 0x1e < 0) {
    if (0xff < param_2) goto LAB_0c31e554;
    if (param_6 == 3) {
      iVar8 = 0;
      goto LAB_0c31e3f2;
    }
    if (param_6 != 1) {
      iVar4 = 0xff;
      goto LAB_0c31e140;
    }
LAB_0c31e424:
    if (iVar16 == 2) {
      iVar4 = 0xffff;
      param_4 = (uint)*(ushort *)(param_4 * 2 + 0x2cd9e91c);
      param_3 = (uint)*(ushort *)(param_3 * 2 + 0x2cd9e91c);
      param_5 = (uint)*(ushort *)(param_5 * 2 + 0x2cd9e91c);
      goto LAB_0c31e1c6;
    }
    uVar2 = 0xff;
  }
  else {
    if (param_3 != param_4) {
      if (0xff < param_2) {
LAB_0c31e554:
        puVar9 = (undefined4 *)*puVar15;
        FUN_0c31bab8(*puVar9,0x2cbf6a5c);
LAB_0c31e560:
        iVar4 = 0xffff;
        goto LAB_0c31e1c6;
      }
      if (param_6 != 3) {
        if (param_6 == 1) {
LAB_0c31e396:
          param_3 = (uint)*(ushort *)(param_3 * 2 + 0x2cd9e91c);
          param_4 = (uint)*(ushort *)(param_4 * 2 + 0x2cd9e91c);
          param_5 = (uint)*(ushort *)(param_5 * 2 + 0x2cd9e91c);
LAB_0c31e3a4:
          iVar4 = 0xffff;
        }
        else {
          iVar4 = 0xff;
        }
        goto LAB_0c31e24e;
      }
      iVar8 = 1;
LAB_0c31e3f2:
      iVar4 = param_1[8];
      if (iVar4 == 0) {
        iVar10 = *(int *)(*(int *)*puVar15 + 0x318);
        iVar4 = FUN_0c31a998(iVar10);
        if (iVar4 != 0) {
          if ((iVar10 < 100000) &&
             ((iVar10 == 0 || (iVar4 = FUN_0c31a998((iVar10 * 0xb + 2) / 5), iVar4 == 0)))) {
            param_1[8] = 1;
            goto LAB_0c31e38e;
          }
          param_1[8] = 3;
          uVar6 = FUN_0c31a040(iVar10);
          iVar4 = param_1[8];
          param_1[9] = uVar6;
          goto LAB_0c31e3fa;
        }
        param_1[8] = 4;
LAB_0c31e404:
        iVar4 = 0xffff;
        param_3 = param_3 * 0x101;
        param_4 = param_4 * 0x101;
        param_5 = param_5 * 0x101;
        goto LAB_0c31e414;
      }
LAB_0c31e3fa:
      if (iVar4 == 3) {
        uVar6 = param_1[9];
        param_3 = FUN_0c31aaf0(param_3 * 0x101);
        param_4 = FUN_0c31aaf0(param_4 * 0x101,uVar6);
        param_5 = FUN_0c31aaf0(param_5 * 0x101,uVar6);
        puVar9 = (undefined4 *)puVar15[4];
        if (iVar8 == 0) {
          if (iVar16 != 2) {
            uVar2 = param_3 * 0xff >> 0xf;
            uVar17 = param_5 * 0xff >> 0xf;
            uVar5 = param_4 * 0xff >> 0xf;
            uVar11 = (undefined1)
                     ((uint)*(ushort *)(uVar5 * 2 + 0x2cd9e51c) +
                      ((uint)*(byte *)(uVar5 + 0x2cd9e31c) * (param_4 * 0x1fe0000 >> 0x11) >> 0xc)
                     >> 8);
            uVar12 = (undefined1)
                     ((uint)*(ushort *)(uVar2 * 2 + 0x2cd9e51c) +
                      ((uint)*(byte *)(uVar2 + 0x2cd9e31c) * (param_3 * 0x1fe0000 >> 0x11) >> 0xc)
                     >> 8);
            uVar13 = (undefined1)
                     ((uint)*(ushort *)(uVar17 * 2 + 0x2cd9e51c) +
                      ((uint)*(byte *)(uVar17 + 0x2cd9e31c) * (param_5 * 0x1fe0000 >> 0x11) >> 0xc)
                     >> 8);
            uVar2 = 0xff;
            goto LAB_0c31e2bc;
          }
          goto LAB_0c31e560;
        }
        goto LAB_0c31e3a4;
      }
      if (iVar4 == 4) goto LAB_0c31e404;
      if (iVar4 == 1) goto LAB_0c31e38e;
      if (iVar4 == 2) goto LAB_0c31e3ec;
      FUN_0c31bab8(*(undefined4 *)*puVar15,0x2cbf6a7c);
      *(short *)(param_4 + 0x14) = (short)iVar8;
      FUN_0c320190(param_5,0,220000);
      if (8 < *(byte *)(param_5 + 0x17c)) {
        FUN_0c320120(param_5);
      }
      if ((param_4 < 0x101) && (param_4 <= *(uint *)(unaff_r9 + 0x18))) {
        *(uint *)(unaff_r9 + 0x18) = param_4;
        switch(param_1) {
        case (undefined4 *)0x1:
          if (param_4 != 0xe7) {
LAB_0c31eade:
            do {
              FUN_0c31bab8(param_5,0x2cbf6de8);
code_r0x0c31eae6:
            } while( true );
          }
          break;
        case (undefined4 *)0x2:
          goto code_r0x0c31eae6;
        case (undefined4 *)0x3:
          if (param_4 != 0x100) goto LAB_0c31eade;
          break;
        case (undefined4 *)0x4:
          if (param_4 != 0xd8) goto LAB_0c31eade;
          break;
        default:
          if (param_4 != 0x100) goto LAB_0c31eade;
          goto LAB_0c31e8ba;
        }
      }
      else {
        do {
          while( true ) {
            FUN_0c31bab8(param_5,0x2cbf6dc0);
            FUN_0c3285a0(param_5);
            if (8 < *(byte *)(param_5 + 0x17c)) break;
            if (param_4 <= *(uint *)(unaff_r9 + 0x18)) {
              *(uint *)(unaff_r9 + 0x18) = param_4;
              goto LAB_0c31e8ba;
            }
          }
          FUN_0c320120(param_5);
        } while (*(uint *)(unaff_r9 + 0x18) < param_4);
        *(uint *)(unaff_r9 + 0x18) = param_4;
LAB_0c31e8ba:
        param_1 = (undefined4 *)0x0;
      }
      *(undefined4 **)(param_3 + 0x28) = param_1;
      return 1;
    }
    iVar8 = param_3 - param_5;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    if (0xff < param_2) goto LAB_0c31e554;
    if (param_6 == 3) goto LAB_0c31e3f2;
    if (param_6 == 1) {
LAB_0c31e38e:
      puVar9 = (undefined4 *)puVar15[4];
      if (iVar8 == 0) goto LAB_0c31e424;
      goto LAB_0c31e396;
    }
LAB_0c31e3ec:
    iVar4 = 0xff;
LAB_0c31e414:
    puVar9 = (undefined4 *)puVar15[4];
    if (iVar8 == 0) {
LAB_0c31e140:
      if (iVar16 != 1) goto LAB_0c31e1c6;
      uVar18 = param_3 * 0xff >> 0xf;
      uVar17 = param_5 * 0xff >> 0xf;
      uVar5 = param_4 * 0xff >> 0xf;
      uVar2 = iVar4 * 0xff + 0x807fU >> 0x10;
      param_4 = ((uint)*(ushort *)(uVar5 * 2 + 0x2cd9e51c) +
                ((uint)*(byte *)(uVar5 + 0x2cd9e31c) * (param_4 * 0x1fe0000 >> 0x11) >> 0xc)) *
                0x10000 >> 0x18;
      param_5 = ((uint)*(ushort *)(uVar17 * 2 + 0x2cd9e51c) +
                ((uint)*(byte *)(uVar17 + 0x2cd9e31c) * (param_5 * 0x1fe0000 >> 0x11) >> 0xc)) *
                0x10000 >> 0x18;
      param_3 = ((uint)*(ushort *)(uVar18 * 2 + 0x2cd9e51c) +
                ((uint)*(byte *)(uVar18 + 0x2cd9e31c) * (param_3 * 0x1fe0000 >> 0x11) >> 0xc)) *
                0x10000 >> 0x18;
    }
    else {
LAB_0c31e24e:
      iVar8 = param_5 * 0x93e + param_3 * 0x1b38 + param_4 * 0x5b8a;
      if (iVar16 == 2) {
        param_4 = iVar8 + 0x4000U >> 0xf;
        param_3 = param_4;
        param_5 = param_4;
LAB_0c31e1c6:
        uVar17 = (uint)puVar9 & 0x21;
        uVar2 = (uint)puVar9 & 3;
        puVar7 = (undefined2 *)(param_1[3] + (uVar2 * param_2 + param_2) * 2);
        uVar5 = (uint)(uVar17 == 0x21);
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 == 1) {
              iVar16 = uVar17 - 0x21;
              if (iVar16 != 0) {
                iVar16 = 1;
              }
              puVar7[iVar16] = (short)iVar4;
            }
            if (iVar4 != 0xffff) {
              param_4 = (param_4 * 0xff + 0x7fff) / 0xffff;
            }
            puVar7[uVar5] = (short)param_4;
            return uVar2;
          }
          puVar3 = puVar7;
          if (uVar17 != 0x21) {
            puVar3 = puVar7 + 3;
          }
          *puVar3 = (short)iVar4;
        }
        if (iVar4 != 0xffff) {
          param_5 = (param_5 * 0xff + 0x7fff) / 0xffff;
          param_4 = (param_4 * 0xff + 0x7fff) / 0xffff;
          param_3 = (param_3 * 0xff + 0x7fff) / 0xffff;
        }
        puVar7[(~((uint)puVar9 >> 3) & 2) + uVar5] = (short)param_5;
        puVar7[uVar5 + 1] = (short)param_4;
        puVar7[((uint)puVar9 >> 3 & 2) + uVar5] = (short)param_3;
        return uVar5 + 1;
      }
      uVar2 = iVar8 + 0x80;
      uVar5 = ((uVar2 & 0xffffff00) - (uVar2 >> 8)) + 0x40;
      uVar17 = uVar5 >> 0x16;
      uVar2 = iVar4 * 0xff + 0x807fU >> 0x10;
      param_4 = ((uint)*(ushort *)(uVar17 * 2 + 0x2cd9e51c) +
                ((uint)*(byte *)(uVar17 + 0x2cd9e31c) * (uVar5 * 0x400 >> 0x11) >> 0xc)) * 0x10000
                >> 0x18;
      param_3 = param_4;
      param_5 = param_4;
    }
  }
  uVar11 = (undefined1)param_4;
  uVar12 = (undefined1)param_3;
  uVar13 = (undefined1)param_5;
LAB_0c31e2bc:
  uVar17 = (uint)(((uint)puVar9 & 0x21) == 0x21);
  uVar5 = (uint)puVar9 & 3;
  puVar14 = (undefined1 *)(uVar5 * param_2 + param_2 + param_1[3]);
  if (uVar5 != 2) {
    uVar1 = (undefined1)uVar2;
    if (uVar5 != 3) {
      if (uVar5 == 1) {
        iVar16 = ((uint)puVar9 & 0x21) - 0x21;
        if (iVar16 != 0) {
          iVar16 = 1;
        }
        puVar14[iVar16] = uVar1;
      }
      puVar14[uVar17] = uVar11;
      return uVar2;
    }
    if (uVar17 == 0) {
      puVar14[3] = uVar1;
    }
    else {
      *puVar14 = uVar1;
    }
  }
  puVar14[(~((uint)puVar9 >> 3) & 2) + uVar17] = uVar13;
  puVar14[uVar17 + 1] = uVar11;
  puVar14[((uint)puVar9 >> 3 & 2) + uVar17] = uVar12;
  return uVar2;
}


