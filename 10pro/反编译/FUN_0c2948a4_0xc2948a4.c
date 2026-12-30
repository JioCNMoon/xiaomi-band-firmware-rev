// FUN_0c2948a4 @ 0xc2948a4  (thumb)

undefined4 FUN_0c2948a4(uint param_1,byte *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r4;
  int iVar8;
  int unaff_r7;
  uint unaff_r8;
  uint *puVar9;
  int unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  
  do {
    uVar3 = (uint)param_2[-1] | param_3 << 8;
    uVar5 = (uint)unaff_r11[-1] | param_1 << 8;
    uVar7 = param_4;
    if ((param_4 < uVar3) && (uVar4 = unaff_r8, uVar7 = uVar3, unaff_r8 == 0)) goto LAB_0c2948fc;
    param_4 = uVar7;
    if (uVar7 <= uVar5) {
      *(int *)(unaff_r7 + 0x18) = (int)(short)((ushort)uVar5 & (ushort)uVar3);
      iVar6 = *(int *)(unaff_r7 + 0x24);
      uVar2 = (*(ushort *)(iVar6 + unaff_r9) & 0xff) << 8 |
              (uint)(*(ushort *)(iVar6 + unaff_r9) >> 8);
      uVar1 = *(ushort *)(*(int *)(unaff_r7 + 0x14) + iVar6 + -2);
      iVar8 = (int)(short)((ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8);
      iVar6 = iVar6 + unaff_r9;
      if (uVar2 == unaff_r10) {
        if (((*(uint *)(unaff_r7 + 0x1c) <= unaff_r4) && (*(int *)(unaff_r7 + 0x18) == -1)) &&
           (*(uint *)(unaff_r7 + 4) < iVar6 + 0x10001U)) {
          uVar4 = uVar7 + 1 & 0xffff;
          if (unaff_r8 == 0) goto LAB_0c2948fc;
          if (uVar4 < *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10)) {
            uVar2 = unaff_r10;
            if (uVar4 != 0) {
              uVar2 = uVar7;
            }
            puVar9 = *(uint **)(unaff_r7 + 8);
            goto LAB_0c2949a4;
          }
          param_4 = unaff_r10;
          if ((uVar7 + 1 != 0x10000) && (param_4 = uVar7, uVar5 == unaff_r10)) {
            uVar4 = 0;
            puVar9 = *(uint **)(unaff_r7 + 8);
            goto LAB_0c2949a4;
          }
        }
      }
      else {
        if (uVar2 == 0) {
          uVar3 = uVar7 + iVar8;
          uVar4 = uVar3 & 0xffff;
          if (unaff_r8 != 0) {
            do {
              param_4 = uVar7;
              if (uVar4 < *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10)) {
                if (uVar4 != 0) goto LAB_0c2949f0;
LAB_0c294a46:
                if (uVar7 == 0xffff) {
                  uVar4 = 0;
                  puVar9 = *(uint **)(unaff_r7 + 8);
                  uVar2 = 0xffff;
                  goto LAB_0c2949a4;
                }
              }
              else {
                if (-1 < (int)uVar3) {
                  if (((int)uVar3 < 0x10000) && (0xffff < (int)(uVar5 + iVar8))) {
                    uVar7 = 0x10000 - iVar8;
                    goto LAB_0c294a46;
                  }
                  goto LAB_0c294944;
                }
                if ((int)(uVar5 + iVar8) < 0) goto LAB_0c294944;
                uVar7 = -iVar8;
              }
              uVar7 = uVar7 + 1;
              param_4 = uVar7;
              if (uVar5 < uVar7) goto LAB_0c294944;
              uVar3 = uVar7 + iVar8;
              uVar4 = uVar3 & 0xffff;
            } while( true );
          }
          goto LAB_0c2948fc;
        }
        *(int *)(unaff_r7 + 0xc) = iVar8;
        do {
          if (((unaff_r4 < *(uint *)(unaff_r7 + 0x1c)) || (*(int *)(unaff_r7 + 0x18) != -1)) ||
             (uVar2 + 2 + iVar6 <= *(uint *)(unaff_r7 + 4))) {
            iVar8 = uVar2 + (param_4 - uVar3) * 2;
            if (unaff_r8 == 0) {
              uVar1 = *(ushort *)(iVar6 + iVar8);
              uVar4 = unaff_r8;
              if ((uVar1 != 0) &&
                 (uVar4 = *(int *)(unaff_r7 + 0xc) + ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) &
                          0xffff, *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10) <= uVar4)) {
                uVar4 = 0;
              }
              goto LAB_0c2948fc;
            }
            if (*(uint *)(unaff_r7 + 4) < (uint)(iVar6 + iVar8)) break;
            uVar1 = *(ushort *)(iVar6 + iVar8);
            if ((uVar1 != 0) &&
               (uVar4 = *(int *)(unaff_r7 + 0xc) + ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) &
                        0xffff, uVar4 < *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10)))
            goto LAB_0c2949ec;
          }
          else {
            uVar4 = param_4 + 1 & 0xffff;
            if (unaff_r8 == 0) goto LAB_0c2948fc;
            if (*(uint *)(*(int *)(unaff_r7 + 0x10) + 0x10) <= uVar4) {
              if ((param_4 + 1 != 0x10000) && (uVar5 == unaff_r10)) {
                uVar4 = 0;
                puVar9 = *(uint **)(unaff_r7 + 8);
                uVar2 = uVar5;
                goto LAB_0c2949a4;
              }
              break;
            }
LAB_0c2949ec:
            if (uVar4 != 0) goto LAB_0c2949f0;
          }
          if (param_4 == unaff_r10) goto LAB_0c29494c;
          param_4 = param_4 + 1;
        } while (param_4 <= uVar5);
      }
    }
LAB_0c294944:
    unaff_r4 = unaff_r4 + 1;
    if (*(uint *)(unaff_r7 + 0x20) == unaff_r4) {
LAB_0c29494c:
      puVar9 = *(uint **)(unaff_r7 + 8);
      uVar4 = unaff_r8;
      if (unaff_r8 != 0) {
        uVar4 = 0;
        uVar2 = param_4;
LAB_0c2949a4:
        *puVar9 = uVar2;
      }
LAB_0c2948fc:
      *(uint *)(unaff_r7 + 0x20) = uVar4;
      return *(undefined4 *)(unaff_r7 + 0x20);
    }
    param_1 = (uint)*unaff_r11;
    param_2 = *(byte **)(unaff_r7 + 0x24) + 2;
    param_3 = (uint)**(byte **)(unaff_r7 + 0x24);
    *(byte **)(unaff_r7 + 0x24) = param_2;
    unaff_r11 = unaff_r11 + 2;
  } while( true );
LAB_0c2949f0:
  puVar9 = *(uint **)(unaff_r7 + 8);
  uVar2 = param_4;
  goto LAB_0c2949a4;
}


