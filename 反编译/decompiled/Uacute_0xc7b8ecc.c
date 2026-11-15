/* Uacute @ 0xc7b8ecc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Uacute(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r4;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r6;
  int unaff_r7;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  int unaff_r9;
  int *unaff_r11;
  char cVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  
  uVar12 = unaff_r4 | unaff_r6;
  uVar16 = param_3 * 2;
  iVar7 = uVar12 * 2 + (uint)CARRY4(param_3,param_3);
  uVar13 = (uVar16 + 1) * 0x400;
  *(uint *)(unaff_r7 + 0x3c) = (iVar7 + (uint)(0xfffffffe < uVar16)) * 0x400 | uVar16 + 1 >> 0x16;
  uVar15 = uVar16 - 1;
  uVar10 = param_4 - unaff_r9;
  uVar16 = iVar7 + -1 + (uint)(uVar16 != 0) << (uVar10 & 0xff) | uVar15 << (uVar10 - 0x20 & 0xff) |
           uVar15 >> (0x20 - uVar10 & 0xff);
  uVar15 = uVar15 << (uVar10 & 0xff);
  uVar24 = func_0x0c67de2c(-0x3d - unaff_r9);
  uVar24 = func_0x0c67df00((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uRam0c7b8b44,uRam0c7b8b48);
  uVar24 = func_0x0c67db94((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uRam0c7b8b4c,uRam0c7b8b50);
  *(undefined8 *)(unaff_r7 + 0x40) = uVar24;
  iVar5 = func_0x0c67e460();
  uVar24 = func_0x0c67de2c();
  uVar24 = func_0x0c67db90(*(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)(unaff_r7 + 0x44),
                           (int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  iVar6 = func_0x0c67e420((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0);
  iVar7 = iRam0c7b8b58;
  if (iVar6 != 0) {
    iVar5 = iVar5 + 1;
  }
  iVar6 = (iVar5 >> 3) + 1;
  iVar5 = iVar6 * 8 + iRam0c7b8b58;
  **(int **)(unaff_r7 + 0x1c) = iVar6 * -8 + 0x15c;
  uVar10 = *(uint *)(iVar7 + iVar6 * 8);
  uVar8 = *(uint *)(iVar5 + 4);
  if (uVar12 == 0) {
    iVar7 = LZCOUNT(*(undefined4 *)(unaff_r7 + 0x4c)) + 0x20;
  }
  else {
    iVar7 = LZCOUNT(uVar12);
  }
  uVar11 = *(uint *)(unaff_r7 + 0x4c);
  uVar12 = uVar12 << iVar7 | uVar11 << (iVar7 - 0x20U & 0xff) | uVar11 >> (0x20U - iVar7 & 0xff);
  uVar21 = (uint)((ulonglong)(uVar11 << iVar7) * (ulonglong)uVar10 >> 0x20);
  lVar2 = (ulonglong)(uVar11 << iVar7) * (ulonglong)uVar8;
  *(int *)(unaff_r7 + 0x28) = (int)((ulonglong)lVar2 >> 0x20);
  *(int *)(unaff_r7 + 0x2c) = (int)lVar2;
  *(int *)(unaff_r7 + 0x10) = (int)((ulonglong)uVar13 * (ulonglong)uVar10 >> 0x20);
  lVar2 = (ulonglong)uVar13 * (ulonglong)uVar8;
  *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)lVar2 >> 0x20);
  iVar7 = iRam0c7b8b5c;
  *(int *)(unaff_r7 + 0x24) = (int)lVar2;
  sVar1 = *(short *)(iVar7 + iVar6 * 2);
  *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar15 * (ulonglong)uVar10 >> 0x20);
  lVar2 = (ulonglong)uVar15 * (ulonglong)uVar8;
  iVar7 = -(sVar1 + unaff_r9);
  uVar15 = iVar7 - 0x40;
  uVar20 = iVar7 - 0x60;
  *(int *)(unaff_r7 + 0x34) = (int)((ulonglong)lVar2 >> 0x20);
  *(int *)(unaff_r7 + 0x38) = (int)lVar2;
  *(uint *)(unaff_r7 + 0x40) = 0x20 - uVar15;
  lVar2 = (ulonglong)uVar16 * (ulonglong)uVar8;
  *(uint *)(unaff_r7 + 0xc) = ~(uint)lVar2;
  *(uint *)(unaff_r7 + 8) = ~(uint)((ulonglong)lVar2 >> 0x20);
  lVar2 = (ulonglong)uVar12 * (ulonglong)uVar10;
  uVar13 = (uint)lVar2;
  uVar14 = (uint)((ulonglong)lVar2 >> 0x20);
  *(int *)(unaff_r7 + 0x18) = 1 << (uVar15 & 0xff);
  lVar2 = (ulonglong)uVar16 * (ulonglong)uVar10;
  uVar17 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar11 = uVar21 + uVar13;
  *(uint *)(unaff_r7 + 0x4c) = uVar20;
  *(int *)(unaff_r7 + 0x30) = (int)lVar2;
  *(uint *)(unaff_r7 + 0x20) = 1 << (uVar20 & 0xff) | 1U >> (0x20 - uVar15 & 0xff);
  uVar3 = (ulonglong)*(uint *)(unaff_r7 + 0x3c) * (ulonglong)uVar10;
  uVar16 = (uint)uVar3;
  lVar2 = (ulonglong)uVar12 * (ulonglong)uVar8 +
          (ulonglong)
          CONCAT14(CARRY4(uVar14,*(uint *)(unaff_r7 + 0x28)),uVar14 + *(uint *)(unaff_r7 + 0x28)) +
          (ulonglong)
          ((uint)CARRY4(uVar21,uVar13) + (uint)(0x7fffffff < uVar11) +
          (uint)CARRY4(uVar11 + 0x80000000,*(uint *)(unaff_r7 + 0x2c)));
  *(int *)(unaff_r7 + 0x2c) = (int)lVar2;
  uVar10 = *(uint *)(unaff_r7 + 0x10) + uVar16;
  lVar4 = (ulonglong)*(uint *)(unaff_r7 + 0x3c) * (ulonglong)uVar8 + -1 + (uVar3 >> 0x20) +
          (ulonglong)*(uint *)(unaff_r7 + 0x14) +
          (ulonglong)
          ((uint)CARRY4(*(uint *)(unaff_r7 + 0x10),uVar16) + (uint)(0x7fffffff < uVar10) +
          (uint)CARRY4(uVar10 + 0x80000000,*(uint *)(unaff_r7 + 0x24)));
  *(int *)(unaff_r7 + 0x28) = (int)((ulonglong)lVar2 >> 0x20);
  uVar14 = (uint)((ulonglong)lVar4 >> 0x20);
  *(int *)(unaff_r7 + 0x3c) = (int)lVar4;
  uVar11 = uVar17 + *(uint *)(unaff_r7 + 0x34);
  uVar10 = *(uint *)(unaff_r7 + 0xc) - uVar11;
  *(uint *)(unaff_r7 + 0x24) = uVar14;
  uVar16 = *(uint *)(unaff_r7 + 4) + *(uint *)(unaff_r7 + 0x30);
  uVar12 = (uint)CARRY4(*(uint *)(unaff_r7 + 4),*(uint *)(unaff_r7 + 0x30)) +
           (uint)(0x7fffffff < uVar16) +
           (uint)CARRY4(uVar16 + 0x80000000,*(uint *)(unaff_r7 + 0x38));
  uVar13 = uVar10 - uVar12;
  uVar8 = *(uint *)(unaff_r7 + 0x3c);
  uVar16 = uVar13 + uVar8;
  uVar11 = uVar14 + (((*(int *)(unaff_r7 + 8) - (uint)CARRY4(uVar17,*(uint *)(unaff_r7 + 0x34))) -
                     (uint)(*(uint *)(unaff_r7 + 0xc) < uVar11)) - (uint)(uVar10 < uVar12)) +
                    (uint)CARRY4(uVar13,uVar8);
  uVar13 = uVar8 >> (uVar15 & 0xff) | uVar14 << (*(uint *)(unaff_r7 + 0x40) & 0xff) |
           uVar14 >> (*(uint *)(unaff_r7 + 0x4c) & 0xff);
  uVar12 = *(int *)(unaff_r7 + 0x18) - 1;
  uVar10 = *(int *)(unaff_r7 + 0x20) + -1 + (uint)(*(int *)(unaff_r7 + 0x18) != 0);
  *(uint *)(unaff_r7 + 0x30) = uVar8 - *(uint *)(unaff_r7 + 0x2c);
  *(uint *)(unaff_r7 + 0x34) = uVar10;
  *(uint *)(unaff_r7 + 0x38) = uVar12;
  uVar12 = uVar8 & uVar12;
  uVar10 = uVar14 & uVar10;
  if (uVar13 < 10) {
    iVar7 = 1;
  }
  else if (uVar13 < 100) {
    iVar7 = 2;
  }
  else if (uVar13 < 1000) {
    iVar7 = 3;
  }
  else if (uVar13 < 10000) {
    iVar7 = 4;
  }
  else if (uRam0c7b8b60 < uVar13) {
    if (uRam0c7b8b64 < uVar13) {
      if (uVar13 < uRam0c7b8b68) {
        iVar7 = 7;
      }
      else if (uRam0c7b8b6c < uVar13) {
        iVar7 = 9;
      }
      else {
        iVar7 = 8;
      }
    }
    else {
      iVar7 = 6;
    }
  }
  else {
    iVar7 = 5;
  }
  *(uint *)(unaff_r7 + 0x14) =
       (uVar14 - *(int *)(unaff_r7 + 0x28)) - (uint)(uVar8 < *(uint *)(unaff_r7 + 0x2c));
  iVar5 = 0;
  *unaff_r11 = 0;
  do {
    switch(iVar7) {
    case 2:
      uVar14 = (uint)((ulonglong)uRam0c7b8ec4 * (ulonglong)uVar13 >> 0x23);
      uVar8 = uVar13 + uVar14 * -10;
      break;
    case 3:
      uVar14 = (uint)((ulonglong)uRam0c7b8ec0 * (ulonglong)uVar13 >> 0x25);
      uVar8 = uVar13 + uVar14 * -100;
      break;
    case 4:
      uVar14 = (uint)((ulonglong)uRam0c7b8ebc * (ulonglong)uVar13 >> 0x26);
      uVar8 = uVar13 + uVar14 * -1000;
      break;
    case 5:
      uVar14 = (uint)((ulonglong)uRam0c7b8eb8 * (ulonglong)uVar13 >> 0x2d);
      uVar8 = uVar13 + uVar14 * -10000;
      break;
    case 6:
      uVar14 = (uint)((ulonglong)uRam0c7b8eb0 * (ulonglong)(uVar13 >> 5) >> 0x27);
      uVar8 = uVar13 - iRam0c7b8eb4 * uVar14;
      break;
    case 7:
      uVar14 = uVar13 / 1000000;
      uVar8 = uVar13 - iRam0c7b8eac * uVar14;
      break;
    case 8:
      uVar14 = (uint)((ulonglong)_AUTHENTICATE * (ulonglong)uVar13 >> 0x36);
      uVar8 = uVar13 - iRam0c7b8ea4 * uVar14;
      break;
    case 9:
      uVar14 = (uint)((ulonglong)uRam0c7b8e94 * (ulonglong)uVar13 >> 0x39);
      uVar8 = uVar13 - iRam0c7b8e98 * uVar14;
      break;
    default:
      uVar8 = 0;
      uVar14 = uVar13;
      uVar13 = uVar12;
      uVar17 = uVar10;
      goto code_r0x0c7b8b9c;
    }
    uVar17 = uVar8 << (uVar15 & 0xff);
    uVar13 = uVar17 + uVar12;
    uVar17 = uVar10 + (uVar8 << (*(uint *)(unaff_r7 + 0x4c) & 0xff) |
                      uVar8 >> (*(uint *)(unaff_r7 + 0x40) & 0xff)) + (uint)CARRY4(uVar17,uVar12);
code_r0x0c7b8b9c:
    if (uVar14 == 0) {
      if (iVar5 != 0) {
        cVar19 = '0';
        goto code_r0x0c7b8baa;
      }
    }
    else {
      cVar19 = (char)uVar14 + '0';
code_r0x0c7b8baa:
      *unaff_r11 = iVar5 + 1;
      *(char *)(*(int *)(unaff_r7 + 0x48) + iVar5) = cVar19;
    }
    iVar7 = iVar7 + -1;
    if (uVar17 < uVar11 || uVar11 - uVar17 < (uint)(uVar13 <= uVar16)) {
      uVar12 = *(uint *)(iRam0c7b8e9c + iVar7 * 4);
      uVar8 = *(uint *)(unaff_r7 + 0x14);
      uVar10 = uVar12 << (uVar15 & 0xff);
      uVar12 = uVar12 << (*(uint *)(unaff_r7 + 0x4c) & 0xff) |
               uVar12 >> (*(uint *)(unaff_r7 + 0x40) & 0xff);
      **(int **)(unaff_r7 + 0x1c) = **(int **)(unaff_r7 + 0x1c) + iVar7;
      iVar7 = *unaff_r11;
      if (uVar8 < uVar17 || uVar17 - uVar8 < (uint)(*(uint *)(unaff_r7 + 0x30) <= uVar13)) {
        return;
      }
      uVar15 = (uVar11 - uVar17) - (uint)(uVar16 < uVar13);
      if (uVar12 < uVar15 || uVar15 - uVar12 < (uint)(uVar10 <= uVar16 - uVar13)) {
        uVar15 = (uVar16 - uVar10) - uVar13;
        uVar14 = *(uint *)(unaff_r7 + 0x30);
        pcVar18 = (char *)(iVar7 + -1 + *(int *)(unaff_r7 + 0x48));
        uVar16 = (((uVar11 - uVar12) - (uint)(uVar16 < uVar10)) - uVar17) -
                 (uint)(uVar16 - uVar10 < uVar13);
        do {
          uVar20 = uVar13 + uVar10;
          uVar11 = uVar12 + uVar17 + CARRY4(uVar13,uVar10);
          if (uVar8 < uVar11 || uVar11 - uVar8 < (uint)(uVar14 <= uVar20)) {
            uVar10 = (uVar8 - uVar17) - (uint)(*(uint *)(unaff_r7 + 0x30) < uVar13);
            uVar16 = *(uint *)(unaff_r7 + 0x2c) - *(uint *)(unaff_r7 + 0x3c);
            uVar11 = uVar11 + ((*(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x24)) -
                              (uint)(*(uint *)(unaff_r7 + 0x2c) < *(uint *)(unaff_r7 + 0x3c))) +
                              (uint)CARRY4(uVar16,uVar20);
            if (uVar10 < uVar11 ||
                uVar11 - uVar10 < (uint)(*(uint *)(unaff_r7 + 0x30) - uVar13 <= uVar16 + uVar20)) {
              return;
            }
            iVar7 = iVar7 + -1;
            *(char *)(*(int *)(unaff_r7 + 0x48) + iVar7) =
                 *(char *)(*(int *)(unaff_r7 + 0x48) + iVar7) + -1;
            return;
          }
          bVar23 = uVar10 <= uVar15;
          uVar15 = uVar15 - uVar10;
          *pcVar18 = *pcVar18 + -1;
          uVar21 = uVar16 - uVar12;
          bVar22 = uVar12 < uVar16;
          uVar16 = (uVar16 - uVar12) - (uint)!bVar23;
          uVar13 = uVar20;
          uVar17 = uVar11;
        } while (bVar22 || uVar21 < bVar23);
        return;
      }
      return;
    }
    iVar5 = *unaff_r11;
    uVar13 = uVar8;
    if (iVar7 == 0) {
      *(uint *)(unaff_r7 + 0x3c) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
      uVar13 = *(uint *)(unaff_r7 + 0x40);
      iVar7 = 0;
      while( true ) {
        uVar11 = uVar12 * 10;
        uVar10 = (uVar10 + (uVar10 << 2 | uVar12 >> 0x1e) + (uint)CARRY4(uVar12 * 4,uVar12)) * 2 +
                 (uint)CARRY4(uVar12 * 5,uVar12 * 5);
        uVar8 = uVar16 >> 0x1e;
        bVar22 = CARRY4(uVar16 * 4,uVar16);
        uVar14 = uVar16 * 5;
        uVar12 = uVar11 & *(uint *)(unaff_r7 + 0x38);
        uVar16 = uVar16 * 10;
        uVar11 = uVar11 >> (uVar15 & 0xff) | uVar10 << (uVar13 & 0xff) |
                 uVar10 >> (*(uint *)(unaff_r7 + 0x4c) & 0xff);
        uVar8 = (*(int *)(unaff_r7 + 0x3c) + (*(int *)(unaff_r7 + 0x3c) << 2 | uVar8) + (uint)bVar22
                ) * 2 + (uint)CARRY4(uVar14,uVar14);
        iVar6 = iVar7 + -1;
        uVar10 = uVar10 & *(uint *)(unaff_r7 + 0x34);
        *(uint *)(unaff_r7 + 0x3c) = uVar8;
        if (((uVar11 & 0xff) != 0) || (iVar5 != 0)) {
          iVar9 = *(int *)(unaff_r7 + 0x48);
          *unaff_r11 = iVar5 + 1;
          *(char *)(iVar9 + iVar5) = (char)uVar11 + '0';
        }
        if (uVar10 <= uVar8 && (uint)(uVar16 <= uVar12) <= uVar10 - uVar8) break;
        iVar5 = *unaff_r11;
        iVar7 = iVar6;
      }
      **(int **)(unaff_r7 + 0x1c) = **(int **)(unaff_r7 + 0x1c) + iVar6;
      iVar5 = *unaff_r11;
      if (iVar7 + 7 < 0 == SCARRY4(iVar6,8)) {
        uVar15 = *(uint *)(iRam0c7b8e9c + iVar6 * -4);
        lVar2 = (ulonglong)uVar15 * (ulonglong)*(uint *)(unaff_r7 + 0x30);
        uVar13 = (uint)lVar2;
        uVar15 = uVar15 * *(int *)(unaff_r7 + 0x2c) + (int)((ulonglong)lVar2 >> 0x20);
        if ((uVar10 <= uVar15 && (uint)(uVar13 <= uVar12) <= uVar10 - uVar15) &&
           (uVar11 = (uVar8 - uVar10) - (uint)(uVar16 < uVar12), uVar14 = *(uint *)(unaff_r7 + 0x20)
           , uVar14 < uVar11 ||
             uVar11 - uVar14 < (uint)(*(uint *)(unaff_r7 + 0x18) <= uVar16 - uVar12))) {
          uVar11 = *(uint *)(unaff_r7 + 0x18);
          uVar17 = (uVar16 - uVar11) - uVar12;
          pcVar18 = (char *)(iVar5 + -1 + *(int *)(unaff_r7 + 0x48));
          uVar16 = (((uVar8 - uVar14) - (uint)(uVar16 < uVar11)) - uVar10) -
                   (uint)(uVar16 - uVar11 < uVar12);
          do {
            uVar20 = uVar12 + uVar11;
            uVar8 = uVar14 + uVar10 + CARRY4(uVar12,uVar11);
            if (uVar15 < uVar8 || uVar8 - uVar15 < (uint)(uVar13 <= uVar20)) {
              uVar10 = (uVar15 - uVar10) - (uint)(uVar13 < uVar12);
              uVar16 = (uVar8 - uVar15) - (uint)(uVar20 < uVar13);
              if (uVar10 < uVar16 || uVar16 - uVar10 < (uint)(uVar13 - uVar12 <= uVar20 - uVar13)) {
                return;
              }
              iVar5 = iVar5 + -1;
              *(char *)(*(int *)(unaff_r7 + 0x48) + iVar5) =
                   *(char *)(*(int *)(unaff_r7 + 0x48) + iVar5) + -1;
              return;
            }
            bVar23 = uVar11 <= uVar17;
            uVar17 = uVar17 - uVar11;
            *pcVar18 = *pcVar18 + -1;
            uVar21 = uVar16 - uVar14;
            bVar22 = uVar14 < uVar16;
            uVar10 = uVar8;
            uVar12 = uVar20;
            uVar16 = (uVar16 - uVar14) - (uint)!bVar23;
          } while (bVar22 || uVar21 < bVar23);
        }
      }
                    /* WARNING: Read-only address (ram,0x0c7b8ea0) is written */
                    /* WARNING: Read-only address (ram,0x0c7b8ea4) is written */
      return;
    }
  } while( true );
}

