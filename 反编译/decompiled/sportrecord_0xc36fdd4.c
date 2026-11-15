/* sportrecord @ 0xc36fdd4 */

void sportrecord(undefined4 param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *unaff_r4;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *unaff_r5;
  undefined1 *puVar13;
  uint *puVar14;
  int unaff_r7;
  uint *unaff_r8;
  int iVar15;
  uint *unaff_r9;
  uint *puVar16;
  byte *unaff_r10;
  int *unaff_r11;
  
code_r0x0c36f9d2:
  if (unaff_r9 < unaff_r5) goto code_r0x0c36fa46;
code_r0x0c36f9d6:
  if (0xffffffef < param_2) goto code_r0x0c36fa46;
  if (param_2 < 0xb) {
    *(char *)(unaff_r7 + 0x2c) = (char)(param_2 << 1);
    unaff_r8 = (uint *)(unaff_r7 + 0x2d);
    if (param_2 != 0) goto code_r0x0c36fd5c;
  }
  else {
    uVar3 = param_2 + 0x10 & 0xfffffff0;
    unaff_r8 = (uint *)func_0x0c6896b8(uVar3);
    *(uint *)(unaff_r7 + 0x2c) = uVar3 | 1;
    *(uint *)(unaff_r7 + 0x30) = param_2;
    *(uint **)(unaff_r7 + 0x34) = unaff_r8;
code_r0x0c36fd5c:
    func_0x0c4c7dd4(unaff_r8,unaff_r10 + (int)unaff_r5,param_2);
  }
  unaff_r4 = (uint *)unaff_r11[1];
  puVar7 = (uint *)unaff_r11[2];
  *(byte *)((int)unaff_r8 + param_2) = 0;
  if (unaff_r4 < puVar7) {
    if (unaff_r4 != (uint *)0x0) {
      uVar6 = *(uint *)(unaff_r7 + 0x34);
      uVar3 = *(uint *)(unaff_r7 + 0x30);
      *unaff_r4 = *(uint *)(unaff_r7 + 0x2c);
      unaff_r4[1] = uVar3;
      unaff_r4[2] = uVar6;
      unaff_r11[1] = (int)(unaff_r4 + 3);
      return;
    }
    bVar2 = *(byte *)(unaff_r7 + 0x2c);
    unaff_r11[1] = 0xc;
    goto code_r0x0c36fcea;
  }
  puVar14 = (uint *)*unaff_r11;
  iVar10 = (int)unaff_r4 - (int)puVar14;
  uVar3 = iRam0c36fdf0 * (iVar10 >> 2) + 1;
  if (uRam0c36fdf4 < uVar3) {
code_r0x0c36fa46:
    do {
      func_0x0c12bd0c();
code_r0x0c36fa4a:
      unaff_r10 = *(byte **)(unaff_r7 + 0x10);
      unaff_r5 = *(uint **)(unaff_r7 + 0x14);
      param_2 = *(uint *)(unaff_r7 + 8);
      uVar3 = *(uint *)(unaff_r7 + 0xc);
      if ((unaff_r8 == unaff_r4) ||
         (unaff_r4 = (uint *)((int)unaff_r4 - (int)unaff_r10), unaff_r4 == (uint *)0xffffffff))
      goto code_r0x0c36f9cc;
      uVar3 = (int)unaff_r4 - (int)unaff_r5;
      if (param_2 <= (uint)((int)unaff_r4 - (int)unaff_r5)) {
        uVar3 = param_2;
      }
      if (uVar3 < 0xfffffff0) {
        if (uVar3 < 0xb) {
          *(char *)(unaff_r7 + 0x20) = (char)(uVar3 << 1);
          puVar13 = (undefined1 *)(unaff_r7 + 0x21 + uVar3);
          if (uVar3 == 0) goto code_r0x0c36fa88;
          iVar10 = unaff_r7 + 0x21;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          iVar10 = func_0x0c6896b8(uVar6);
          *(uint *)(unaff_r7 + 0x20) = uVar6 | 1;
          *(uint *)(unaff_r7 + 0x24) = uVar3;
          *(int *)(unaff_r7 + 0x28) = iVar10;
          puVar13 = (undefined1 *)(iVar10 + uVar3);
        }
        func_0x0c4c7dd4(iVar10,*(undefined4 *)(unaff_r7 + 4),uVar3);
code_r0x0c36fa88:
        do {
          puVar7 = (uint *)unaff_r11[1];
          puVar14 = (uint *)unaff_r11[2];
          *puVar13 = 0;
          if (puVar7 < puVar14) {
            if (puVar7 == (uint *)0x0) {
              unaff_r11[1] = 0xc;
              bVar2 = *(byte *)(unaff_r7 + 0x20);
              goto code_r0x0c36fbbc;
            }
            uVar3 = *(uint *)(unaff_r7 + 0x24);
            uVar6 = *(uint *)(unaff_r7 + 0x28);
            *puVar7 = *(uint *)(unaff_r7 + 0x20);
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            unaff_r11[1] = (int)(puVar7 + 3);
          }
          else {
            unaff_r8 = (uint *)*unaff_r11;
            iVar10 = (int)puVar7 - (int)unaff_r8;
            uVar3 = iRam0c36fdf0 * (iVar10 >> 2) + 1;
            if (uRam0c36fdf4 < uVar3) break;
            uVar8 = (int)puVar14 - (int)unaff_r8;
            uVar6 = iRam0c36fdf0 * ((int)uVar8 >> 2);
            if (uRam0c36fdfc < uVar8) {
              iVar15 = -4;
code_r0x0c36fd0a:
              iVar12 = func_0x0c6896b8(iVar15);
              unaff_r8 = (uint *)*unaff_r11;
              puVar7 = (uint *)unaff_r11[1];
              iVar15 = iVar15 + iVar12;
            }
            else {
              if (uVar6 * 2 < uVar3) {
                iVar15 = iVar10 + 0xc;
                goto code_r0x0c36fd0a;
              }
              if ((uVar6 & 0x7fffffff) != 0) {
                iVar15 = uVar6 * 0x18;
                goto code_r0x0c36fd0a;
              }
              iVar12 = 0;
              iVar15 = 0;
            }
            puVar14 = (uint *)(iVar12 + iVar10);
            if (puVar14 != (uint *)0x0) {
              uVar3 = *(uint *)(unaff_r7 + 0x24);
              uVar6 = *(uint *)(unaff_r7 + 0x28);
              *puVar14 = *(uint *)(unaff_r7 + 0x20);
              puVar14[1] = uVar3;
              puVar14[2] = uVar6;
              *(undefined4 *)(unaff_r7 + 0x20) = 0;
              *(undefined4 *)(unaff_r7 + 0x24) = 0;
              *(undefined4 *)(unaff_r7 + 0x28) = 0;
            }
            if (puVar7 == unaff_r8) {
              *unaff_r11 = (int)puVar14;
              unaff_r11[1] = (int)(puVar14 + 3);
              iVar10 = unaff_r11[2];
              unaff_r11[2] = iVar15;
code_r0x0c36fdb8:
              if (unaff_r8 != (uint *)0x0) goto code_r0x0c36fbaa;
            }
            else {
              *(uint **)(unaff_r7 + 0x10) = puVar14;
              *(uint **)(unaff_r7 + 0x14) = puVar7;
              puVar9 = puVar14;
              do {
                puVar11 = puVar7 + -3;
                uVar3 = *puVar11;
                uVar6 = puVar7[-2];
                uVar8 = puVar7[-1];
                puVar7[-3] = 0;
                puVar9[-3] = uVar3;
                puVar9[-2] = uVar6;
                puVar9[-1] = uVar8;
                puVar7[-2] = 0;
                puVar7[-1] = 0;
                puVar7 = puVar11;
                puVar9 = puVar9 + -3;
              } while (unaff_r8 != puVar11);
              uVar3 = (*(int *)(unaff_r7 + 0x14) + -0xc) - (int)unaff_r8;
              unaff_r8 = (uint *)*unaff_r11;
              puVar7 = (uint *)unaff_r11[1];
              iVar10 = unaff_r11[2];
              *unaff_r11 = *(int *)(unaff_r7 + 0x10) +
                           ((iRam0c36fdf8 * (uVar3 >> 2) & 0x3fffffff) + 1) * -0xc;
              unaff_r11[1] = (int)(puVar14 + 3);
              unaff_r11[2] = iVar15;
              if (unaff_r8 == puVar7) goto code_r0x0c36fdb8;
              do {
                while (puVar14 = puVar7 + -3, (int)((uint)(byte)*puVar14 << 0x1f) < 0) {
                  func_0x0c6888b8(puVar7[-1],*puVar14 & 0xfffffffe);
                  puVar7 = puVar14;
                  if (puVar14 == unaff_r8) goto code_r0x0c36fbaa;
                }
                puVar7 = puVar14;
              } while (puVar14 != unaff_r8);
code_r0x0c36fbaa:
              func_0x0c6888b8(unaff_r8,iVar10 - (int)unaff_r8);
            }
            bVar2 = *(byte *)(unaff_r7 + 0x20);
code_r0x0c36fbbc:
            if ((bVar2 & 1) != 0) {
              func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x28),
                              *(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
            }
          }
          bVar2 = **(byte **)(unaff_r7 + 0x1c);
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            uVar3 = *(uint *)(*(byte **)(unaff_r7 + 0x1c) + 4);
          }
          else {
            uVar3 = (uint)(bVar2 >> 1);
          }
          unaff_r5 = (uint *)(uVar3 + (int)unaff_r4);
          pbVar4 = *(byte **)(unaff_r7 + 0x18);
          bVar1 = *pbVar4;
          uVar3 = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r9 = (uint *)(uint)(bVar1 >> 1);
            unaff_r10 = pbVar4 + 1;
          }
          else {
            unaff_r9 = *(uint **)(pbVar4 + 4);
            unaff_r10 = *(byte **)(pbVar4 + 8);
          }
          if ((bVar2 & 1) == 0) {
            pbVar4 = *(byte **)(unaff_r7 + 0x1c) + 1;
            uVar6 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
          }
          else {
            uVar6 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 4);
            pbVar4 = *(byte **)(*(int *)(unaff_r7 + 0x1c) + 8);
          }
          param_2 = (int)unaff_r9 - (int)unaff_r5;
          if (unaff_r9 < unaff_r5) {
            if ((bVar1 & 1) == 0) break;
            goto code_r0x0c36f9d2;
          }
          if (uVar6 != 0) goto code_r0x0c36f972;
          if (unaff_r5 == (uint *)0xffffffff) goto code_r0x0c36f9d2;
          *(undefined4 *)(unaff_r7 + 0x20) = 0;
          puVar13 = (undefined1 *)(unaff_r7 + 0x21);
          unaff_r4 = unaff_r5;
        } while( true );
      }
    } while( true );
  }
  uVar8 = (int)puVar7 - (int)puVar14;
  uVar6 = iRam0c36fdf0 * ((int)uVar8 >> 2);
  if (uRam0c36fdfc < uVar8) {
    iVar15 = -4;
code_r0x0c36fd74:
    iVar12 = func_0x0c6896b8(iVar15);
    puVar14 = (uint *)*unaff_r11;
    unaff_r4 = (uint *)unaff_r11[1];
    iVar15 = iVar12 + iVar15;
  }
  else {
    if (uVar6 * 2 < uVar3) {
      iVar15 = iVar10 + 0xc;
      goto code_r0x0c36fd74;
    }
    if ((uVar6 & 0x7fffffff) != 0) {
      iVar15 = uVar6 * 0x18;
      goto code_r0x0c36fd74;
    }
    iVar12 = 0;
    iVar15 = 0;
  }
  puVar7 = (uint *)(iVar12 + iVar10);
  if (puVar7 != (uint *)0x0) {
    uVar3 = *(uint *)(unaff_r7 + 0x30);
    uVar6 = *(uint *)(unaff_r7 + 0x34);
    *puVar7 = *(uint *)(unaff_r7 + 0x2c);
    puVar7[1] = uVar3;
    puVar7[2] = uVar6;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
  }
  puVar9 = puVar7;
  puVar11 = unaff_r4;
  if (unaff_r4 != puVar14) goto code_r0x0c36fc78;
  *unaff_r11 = (int)puVar7;
  unaff_r11[1] = (int)(puVar7 + 3);
  iVar12 = unaff_r11[2];
  unaff_r11[2] = iVar15;
  goto code_r0x0c36fdd6;
code_r0x0c36f972:
  if ((int)uVar6 <= (int)param_2) {
    pbVar5 = unaff_r10 + (int)unaff_r5;
    *(byte **)(unaff_r7 + 4) = pbVar5;
    bVar2 = *pbVar4;
    *(byte **)(unaff_r7 + 0x10) = unaff_r10;
    *(uint **)(unaff_r7 + 0x14) = unaff_r5;
    unaff_r8 = (uint *)(unaff_r10 + (int)unaff_r9);
    *(uint *)(unaff_r7 + 0xc) = uVar3;
    *(uint *)(unaff_r7 + 8) = param_2;
code_r0x0c36f9ae:
    unaff_r4 = (uint *)func_0x0c4c858c(pbVar5,bVar2,(param_2 - uVar6) + 1);
    if (unaff_r4 == (uint *)0x0) goto code_r0x0c36f9be;
    iVar10 = func_0x0c130b9c(unaff_r4,pbVar4,uVar6);
    if (iVar10 != 0) goto code_r0x0c36f9a4;
    goto code_r0x0c36fa4a;
  }
code_r0x0c36f9cc:
  if (uVar3 == 0) goto code_r0x0c36f9d2;
  goto code_r0x0c36f9d6;
code_r0x0c36f9a4:
  pbVar5 = (byte *)((int)unaff_r4 + 1);
  param_2 = (int)unaff_r8 - (int)pbVar5;
  if ((int)param_2 < (int)uVar6) {
code_r0x0c36f9be:
    unaff_r10 = *(byte **)(unaff_r7 + 0x10);
    unaff_r5 = *(uint **)(unaff_r7 + 0x14);
    uVar3 = *(uint *)(unaff_r7 + 0xc);
    param_2 = *(uint *)(unaff_r7 + 8);
    goto code_r0x0c36f9cc;
  }
  goto code_r0x0c36f9ae;
code_r0x0c36fc78:
  do {
    puVar16 = puVar11 + -3;
    uVar3 = *puVar16;
    uVar6 = puVar11[-2];
    uVar8 = puVar11[-1];
    puVar11[-3] = 0;
    puVar9[-3] = uVar3;
    puVar9[-2] = uVar6;
    puVar9[-1] = uVar8;
    puVar11[-2] = 0;
    puVar11[-1] = 0;
    puVar9 = puVar9 + -3;
    puVar11 = puVar16;
  } while (puVar14 != puVar16);
  iVar10 = -0xc - (int)puVar14;
  puVar14 = (uint *)*unaff_r11;
  puVar9 = (uint *)unaff_r11[1];
  iVar12 = unaff_r11[2];
  *unaff_r11 = (int)(puVar7 + ((iRam0c36fdf8 * ((uint)((int)unaff_r4 + iVar10) >> 2) & 0x3fffffff) +
                              1) * -3);
  unaff_r11[2] = iVar15;
  unaff_r11[1] = (int)(puVar7 + 3);
  if (puVar14 == puVar9) {
code_r0x0c36fdd6:
    if (puVar14 == (uint *)0x0) goto code_r0x0c36fce2;
  }
  else {
    do {
      while (puVar7 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar7 << 0x1f)) {
        puVar9 = puVar7;
        if (puVar7 == puVar14) goto code_r0x0c36fcda;
      }
      func_0x0c6888b8(puVar9[-1],*puVar7 & 0xfffffffe);
      puVar9 = puVar7;
    } while (puVar7 != puVar14);
  }
code_r0x0c36fcda:
  func_0x0c6888b8(puVar14,iVar12 - (int)puVar14);
code_r0x0c36fce2:
  bVar2 = *(byte *)(unaff_r7 + 0x2c);
code_r0x0c36fcea:
  if ((bVar2 & 1) == 0) {
    return;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  return;
}

