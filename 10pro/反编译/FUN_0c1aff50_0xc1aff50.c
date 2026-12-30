// FUN_0c1aff50 @ 0xc1aff50  (thumb)

int FUN_0c1aff50(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r4;
  uint uVar7;
  int iVar8;
  uint unaff_r5;
  uint uVar9;
  int unaff_r7;
  uint unaff_r9;
  uint uVar10;
  int unaff_r10;
  uint unaff_r11;
  uint uVar11;
  uint uVar12;
  
  do {
    *(uint *)(unaff_r7 + 0x10) = unaff_r9;
    *(uint *)(unaff_r7 + 0x13) = unaff_r9;
    *(uint *)(unaff_r7 + 8) = unaff_r4;
    uVar9 = unaff_r9;
    uVar10 = unaff_r9;
    do {
      while (uVar7 = (int)(uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + ((int)unaff_r5 >> 3) + 1) >>
                     (unaff_r5 & 7) & 1, uVar7 != uVar9) {
        func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
        *(char *)(unaff_r7 + 0x10) = (char)unaff_r9;
        if ((((uVar9 == 0) && (*(byte *)(unaff_r7 + 0x11) != 0)) &&
            ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
           ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
          bVar1 = *(byte *)(unaff_r7 + 0x15);
          if ((((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
              (iVar8 = (int)(short)(ushort)bVar1,
              (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3)) &&
             (((int)(unaff_r9 + iVar8 * -4) < 0 == SBORROW4(unaff_r9,iVar8 * 4) ||
              ((uint)(iVar8 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
            unaff_r9 = 1;
            unaff_r10 = unaff_r10 + 0x28;
            uVar9 = uVar7;
            goto LAB_0c1aff76;
          }
        }
        uVar10 = uVar10 + 1;
        unaff_r9 = 1;
        unaff_r5 = unaff_r5 + unaff_r11;
        uVar9 = uVar7;
        if (uVar10 == unaff_r11) goto LAB_0c1affc6;
      }
      unaff_r9 = unaff_r9 + 1 & 0xff;
      if (unaff_r9 == 5) {
        unaff_r10 = unaff_r10 + 3;
      }
      else if (5 < unaff_r9) {
        unaff_r10 = unaff_r10 + 1;
      }
LAB_0c1aff76:
      uVar10 = uVar10 + 1;
      unaff_r5 = unaff_r5 + unaff_r11;
    } while (uVar10 != unaff_r11);
LAB_0c1affc6:
    iVar8 = *(int *)(unaff_r7 + 8);
    func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
    *(char *)(unaff_r7 + 0x10) = (char)unaff_r9;
    if (uVar9 != 0) {
      func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
      unaff_r9 = 0;
    }
    if (((*(byte *)(unaff_r7 + 0x11) != 0) &&
        ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
       ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
      bVar1 = *(byte *)(unaff_r7 + 0x15);
      if ((((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
          (iVar2 = (int)(short)(ushort)bVar1, (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3))
         && (((int)(unaff_r9 + iVar2 * -4) < 0 == SBORROW4(unaff_r9,iVar2 * 4) ||
             ((uint)(iVar2 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
        unaff_r10 = unaff_r10 + 0x28;
      }
    }
    unaff_r4 = iVar8 + 1;
    if (unaff_r4 == unaff_r11) {
      uVar12 = 1;
      uVar9 = unaff_r11 * 2;
      iVar8 = *(int *)(unaff_r7 + 0xc);
      uVar10 = unaff_r11 - 1;
      uVar11 = uVar9 - 1;
      uVar7 = 1 - unaff_r11;
      while (uVar5 = (int)(uint)*(byte *)(iVar8 + ((int)(uVar10 + uVar7) >> 3) + 1) >>
                     (uVar10 + uVar7 & 7) & 1, (int)uVar12 < (int)unaff_r11) {
        uVar3 = uVar9 + uVar7;
        while( true ) {
          uVar6 = (int)(uint)*(byte *)(iVar8 + ((int)(uVar3 - unaff_r11) >> 3) + 1) >>
                  (uVar3 - unaff_r11 & 7) & 1;
          if (((uVar6 == uVar5) &&
              (((int)(uint)*(byte *)(iVar8 + ((int)(uVar3 - 1) >> 3) + 1) >> (uVar3 - 1 & 7) & 1U)
               == uVar6)) &&
             (((int)(uint)*(byte *)(iVar8 + ((int)uVar3 >> 3) + 1) >> (uVar3 & 7) & 1U) == uVar6)) {
            unaff_r10 = unaff_r10 + 3;
          }
          if (uVar11 == uVar3) break;
          uVar3 = uVar3 + 1;
          uVar5 = uVar6;
          if (uVar9 == uVar3) goto LAB_0c1b0208;
        }
LAB_0c1b008e:
        uVar12 = uVar12 + 1;
        uVar10 = uVar10 + unaff_r11;
        uVar11 = uVar11 + unaff_r11;
        uVar9 = uVar9 + unaff_r11;
        if (unaff_r11 == uVar12) {
          uVar7 = 0;
          uVar11 = 0;
          iVar2 = 0;
          uVar9 = uVar7;
          uVar10 = unaff_r11;
          do {
            do {
              iVar4 = (int)uVar7 >> 3;
              uVar5 = uVar7 & 7;
              uVar7 = uVar7 + 1;
              if (((int)(uint)*(byte *)(iVar8 + iVar4 + 1) >> uVar5) << 0x1f < 0) {
                iVar2 = iVar2 + 1;
              }
            } while (uVar10 != uVar7);
            uVar11 = uVar11 + 1;
            uVar10 = uVar10 + uVar12;
            uVar7 = uVar9 + uVar12;
            uVar9 = uVar7;
          } while (unaff_r11 != uVar11);
          uVar9 = unaff_r11 * unaff_r11;
          iVar8 = uVar9 * -10 + iVar2 * 0x14;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          return unaff_r10 + (((iVar8 + uVar9) - 1) / uVar9 - 1) * 10;
        }
      }
      uVar3 = (2 - unaff_r11) + uVar10;
      do {
        uVar6 = (int)(uint)*(byte *)(iVar8 + ((int)uVar3 >> 3) + 1) >> (uVar3 & 7) & 1;
        if (uVar5 == uVar6) {
LAB_0c1b0208:
          uVar9 = 0x2cb38fc4;
          uVar10 = 0x2cb348d4;
          func_0x0c4c88b8(3,0x2cb38d10,0x325,0x2cce5450);
          iVar2 = func_0x0c4c8438();
LAB_0c1b0222:
          if ((int)(uint)*(byte *)(unaff_r7 + 0x16) < iVar2) goto LAB_0c1afef2;
LAB_0c1b0136:
          uVar11 = 1;
          unaff_r10 = unaff_r10 + 0x28;
          uVar12 = uVar9;
          do {
            uVar10 = uVar10 + 1;
            uVar9 = uVar12;
            uVar5 = uVar11;
            if (uVar7 == uVar10) goto LAB_0c1afefe;
            while (uVar9 = (int)(uint)*(byte *)(iVar8 + ((int)uVar10 >> 3) + 1) >> (uVar10 & 7) & 1,
                  uVar9 != uVar12) {
              func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
              *(char *)(unaff_r7 + 0x10) = (char)uVar11;
              if (((uVar12 == 0) && (*(byte *)(unaff_r7 + 0x11) != 0)) &&
                 (((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11) &&
                  ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))))) {
                bVar1 = *(byte *)(unaff_r7 + 0x15);
                if (((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
                   (iVar4 = (int)(short)(ushort)bVar1,
                   (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3)) {
                  iVar2 = iVar4 << 2;
                  if ((int)(uVar11 + iVar4 * -4) < 0 != SBORROW4(uVar11,iVar4 * 4))
                  goto LAB_0c1b0222;
                  goto LAB_0c1b0136;
                }
              }
LAB_0c1afef2:
              uVar10 = uVar10 + 1;
              uVar11 = 1;
              uVar5 = 1;
              uVar12 = uVar9;
              if (uVar7 == uVar10) {
LAB_0c1afefe:
                iVar2 = *(int *)(unaff_r7 + 8);
                func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
                *(char *)(unaff_r7 + 0x10) = (char)uVar5;
                if (uVar9 != 0) {
                  func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
                  uVar5 = 0;
                }
                if (((*(byte *)(unaff_r7 + 0x11) != 0) &&
                    ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
                   ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
                  bVar1 = *(byte *)(unaff_r7 + 0x15);
                  if ((((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
                      (iVar4 = (int)(short)(ushort)bVar1,
                      (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3)) &&
                     (((int)(uVar5 + iVar4 * -4) < 0 == SBORROW4(uVar5,iVar4 * 4) ||
                      ((uint)(iVar4 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
                    unaff_r10 = unaff_r10 + 0x28;
                  }
                }
                unaff_r11 = *(uint *)(unaff_r7 + 4);
                uVar9 = iVar2 + 1;
                uVar7 = uVar7 + unaff_r11;
                *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + unaff_r11;
                if (uVar9 == unaff_r11) {
                  *(int *)(unaff_r7 + 0xc) = iVar8;
                  unaff_r4 = 0;
                  goto LAB_0c1aff4a;
                }
                uVar11 = 0;
                uVar10 = *(uint *)(unaff_r7 + 0xc);
                *(undefined4 *)(unaff_r7 + 0x10) = 0;
                *(uint *)(unaff_r7 + 8) = uVar9;
                uVar12 = 0;
                *(undefined4 *)(unaff_r7 + 0x13) = 0;
              }
            }
            uVar11 = uVar11 + 1 & 0xff;
            if (uVar11 == 5) {
              unaff_r10 = unaff_r10 + 3;
            }
            else if (5 < uVar11) {
              unaff_r10 = unaff_r10 + 1;
            }
          } while( true );
        }
        if (uVar3 == uVar10) goto LAB_0c1b008e;
        uVar3 = uVar3 + 1;
        uVar5 = uVar6;
      } while( true );
    }
LAB_0c1aff4a:
    unaff_r9 = 0;
    unaff_r5 = unaff_r4;
  } while( true );
}


