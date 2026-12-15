// FUN_0c120100 @ 0xc120100  (thumb)

uint FUN_0c120100(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint unaff_r4;
  uint uVar6;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r10;
  int iVar10;
  int unaff_r11;
  uint uVar11;
  int iVar12;
  
  do {
    unaff_r6 = unaff_r6 + 1;
    FUN_0c11f9c8(param_1);
    param_1 = unaff_r10 + unaff_r11;
    unaff_r10 = param_1;
  } while (unaff_r5 != unaff_r6);
  if ((int)unaff_r5 < 2) {
    return 1;
  }
  if ((int)unaff_r5 < 0x101) {
    uVar6 = (uint)((ulonglong)(unaff_r4 >> (0x1fU - LZCOUNT(-unaff_r5 & unaff_r5) & 0xff)) *
                   (ulonglong)
                   *(uint *)((unaff_r5 >> (0x20U - LZCOUNT(-unaff_r5 & unaff_r5) & 0xff)) * 4 +
                            0x3c0846f8) >> 0x20);
    if (unaff_r5 <= unaff_r4 - uVar6 * unaff_r5) {
      uVar6 = uVar6 + 1;
    }
  }
  else {
    uVar6 = unaff_r4 / unaff_r5;
  }
  iVar12 = 0;
  uVar7 = 0;
  uVar9 = 0;
  do {
    uVar11 = uVar6;
    if ((int)uVar6 < 1) {
      uVar11 = 1;
    }
    iVar10 = (unaff_r7 + iVar12 * 4) * 0x20000000 >> 0x1f;
    iVar3 = -iVar10;
    if (uVar6 - 0xd < 0x7ffffff3) {
      if (iVar3 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(uint *)(unaff_r7 + iVar12 * 4);
      }
      uVar1 = 0;
      uVar5 = 0;
      uVar2 = 0;
      uVar11 = uVar11 + iVar10;
      puVar4 = (uint *)(unaff_r7 + (iVar3 + iVar12) * 4);
      do {
        uVar1 = uVar1 + 1;
        uVar5 = uVar5 | *puVar4;
        uVar2 = uVar2 | puVar4[1];
        puVar4 = puVar4 + 2;
      } while (uVar1 != uVar11 >> 1);
      uVar8 = uVar2 | uVar5 | uVar8;
      iVar10 = (uint)(iVar3 != 0) + (uVar11 & 0xfffffffe);
      if (uVar11 != (uVar11 & 0xfffffffe)) goto LAB_0c11fb1e;
    }
    else {
      uVar8 = 0;
      iVar10 = 0;
LAB_0c11fb1e:
      uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar12 + iVar10) * 4);
      if (iVar10 + 1 < (int)uVar6) {
        uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 1 + iVar12) * 4);
        if (iVar10 + 2 < (int)uVar6) {
          uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 2 + iVar12) * 4);
          if (iVar10 + 3 < (int)uVar6) {
            uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 3 + iVar12) * 4);
            if (iVar10 + 4 < (int)uVar6) {
              uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 4 + iVar12) * 4);
              if (iVar10 + 5 < (int)uVar6) {
                uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 5 + iVar12) * 4);
                if (iVar10 + 6 < (int)uVar6) {
                  uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 6 + iVar12) * 4);
                  if (iVar10 + 7 < (int)uVar6) {
                    uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 7 + iVar12) * 4);
                    if (iVar10 + 8 < (int)uVar6) {
                      uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 8 + iVar12) * 4);
                      if (iVar10 + 9 < (int)uVar6) {
                        uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 9 + iVar12) * 4);
                        if (iVar10 + 10 < (int)uVar6) {
                          uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 10 + iVar12) * 4);
                          if (iVar10 + 0xb < (int)uVar6) {
                            uVar8 = uVar8 | *(uint *)(unaff_r7 + (iVar10 + 0xb + iVar12) * 4);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (uVar8 != 0) {
      uVar8 = 1;
    }
    uVar11 = uVar7 & 0xff;
    uVar7 = uVar7 + 1;
    iVar12 = iVar12 + uVar6;
    uVar9 = uVar9 | uVar8 << uVar11;
    if (unaff_r5 == uVar7) {
      return uVar9;
    }
  } while( true );
}


