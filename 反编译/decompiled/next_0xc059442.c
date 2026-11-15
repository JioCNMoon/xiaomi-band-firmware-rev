/* next @ 0xc059442 */

uint next(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint unaff_r4;
  uint uVar6;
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
  char in_ZR;
  uint in_stack_0000000c;
  
  while (unaff_r11 = unaff_r11 + unaff_r10, in_ZR == '\0') {
    func_0x0c058a80(unaff_r11);
    unaff_r4 = unaff_r4 + 1;
    func_0x0c058b98(unaff_r11);
    in_ZR = unaff_r6 == unaff_r4;
  }
  if ((int)unaff_r6 < 2) {
    return 1;
  }
  if ((int)unaff_r6 < 0x101) {
    uVar6 = (uint)((ulonglong)(in_stack_0000000c >> (0x1fU - LZCOUNT(-unaff_r6 & unaff_r6) & 0xff))
                   * (ulonglong)
                     *(uint *)(iRam0c058e08 +
                              (unaff_r6 >> (0x20U - LZCOUNT(-unaff_r6 & unaff_r6) & 0xff)) * 4) >>
                  0x20);
    if (unaff_r6 <= in_stack_0000000c - uVar6 * unaff_r6) {
      uVar6 = uVar6 + 1;
    }
  }
  else {
    uVar6 = in_stack_0000000c / unaff_r6;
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
    if (uRam0c058e0c < uVar6 - 0xd) {
      uVar8 = 0;
      iVar10 = 0;
code_r0x0c058cee:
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
    else {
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
      if (uVar11 != (uVar11 & 0xfffffffe)) goto code_r0x0c058cee;
    }
    if (uVar8 != 0) {
      uVar8 = 1;
    }
    uVar11 = uVar7 & 0xff;
    uVar7 = uVar7 + 1;
    iVar12 = iVar12 + uVar6;
    uVar9 = uVar9 | uVar8 << uVar11;
    if (unaff_r6 == uVar7) {
      return uVar9;
    }
  } while( true );
}

