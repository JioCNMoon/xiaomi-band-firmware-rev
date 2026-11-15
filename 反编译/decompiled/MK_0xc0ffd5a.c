/* MK @ 0xc0ffd5a */

uint MK(void)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *unaff_r4;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar13;
  uint uVar14;
  uint in_r12;
  
  if (*(ushort *)(unaff_r6 + 0x3e) != 0xffffffac) {
    return in_r12;
  }
  puVar2 = (undefined4 *)unaff_r7[0xc];
  *puVar2 = *unaff_r4;
  uVar7 = unaff_r4[1];
  puVar2[2] = unaff_r7[0x10];
  unaff_r7[4] = 2;
  puVar2[1] = uVar7;
  puVar2[3] = 0;
  unaff_r7[5] = (uint)(puVar2 + 2);
  unaff_r7[2] = 1;
  unaff_r7[9] = 0xffffffff;
  do {
    uVar8 = puRam0c0ffe48[1];
    unaff_r7[0x12] = *puRam0c0ffe48;
    unaff_r7[0x13] = uVar8;
    uVar8 = func_0x0c105cdc(0xffffffff,unaff_r7[5],4);
    uVar13 = *(uint *)unaff_r7[0xc];
    uVar12 = *(uint *)(*(int *)(unaff_r8 + 0x68) + 0x1c);
    uVar10 = *(uint *)(*(int *)(unaff_r8 + 0x68) + 0x20);
    unaff_r7[0xe] = uVar8;
    if (uVar13 < uVar10) {
      uVar8 = 0xffffffff;
      unaff_r7[1] = 0;
      unaff_r7[3] = unaff_r7[9];
      *unaff_r7 = 0;
      unaff_r7[7] = 0;
      unaff_r7[10] = 4;
      while (uVar10 = unaff_r7[10] + 4, uVar10 <= uVar12) {
        uVar12 = func_0x0c0fe068();
        if (uVar12 != 0) {
joined_r0x0c0fff64:
          if (uVar12 != 0xffffffac) {
            return uVar12;
          }
          break;
        }
        uVar12 = func_0x0c105cdc(unaff_r7[0xe],unaff_r7 + 0xf,4);
        uVar13 = unaff_r7[0xf];
        unaff_r7[0xe] = uVar12;
        uVar12 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) ^ uVar8;
        unaff_r7[0xb] = uVar12;
        unaff_r7[0xf] = uVar12;
        if ((int)uVar12 < 0) {
          bVar1 = (uVar8 >> 0x14 & 0x780) == 0x500;
          unaff_r7[9] = unaff_r7[3];
          goto code_r0x0c0ffd8a;
        }
        uVar8 = uVar12;
        if ((int)(uVar12 << 0x16) >> 0x16 == -1) {
          uVar8 = uVar12 + 1;
        }
        iVar11 = *(int *)(unaff_r8 + 0x68);
        uVar8 = uVar8 & 0x3ff;
        uVar13 = uVar8 + uVar10;
        if (*(uint *)(iVar11 + 0x1c) < uVar13) break;
        uVar12 = uVar12 >> 0x14;
        uVar14 = *(uint *)unaff_r7[0xc];
        if ((uVar12 & 0x780) == 0x500) {
          if ((*(uint *)(iVar11 + 0x20) <= uVar14) || (*(uint *)(iVar11 + 0x1c) < unaff_r7[10] + 8))
          break;
          uVar12 = func_0x0c0fe068();
          if (uVar12 != 0) goto joined_r0x0c0fff64;
          if (unaff_r7[0x16] != unaff_r7[0xe]) break;
          uVar13 = unaff_r7[0xb];
          uVar8 = uVar13 ^ (unaff_r7[0xf] >> 0x14) << 0x1f;
          uVar7 = func_0x0c105cdc(*(undefined4 *)(unaff_r8 + 0x2c),unaff_r7 + 0xe);
          uVar12 = unaff_r7[7];
          *(undefined4 *)(unaff_r8 + 0x2c) = uVar7;
          puVar5 = (uint *)unaff_r7[0xc];
          *(short *)(puVar5 + 5) = (short)uVar12;
          uVar12 = uVar8;
          if ((int)(uVar13 << 0x16) >> 0x16 == -1) {
            uVar12 = uVar8 + 1;
          }
          *(char *)((int)puVar5 + 0x17) = (char)*unaff_r7;
          uVar13 = unaff_r7[0xf];
          uVar14 = *puVar5;
          if ((int)(uVar13 << 0x16) >> 0x16 == -1) {
            uVar13 = uVar13 + 1;
          }
          unaff_r7[0xe] = 0xffffffff;
          puVar5[3] = (uVar13 & 0x3ff) + 4 + unaff_r7[10];
          unaff_r7[10] = (uVar12 & 0x3ff) + uVar10;
          uVar10 = unaff_r7[0x13];
          puVar5[4] = uVar8;
          puVar5[7] = uVar10;
          puVar5[6] = unaff_r7[0x12];
          unaff_r7[3] = unaff_r7[9];
        }
        else {
          if (uVar8 == 0) {
            uVar8 = unaff_r7[0xb];
          }
          else {
            unaff_r7[0xd] = uVar14;
            unaff_r7[6] = uVar13;
            uVar13 = 0;
            while( true ) {
              uVar14 = uVar8 - uVar13;
              if (7 < uVar14) {
                uVar14 = 8;
              }
              if ((*(uint *)(iVar11 + 0x20) <= unaff_r7[0xd]) ||
                 (*(uint *)(iVar11 + 0x1c) < uVar14 + uVar10 + uVar13)) goto code_r0x0c0ffd84;
              uVar12 = func_0x0c0fe068();
              if (uVar12 != 0) goto joined_r0x0c0fff64;
              uVar12 = func_0x0c105cdc(unaff_r7[0xe],unaff_r7 + 0x16,uVar14);
              uVar13 = uVar13 + uVar14;
              unaff_r7[0xe] = uVar12;
              if (uVar8 <= uVar13) break;
              iVar11 = *(int *)(unaff_r8 + 0x68);
            }
            uVar8 = unaff_r7[0xf];
            uVar12 = uVar8 >> 0x14;
            uVar14 = *(uint *)unaff_r7[0xc];
            uVar13 = unaff_r7[6];
          }
          uVar3 = uVar12 & 0x700;
          if (uVar3 == 0) {
            uVar12 = (uVar8 << 0xc) >> 0x16;
            if (unaff_r7[7] <= uVar12) {
              unaff_r7[7] = uVar12 + 1;
            }
          }
          else if (uVar3 == 0x400) {
            uVar3 = unaff_r7[9];
            unaff_r7[7] = unaff_r7[7] + (int)(char)uVar12 & 0xffff;
            if ((uRam0c100148 & uVar3 | 0x4ff00000) == uVar8) {
              unaff_r7[9] = uVar3 | 0x80000000;
            }
            else if ((uVar3 != 0xffffffff) && ((uVar8 << 0xc) >> 0x16 <= (uVar3 << 0xc) >> 0x16)) {
              unaff_r7[9] = uVar3 + (char)uVar12 * 0x400;
            }
          }
          else {
            if (uVar3 == 0x600) {
              *unaff_r7 = uVar12 & 1;
              if ((*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x20) <= uVar14) ||
                 (*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x1c) < unaff_r7[10] + 0xc)) break;
              uVar12 = func_0x0c0fe068();
              if (uVar12 != 0) goto joined_r0x0c0fff64;
            }
            else {
              if ((uVar12 & 0x7ff) != 0x5ff) goto code_r0x0c0ffcfc;
              if (((*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x20) <= uVar14) ||
                  (*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x1c) < unaff_r7[10] + 0xc)) ||
                 (iVar11 = func_0x0c0fe068(), iVar11 == -0x54)) break;
              unaff_r7[1] = 1;
            }
            uVar8 = unaff_r7[0xf];
            uVar14 = *(uint *)unaff_r7[0xc];
          }
code_r0x0c0ffcfc:
          if (((unaff_r7[0x22] ^ uVar8) & unaff_r7[8]) == 0) {
            unaff_r7[0x16] = uVar14;
            unaff_r7[0x17] = uVar10;
            uVar8 = (*(code *)unaff_r7[0x24])(unaff_r7[0x25],uVar8,unaff_r7 + 0x16);
            if ((int)uVar8 < 0) {
              if (uVar8 != 0xffffffac) {
                return uVar8;
              }
              unaff_r7[9] = unaff_r7[3];
              bVar1 = false;
              goto code_r0x0c0ffd8a;
            }
            uVar10 = unaff_r7[0xf];
            if (uVar8 == 0) {
code_r0x0c0ffd6a:
              unaff_r7[9] = uVar10;
            }
            else {
              if ((uRam0c0ffe4c & (unaff_r7[9] ^ uVar10)) == 0) {
                uVar10 = 0xffffffff;
                goto code_r0x0c0ffd6a;
              }
              if ((uVar8 == 2) && ((uVar10 << 0xc) >> 0x16 <= (unaff_r7[9] << 0xc) >> 0x16)) {
                unaff_r7[9] = uVar10 | 0x80000000;
              }
            }
            uVar14 = *(uint *)unaff_r7[0xc];
          }
          unaff_r7[10] = uVar13;
          uVar8 = unaff_r7[0xb];
        }
        uVar12 = *(uint *)(*(int *)(unaff_r8 + 0x68) + 0x1c);
        if (*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x20) <= uVar14) break;
      }
code_r0x0c0ffd84:
      bVar1 = false;
      unaff_r7[9] = unaff_r7[3];
    }
    else {
      bVar1 = false;
      unaff_r7[1] = 0;
    }
code_r0x0c0ffd8a:
    uVar8 = *(uint *)(unaff_r7[0xc] + 0xc);
    if (uVar8 != 0) {
      uVar10 = unaff_r7[9];
      *(undefined1 *)(unaff_r7[0xc] + 0x16) = 0;
      if (((!bVar1) ||
          (iVar11 = *(int *)(unaff_r8 + 0x68),
          uVar8 != *(uint *)(iVar11 + 0x18) * (uVar8 / *(uint *)(iVar11 + 0x18)))) ||
         (unaff_r7[1] == 0)) goto code_r0x0c0ffdb6;
      uVar13 = unaff_r7[0x14];
      unaff_r7[0xd] = *(uint *)(iVar11 + 0x1c);
      uVar12 = 0xffffffff;
      uVar14 = *(uint *)unaff_r7[0xc];
      if (uVar13 == 0) goto code_r0x0c100062;
      unaff_r7[0xb] = uVar10;
      uVar10 = 0;
      break;
    }
    puVar2 = (undefined4 *)unaff_r7[0xc];
    puVar2[2] = unaff_r7[unaff_r7[2] + 0x10];
    uVar7 = *puVar2;
    *puVar2 = puVar2[1];
    puVar2[1] = uVar7;
    if (unaff_r7[4] == 1) {
      func_0x0c130d74(3,uRam0c100144,uRam0c100140);
      return 0xffffffac;
    }
    unaff_r7[4] = 1;
  } while( true );
code_r0x0c10000e:
  uVar3 = uVar13 - uVar10;
  if (7 < uVar3) {
    uVar3 = 8;
  }
  if ((*(uint *)(iVar11 + 0x20) <= uVar14) || (*(uint *)(iVar11 + 0x1c) < uVar3 + uVar8 + uVar10))
  goto code_r0x0c10005e;
  uVar6 = func_0x0c0fe068();
  if (uVar6 != 0) {
    uVar10 = unaff_r7[0xb];
    if (uVar6 != 0xffffffac) {
      return uVar6;
    }
    goto code_r0x0c100062;
  }
  uVar12 = func_0x0c105cdc(uVar12,unaff_r7 + 0x16,uVar3);
  uVar10 = uVar10 + uVar3;
  if (uVar13 <= uVar10) goto code_r0x0c10005e;
  iVar11 = *(int *)(unaff_r8 + 0x68);
  goto code_r0x0c10000e;
code_r0x0c10005e:
  uVar10 = unaff_r7[0xb];
code_r0x0c100062:
  *(bool *)(unaff_r7[0xc] + 0x16) = unaff_r7[0x15] == uVar12;
code_r0x0c0ffdb6:
  if ((*(uint *)(unaff_r8 + 0x3c) >> 0x14 & 0x700) != 0) {
    iVar11 = *(int *)unaff_r7[0xc];
    if (*(int *)(unaff_r8 + 0x40) != iVar11) {
      iVar4 = ((int *)unaff_r7[0xc])[1];
      if (((*(int *)(unaff_r8 + 0x44) != iVar4) && (*(int *)(unaff_r8 + 0x40) != iVar4)) &&
         (iVar11 != *(int *)(unaff_r8 + 0x44))) goto code_r0x0c0ffde0;
    }
    uVar12 = (*(uint *)(unaff_r8 + 0x3c) << 0xc) >> 0x16;
    uVar8 = (uVar10 << 0xc) >> 0x16;
    if (uVar8 == uVar12) {
      uVar8 = uVar10 >> 10 & 0x3ff;
      if ((ushort *)unaff_r7[0x23] != (ushort *)0x0) {
        uVar9 = *(ushort *)(unaff_r7[0xc] + 0x14);
        if (uVar8 <= uVar9) {
          uVar9 = (ushort)(((uVar10 >> 10) << 0x16) >> 0x16);
        }
        *(ushort *)unaff_r7[0x23] = uVar9;
      }
      goto code_r0x0c0ffe04;
    }
    if (uVar10 == 0xffffffff) {
      if ((ushort *)unaff_r7[0x23] != (ushort *)0x0) {
        uVar9 = *(ushort *)(unaff_r7[0xc] + 0x14);
        if (0x3fe < uVar9) {
          uVar9 = 0x3ff;
        }
        *(ushort *)unaff_r7[0x23] = uVar9;
      }
      uVar8 = 0x3ff;
      goto code_r0x0c0ffe04;
    }
    if (uVar12 < uVar8) {
      uVar10 = uVar10 - 0x400;
    }
  }
code_r0x0c0ffde0:
  if (unaff_r7[0x23] != 0) {
    uVar9 = (ushort)((uVar10 << 0xc) >> 0x16);
    if ((uint)*(ushort *)(unaff_r7[0xc] + 0x14) <= (uVar10 << 0xc) >> 0x16) {
      uVar9 = *(ushort *)(unaff_r7[0xc] + 0x14);
    }
    *(ushort *)unaff_r7[0x23] = uVar9;
  }
  if (-1 < (int)uVar10) {
    return uVar10;
  }
  uVar8 = (uVar10 << 0xc) >> 0x16;
code_r0x0c0ffe04:
  if (uVar8 < *(ushort *)(unaff_r7[0xc] + 0x14)) {
    uVar8 = 0xfffffffe;
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}

