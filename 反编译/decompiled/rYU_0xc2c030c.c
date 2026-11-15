/* rYU @ 0xc2c030c */

void rYU(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  int unaff_r4;
  undefined1 uVar14;
  uint unaff_r5;
  undefined1 uVar15;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined1 uVar16;
  undefined2 uVar17;
  uint unaff_r10;
  int unaff_r11;
  uint uVar18;
  uint uVar19;
  
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  uVar1 = func_0x0c2bcae4();
  puVar11 = *(undefined4 **)(unaff_r7 + 8);
  iVar6 = *(int *)(unaff_r7 + 0xc);
  iVar3 = *(int *)(unaff_r9 + 0x20);
  *(undefined4 *)(unaff_r9 + 0x24) = uVar1;
  if (iVar3 == 3) {
    uVar1 = *(undefined4 *)(unaff_r9 + 0x24);
    *(undefined4 **)(unaff_r7 + 4) = puVar11;
    *(int *)(unaff_r7 + 8) = iVar6;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
    unaff_r6 = func_0x0c2bd594(unaff_r6 * 0x101);
    unaff_r5 = func_0x0c2bd594(unaff_r5 * 0x101,*(undefined4 *)(unaff_r7 + 0xc));
    unaff_r10 = func_0x0c2bd594(unaff_r10 * 0x101,*(undefined4 *)(unaff_r7 + 0xc));
    iVar6 = *(int *)(unaff_r7 + 8);
    uVar2 = *(uint *)(*(int *)(unaff_r7 + 4) + 0x10);
    if (unaff_r11 == 0) {
      uVar8 = uVar2 & 0x21;
      if (iVar6 != 2) {
        uVar9 = unaff_r6 * 0xff >> 0xf;
        uVar19 = unaff_r5 * 0xff >> 0xf;
        uVar18 = unaff_r10 * 0xff >> 0xf;
        uVar15 = (undefined1)
                 ((uint)*(ushort *)(iRam0c2c02c4 + uVar9 * 2) +
                  ((uint)*(byte *)(iRam0c2c02c0 + uVar9) * (unaff_r6 * 0x1fe0000 >> 0x11) >> 0xc) >>
                 8);
        uVar14 = (undefined1)
                 ((uint)*(ushort *)(iRam0c2c02c4 + uVar19 * 2) +
                  ((uint)*(byte *)(iRam0c2c02c0 + uVar19) * (unaff_r5 * 0x1fe0000 >> 0x11) >> 0xc)
                 >> 8);
        uVar16 = (undefined1)
                 ((uint)*(ushort *)(iRam0c2c02c4 + uVar18 * 2) +
                  ((uint)*(byte *)(iRam0c2c02c0 + uVar18) * (unaff_r10 * 0x1fe0000 >> 0x11) >> 0xc)
                 >> 8);
        goto code_r0x0c2bffa2;
      }
      unaff_r8 = unaff_r8 * 0x101;
      goto code_r0x0c2bfee0;
    }
    unaff_r8 = unaff_r8 * 0x101;
code_r0x0c2bff44:
    iVar3 = unaff_r10 * 0x93e + unaff_r6 * 0x1b38 + unaff_r5 * 0x5b8a;
    if (iVar6 != 2) {
      uVar8 = iVar3 + 0x80;
      uVar9 = ((uVar8 & 0xffffff00) - (uVar8 >> 8)) + 0x40;
      uVar8 = uVar9 >> 0x16;
      unaff_r5 = ((uint)*(ushort *)(iRam0c2c02c4 + uVar8 * 2) +
                 ((uint)*(byte *)(iRam0c2c02c0 + uVar8) * (uVar9 * 0x400 >> 0x11) >> 0xc)) * 0x10000
                 >> 0x18;
      unaff_r8 = unaff_r8 * 0xff + 0x807f >> 0x10;
      unaff_r6 = unaff_r5;
      unaff_r10 = unaff_r5;
code_r0x0c2bff9e:
      uVar14 = (undefined1)unaff_r5;
      uVar15 = (undefined1)unaff_r6;
      uVar16 = (undefined1)unaff_r10;
      uVar8 = uVar2 & 0x21;
code_r0x0c2bffa2:
      uVar9 = uVar2 & 3;
      puVar13 = (undefined1 *)(uVar9 * unaff_r4 + unaff_r4 + *(int *)(unaff_r9 + 0xc));
      uVar18 = (uint)(uVar8 == 0x21);
      if (uVar9 != 2) {
        if (uVar9 != 3) {
          if (uVar9 == 1) {
            iVar6 = uVar8 - 0x21;
            if (iVar6 != 0) {
              iVar6 = 1;
            }
            puVar13[iVar6] = (char)unaff_r8;
          }
          puVar13[uVar18] = uVar14;
          return;
        }
        puVar10 = puVar13;
        if (uVar8 != 0x21) {
          puVar10 = puVar13 + 3;
        }
        *puVar10 = (char)unaff_r8;
      }
      puVar13[(~(uVar2 >> 3) & 2) + uVar18] = uVar16;
      puVar13[uVar18 + 1] = uVar14;
      puVar13[(uVar2 >> 3 & 2) + uVar18] = uVar15;
      return;
    }
    unaff_r5 = iVar3 + 0x4000U >> 0xf;
    unaff_r6 = unaff_r5;
    unaff_r10 = unaff_r5;
  }
  else {
    if (iVar3 != 4) {
      if (iVar3 != 1) {
        if (iVar3 != 2) {
          puVar11 = (undefined4 *)*puVar11;
          func_0x0c2be528(*puVar11,uRam0c2c035c);
        }
        uVar2 = puVar11[4];
        goto joined_r0x0c2c010c;
      }
      uVar2 = puVar11[4];
      if (unaff_r11 != 0) {
code_r0x0c2c0026:
        unaff_r8 = unaff_r8 * 0x101;
        unaff_r6 = (uint)*(ushort *)(iRam0c2c02cc + unaff_r6 * 2);
        unaff_r5 = (uint)*(ushort *)(iRam0c2c02cc + unaff_r5 * 2);
        unaff_r10 = (uint)*(ushort *)(iRam0c2c02cc + unaff_r10 * 2);
        if (unaff_r11 != 0) goto code_r0x0c2bff44;
        goto code_r0x0c2bfec4;
      }
      if (iVar6 == 2) {
        unaff_r11 = 0;
        goto code_r0x0c2c0026;
      }
      goto code_r0x0c2bff9e;
    }
    uVar2 = puVar11[4];
    unaff_r6 = unaff_r6 * 0x101;
    unaff_r5 = unaff_r5 * 0x101;
    unaff_r10 = unaff_r10 * 0x101;
    unaff_r8 = unaff_r8 * 0x101;
joined_r0x0c2c010c:
    if (unaff_r11 != 0) goto code_r0x0c2bff44;
code_r0x0c2bfec4:
    if (iVar6 == 1) {
      uVar9 = unaff_r6 * 0xff >> 0xf;
      uVar8 = unaff_r10 * 0xff >> 0xf;
      uVar18 = unaff_r5 * 0xff >> 0xf;
      unaff_r8 = unaff_r8 * 0xff + 0x807f >> 0x10;
      uVar15 = (undefined1)
               ((uint)*(ushort *)(iRam0c2c02c4 + uVar9 * 2) +
                ((uint)*(byte *)(iRam0c2c02c0 + uVar9) * (unaff_r6 * 0x1fe0000 >> 0x11) >> 0xc) >> 8
               );
      uVar14 = (undefined1)
               ((uint)*(ushort *)(iRam0c2c02c4 + uVar18 * 2) +
                ((uint)*(byte *)(iRam0c2c02c0 + uVar18) * (unaff_r5 * 0x1fe0000 >> 0x11) >> 0xc) >>
               8);
      uVar16 = (undefined1)
               ((uint)*(ushort *)(iRam0c2c02c4 + uVar8 * 2) +
                ((uint)*(byte *)(iRam0c2c02c0 + uVar8) * (unaff_r10 * 0x1fe0000 >> 0x11) >> 0xc) >>
               8);
      uVar8 = uVar2 & 0x21;
      goto code_r0x0c2bffa2;
    }
  }
  uVar8 = uVar2 & 0x21;
code_r0x0c2bfee0:
  uVar18 = (uint)(uVar8 == 0x21);
  uVar9 = uVar2 & 3;
  puVar12 = (undefined2 *)(*(int *)(unaff_r9 + 0xc) + (uVar9 * unaff_r4 + unaff_r4) * 2);
  uVar7 = (undefined2)unaff_r5;
  if (uVar9 != 2) {
    if (uVar9 != 3) {
      if (uVar9 == 1) {
        iVar6 = uVar8 - 0x21;
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        puVar12[iVar6] = (short)unaff_r8;
      }
      if (unaff_r8 < 0xffff) {
        if (unaff_r8 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = (undefined2)
                  ((uint)((int)((ulonglong)uRam0c2c02d0 * (ulonglong)(unaff_r8 * unaff_r5 + 0x7fff)
                               >> 0x20) << 1) >> 0x10);
        }
      }
      puVar12[uVar18] = uVar7;
      return;
    }
    puVar5 = puVar12;
    if (uVar18 == 0) {
      puVar5 = puVar12 + 3;
    }
    *puVar5 = (short)unaff_r8;
  }
  if (unaff_r8 < 0xffff) {
    if (unaff_r8 == 0) {
      uVar4 = 0;
      uVar7 = 0;
      uVar17 = 0;
    }
    else {
      uVar17 = (undefined2)
               ((uint)((int)((ulonglong)uRam0c2c02d0 * (ulonglong)(unaff_r8 * unaff_r10 + 0x7fff) >>
                            0x20) << 1) >> 0x10);
      uVar7 = (undefined2)
              ((uint)((int)((ulonglong)uRam0c2c02d0 * (ulonglong)(unaff_r8 * unaff_r5 + 0x7fff) >>
                           0x20) << 1) >> 0x10);
      uVar4 = (undefined2)
              ((uint)((int)((ulonglong)uRam0c2c02d0 * (ulonglong)(unaff_r8 * unaff_r6 + 0x7fff) >>
                           0x20) << 1) >> 0x10);
    }
  }
  else {
    uVar17 = (undefined2)unaff_r10;
    uVar4 = (undefined2)unaff_r6;
  }
  puVar12[(~(uVar2 >> 3) & 2) + uVar18] = uVar17;
  puVar12[uVar18 + 1] = uVar7;
  puVar12[(uVar2 >> 3 & 2) + uVar18] = uVar4;
  return;
}

