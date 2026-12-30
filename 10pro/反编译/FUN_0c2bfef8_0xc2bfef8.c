// FUN_0c2bfef8 @ 0xc2bfef8  (thumb)

uint FUN_0c2bfef8(int param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined2 *puVar13;
  int unaff_r4;
  undefined1 *puVar14;
  undefined2 uVar15;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint uVar16;
  
  uVar4 = 0x93e;
  iVar10 = unaff_r10 * 0x93e + param_1 * unaff_r6 + unaff_r5 * param_4;
  if (param_3 == 2) {
    uVar7 = iVar10 + 0x4000U >> 0xf;
    uVar11 = (uint)((param_2 & 0x21) == 0x21);
    uVar6 = param_2 & 3;
    puVar13 = (undefined2 *)(*(int *)(unaff_r9 + 0xc) + (uVar6 * unaff_r4 + unaff_r4) * 2);
    uVar9 = (undefined2)uVar7;
    if (uVar6 != 2) {
      if (uVar6 != 3) {
        if (uVar6 == 1) {
          iVar10 = (param_2 & 0x21) - 0x21;
          if (iVar10 != 0) {
            iVar10 = 1;
          }
          puVar13[iVar10] = (short)unaff_r8;
        }
        if (unaff_r8 < 0xffff) {
          if (unaff_r8 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = (undefined2)
                    ((uint)((int)((ulonglong)(unaff_r8 * uVar7 + 0x7fff) * 0x80008001 >> 0x20) << 1)
                    >> 0x10);
          }
        }
        puVar13[uVar11] = uVar9;
        return uVar4;
      }
      puVar8 = puVar13;
      if (uVar11 == 0) {
        puVar8 = puVar13 + 3;
      }
      *puVar8 = (short)unaff_r8;
    }
    uVar15 = uVar9;
    uVar5 = uVar9;
    if (unaff_r8 < 0xffff) {
      if (unaff_r8 == 0) {
        uVar9 = 0;
        uVar15 = 0;
        uVar5 = 0;
      }
      else {
        lVar1 = (ulonglong)(unaff_r8 * uVar7 + 0x7fff) * 0x80008001;
        uVar4 = (uint)lVar1;
        uVar9 = (undefined2)
                ((uint)((int)((ulonglong)(unaff_r8 * uVar7 + 0x7fff) * 0x80008001 >> 0x20) << 1) >>
                0x10);
        uVar15 = (short)((uint)((int)((ulonglong)lVar1 >> 0x20) << 1) >> 0x10);
        uVar5 = (short)((uint)((int)((ulonglong)(unaff_r8 * uVar7 + 0x7fff) * 0x80008001 >> 0x20) <<
                              1) >> 0x10);
      }
    }
    puVar13[(~(param_2 >> 3) & 2) + uVar11] = uVar9;
    puVar13[uVar11 + 1] = uVar15;
    puVar13[(param_2 >> 3 & 2) + uVar11] = uVar5;
    return uVar4;
  }
  uVar4 = iVar10 + 0x80;
  uVar11 = ((uVar4 & 0xffffff00) - (uVar4 >> 8)) + 0x40;
  uVar6 = uVar11 >> 0x16;
  uVar4 = param_2 & 0x21;
  uVar7 = param_2 & 3;
  puVar14 = (undefined1 *)(uVar7 * unaff_r4 + unaff_r4 + *(int *)(unaff_r9 + 0xc));
  uVar16 = (uint)(uVar4 == 0x21);
  uVar3 = (undefined1)
          ((uint)*(ushort *)(uVar6 * 2 + 0x2ccfd534) +
           ((uint)*(byte *)(uVar6 + 0x2ccfd334) * (uVar11 * 0x400 >> 0x11) >> 0xc) >> 8);
  if (uVar7 != 2) {
    uVar2 = (undefined1)(unaff_r8 * 0xff + 0x807f >> 0x10);
    if (uVar7 != 3) {
      if (uVar7 == 1) {
        uVar4 = uVar4 - 0x21;
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        puVar14[uVar4] = uVar2;
      }
      puVar14[uVar16] = uVar3;
      return uVar4;
    }
    puVar12 = puVar14;
    if (uVar4 != 0x21) {
      puVar12 = puVar14 + 3;
    }
    *puVar12 = uVar2;
  }
  puVar14[(~(param_2 >> 3) & 2) + uVar16] = uVar3;
  puVar14[uVar16 + 1] = uVar3;
  puVar14[(param_2 >> 3 & 2) + uVar16] = uVar3;
  return uVar4;
}


