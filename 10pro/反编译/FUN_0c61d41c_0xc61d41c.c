// FUN_0c61d41c @ 0xc61d41c  (thumb)

void FUN_0c61d41c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  longlong lVar18;
  
  iVar12 = *(int *)(param_1 + 0x10);
  uVar6 = FUN_0c6189a4(param_1,0x200,0);
  *(undefined4 *)(iVar12 + 0x18) = uVar6;
  func_0x0c4c8980(uVar6,0,0x200);
  *(undefined4 *)(iVar12 + 0x20) = 0x80;
  iVar14 = *(int *)(param_1 + 0x10);
  iVar17 = *(int *)(iVar14 + 0x20);
  uVar8 = *(uint *)(iVar14 + 0x48) ^ 0x11;
  uVar8 = uVar8 ^ uVar8 * 0x20 + (uVar8 >> 2) + 0x79;
  uVar8 = uVar8 * 0x20 + (uVar8 >> 2) + 0x72 ^ uVar8;
  uVar8 = uVar8 * 0x20 + (uVar8 >> 2) + 0x6f ^ uVar8;
  uVar8 = uVar8 * 0x20 + (uVar8 >> 2) + 0x6d ^ uVar8;
  uVar8 = uVar8 ^ uVar8 * 0x20 + (uVar8 >> 2) + 0x65;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x6d;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x20;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x68;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x67;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x75;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x6f;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x6e;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x65;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x20;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x74;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x6f;
  uVar8 = uVar8 ^ (uVar8 >> 2) + uVar8 * 0x20 + 0x6e;
  uVar9 = iVar17 - 1U & uVar8;
  iVar11 = *(int *)(*(int *)(iVar14 + 0x18) + uVar9 * 4);
  piVar15 = (int *)(*(int *)(iVar14 + 0x18) + uVar9 * 4);
  do {
    if (iVar11 == 0) {
      if (iVar17 <= *(int *)(iVar14 + 0x1c)) {
        if (*(int *)(iVar14 + 0x1c) == 0x7fffffff) {
          FUN_0c616b98(param_1,1);
          if (*(int *)(iVar14 + 0x1c) == 0x7fffffff) {
            lVar18 = FUN_0c61230c(param_1,4);
            iVar14 = (int)((ulonglong)lVar18 >> 0x20);
            iVar11 = (int)lVar18;
            iVar13 = *(int *)(iVar11 + 0x10);
            iVar17 = *(int *)(iVar13 + 0x20);
            iVar12 = *(int *)(iVar13 + 0x18);
            iVar7 = iVar17 * 4;
            if (iVar14 < iVar17) {
              if (iVar17 < 1) {
                iVar11 = FUN_0c6188e0(iVar11,iVar12,iVar7);
              }
              else {
                piVar15 = (int *)(iVar12 + -4);
                piVar16 = piVar15 + iVar17;
                do {
                  piVar15 = piVar15 + 1;
                  iVar4 = *piVar15;
                  *piVar15 = 0;
                  if (iVar4 != 0) {
                    do {
                      iVar5 = *(int *)(iVar4 + 0xc);
                      uVar8 = iVar14 - 1U & *(uint *)(iVar4 + 8);
                      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar12 + uVar8 * 4);
                      *(int *)(iVar12 + uVar8 * 4) = iVar4;
                      iVar4 = iVar5;
                    } while (iVar5 != 0);
                  }
                } while (piVar16 != piVar15);
                iVar11 = FUN_0c6188e0(iVar11,*(undefined4 *)(iVar13 + 0x18),iVar7);
              }
              if (iVar11 != 0) {
                *(int *)(iVar13 + 0x18) = iVar11;
                *(int *)(iVar13 + 0x20) = iVar14;
                return;
              }
              iVar11 = *(int *)(iVar13 + 0x18);
              func_0x0c4c8980(iVar11 + iVar14 * 4,0,(iVar17 - iVar14) * 4);
              if (0xffffffff < lVar18) {
                piVar15 = (int *)(iVar11 + -4);
                do {
                  piVar15 = piVar15 + 1;
                  iVar12 = *piVar15;
                  *piVar15 = 0;
                  while (iVar12 != 0) {
                    iVar7 = *(int *)(iVar12 + 0xc);
                    uVar8 = *(uint *)(iVar12 + 8) & iVar17 - 1U;
                    *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar11 + uVar8 * 4);
                    *(int *)(iVar11 + uVar8 * 4) = iVar12;
                    iVar12 = iVar7;
                  }
                } while (piVar15 != (int *)(iVar14 * 4 + -4 + iVar11));
              }
            }
            else {
              iVar11 = FUN_0c6188e0(iVar11,iVar12,iVar7);
              if (iVar11 != 0) {
                *(int *)(iVar13 + 0x18) = iVar11;
                *(int *)(iVar13 + 0x20) = iVar14;
                if ((iVar17 < iVar14) &&
                   (func_0x0c4c8980(iVar11 + iVar7,0,(iVar14 - iVar17) * 4), 0 < iVar17)) {
                  piVar15 = (int *)(iVar11 + -4);
                  do {
                    piVar15 = piVar15 + 1;
                    iVar12 = *piVar15;
                    *piVar15 = 0;
                    while (iVar12 != 0) {
                      iVar17 = *(int *)(iVar12 + 0xc);
                      uVar8 = *(uint *)(iVar12 + 8) & iVar14 - 1U;
                      *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar11 + uVar8 * 4);
                      *(int *)(iVar11 + uVar8 * 4) = iVar12;
                      iVar12 = iVar17;
                    }
                  } while (piVar15 != (int *)(iVar7 + -4 + iVar11));
                  return;
                }
              }
            }
            return;
          }
          iVar17 = *(int *)(iVar14 + 0x20);
        }
        if (iVar17 < 0x20000000) {
          FUN_0c61d288(param_1,iVar17 << 1);
          iVar17 = *(int *)(iVar14 + 0x20);
        }
        piVar15 = (int *)(*(int *)(iVar14 + 0x18) + (iVar17 - 1U & uVar8) * 4);
      }
      iVar11 = FUN_0c6163cc(param_1,4,0x22);
      *(undefined2 *)(iVar11 + 6) = 0x1100;
      *(undefined1 *)(iVar11 + 0x21) = 0;
      *(uint *)(iVar11 + 8) = uVar8;
      uVar2 = uRam2cb3e644;
      uVar1 = uRam2cb3e640;
      uVar6 = uRam2cb3e63c;
      *(undefined4 *)(iVar11 + 0x1c) = uRam2cb3e648;
      uVar3 = uRam2cb3e64c;
      *(undefined4 *)(iVar11 + 0x10) = uVar6;
      *(undefined4 *)(iVar11 + 0x14) = uVar1;
      *(undefined4 *)(iVar11 + 0x18) = uVar2;
      *(undefined1 *)(iVar11 + 0x20) = uVar3;
      *(int *)(iVar11 + 0xc) = *piVar15;
      *piVar15 = iVar11;
      *(int *)(iVar14 + 0x1c) = *(int *)(iVar14 + 0x1c) + 1;
LAB_0c61d598:
      *(int *)(iVar12 + 0xa4) = iVar11;
      FUN_0c6163a8(param_1,iVar11);
      uVar6 = *(undefined4 *)(iVar12 + 0xa4);
      puVar10 = (undefined4 *)(iVar12 + 0x130);
      do {
        *puVar10 = uVar6;
        puVar10[1] = uVar6;
        puVar10 = puVar10 + 2;
      } while (puVar10 != (undefined4 *)(iVar12 + 0x2d8));
      return;
    }
    if ((*(char *)(iVar11 + 7) == '\x11') &&
       (iVar7 = FUN_0c130b48(0x2cb3e63c,iVar11 + 0x10), iVar7 == 0)) {
      if ((*(byte *)(iVar11 + 5) & (*(byte *)(iVar14 + 0x4c) ^ 0x18)) != 0) {
        *(byte *)(iVar11 + 5) = *(byte *)(iVar11 + 5) ^ 0x18;
      }
      goto LAB_0c61d598;
    }
    iVar11 = *(int *)(iVar11 + 0xc);
  } while( true );
}


