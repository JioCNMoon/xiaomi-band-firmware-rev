// FUN_0c294940 @ 0xc294940  (thumb)

undefined4 FUN_0c294940(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint in_r3;
  uint uVar10;
  uint unaff_r4;
  int iVar11;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *puVar12;
  int unaff_r9;
  uint unaff_r10;
  undefined1 *unaff_r11;
  undefined1 *puVar13;
  char in_ZR;
  
code_r0x0c294940:
  puVar13 = unaff_r11;
  if ((in_ZR == '\0') && (unaff_r6 == unaff_r10)) {
    uVar8 = 0;
    puVar12 = *(uint **)(unaff_r7 + 8);
LAB_0c2949a4:
    *puVar12 = unaff_r6;
LAB_0c2948fc:
    *(uint *)(unaff_r7 + 0x20) = uVar8;
    return *(undefined4 *)(unaff_r7 + 0x20);
  }
LAB_0c294944:
  do {
    do {
      unaff_r4 = unaff_r4 + 1;
      if (*(uint *)(unaff_r7 + 0x20) == unaff_r4) {
LAB_0c29494c:
        puVar12 = *(uint **)(unaff_r7 + 8);
        uVar8 = unaff_r8;
        if (unaff_r8 == 0) goto LAB_0c2948fc;
        uVar8 = 0;
        unaff_r6 = in_r3;
        goto LAB_0c2949a4;
      }
      puVar6 = *(undefined1 **)(unaff_r7 + 0x24);
      unaff_r11 = puVar13 + 2;
      uVar2 = *puVar13;
      uVar3 = *puVar6;
      *(undefined1 **)(unaff_r7 + 0x24) = puVar6 + 2;
      uVar7 = (uint)CONCAT11(uVar3,puVar6[1]);
      puVar1 = puVar13 + 1;
      unaff_r6 = (uint)CONCAT11(uVar2,*puVar1);
      uVar10 = in_r3;
      if ((in_r3 < uVar7) && (uVar8 = unaff_r8, uVar10 = uVar7, unaff_r8 == 0)) goto LAB_0c2948fc;
      in_r3 = uVar10;
      puVar13 = unaff_r11;
    } while (unaff_r6 < uVar10);
    *(int *)(unaff_r7 + 0x18) = (int)(short)(CONCAT11(uVar2,*puVar1) & CONCAT11(uVar3,puVar6[1]));
    iVar9 = *(int *)(unaff_r7 + 0x24);
    uVar5 = (*(ushort *)(iVar9 + unaff_r9) & 0xff) << 8 | (uint)(*(ushort *)(iVar9 + unaff_r9) >> 8)
    ;
    uVar4 = *(ushort *)(*(int *)(unaff_r7 + 0x14) + iVar9 + -2);
    iVar11 = (int)(short)((ushort)((uVar4 & 0xff) << 8) | uVar4 >> 8);
    iVar9 = iVar9 + unaff_r9;
    if (uVar5 != unaff_r10) {
      if (uVar5 == 0) {
        uVar7 = uVar10 + iVar11;
        uVar8 = uVar7 & 0xffff;
        if (unaff_r8 != 0) {
          do {
            in_r3 = uVar10;
            if (uVar8 < *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10)) {
              if (uVar8 != 0) goto LAB_0c2949f0;
LAB_0c294a46:
              if (uVar10 == 0xffff) {
                uVar8 = 0;
                puVar12 = *(uint **)(unaff_r7 + 8);
                unaff_r6 = 0xffff;
                goto LAB_0c2949a4;
              }
            }
            else {
              if (-1 < (int)uVar7) {
                if (((int)uVar7 < 0x10000) && (0xffff < (int)(unaff_r6 + iVar11))) {
                  uVar10 = 0x10000 - iVar11;
                  goto LAB_0c294a46;
                }
                goto LAB_0c294944;
              }
              if ((int)(unaff_r6 + iVar11) < 0) goto LAB_0c294944;
              uVar10 = -iVar11;
            }
            uVar10 = uVar10 + 1;
            in_r3 = uVar10;
            if (unaff_r6 < uVar10) goto LAB_0c294944;
            uVar7 = uVar10 + iVar11;
            uVar8 = uVar7 & 0xffff;
          } while( true );
        }
        goto LAB_0c2948fc;
      }
      *(int *)(unaff_r7 + 0xc) = iVar11;
      do {
        if (((unaff_r4 < *(uint *)(unaff_r7 + 0x1c)) || (*(int *)(unaff_r7 + 0x18) != -1)) ||
           (uVar5 + 2 + iVar9 <= *(uint *)(unaff_r7 + 4))) {
          iVar11 = uVar5 + (in_r3 - uVar7) * 2;
          if (unaff_r8 == 0) {
            uVar4 = *(ushort *)(iVar9 + iVar11);
            uVar8 = unaff_r8;
            if ((uVar4 != 0) &&
               (uVar8 = *(int *)(unaff_r7 + 0xc) + ((uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8)) &
                        0xffff, *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10) <= uVar8)) {
              uVar8 = 0;
            }
            goto LAB_0c2948fc;
          }
          if (*(uint *)(unaff_r7 + 4) < (uint)(iVar9 + iVar11)) break;
          uVar4 = *(ushort *)(iVar9 + iVar11);
          if ((uVar4 != 0) &&
             (uVar8 = *(int *)(unaff_r7 + 0xc) + ((uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8)) & 0xffff
             , uVar8 < *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10))) goto LAB_0c2949ec;
        }
        else {
          uVar8 = in_r3 + 1 & 0xffff;
          if (unaff_r8 == 0) goto LAB_0c2948fc;
          if (*(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10) <= uVar8) {
            in_ZR = in_r3 + 1 == 0x10000;
            goto code_r0x0c294940;
          }
LAB_0c2949ec:
          if (uVar8 != 0) goto LAB_0c2949f0;
        }
        if (in_r3 == unaff_r10) goto LAB_0c29494c;
        in_r3 = in_r3 + 1;
      } while (in_r3 <= unaff_r6);
      goto LAB_0c294944;
    }
    if (((*(uint *)(unaff_r7 + 0x1c) <= unaff_r4) && (*(int *)(unaff_r7 + 0x18) == -1)) &&
       (*(uint *)(unaff_r7 + 4) < iVar9 + 0x10001U)) {
      uVar8 = uVar10 + 1 & 0xffff;
      if (unaff_r8 == 0) goto LAB_0c2948fc;
      if (uVar8 < *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10)) {
        if (uVar8 != 0) {
          unaff_r10 = uVar10;
        }
        puVar12 = *(uint **)(unaff_r7 + 8);
        unaff_r6 = unaff_r10;
        goto LAB_0c2949a4;
      }
      in_r3 = unaff_r10;
      if ((uVar10 + 1 != 0x10000) && (in_r3 = uVar10, unaff_r6 == unaff_r10)) {
        uVar8 = 0;
        puVar12 = *(uint **)(unaff_r7 + 8);
        unaff_r6 = uVar5;
        goto LAB_0c2949a4;
      }
    }
  } while( true );
LAB_0c2949f0:
  puVar12 = *(uint **)(unaff_r7 + 8);
  unaff_r6 = in_r3;
  goto LAB_0c2949a4;
}


