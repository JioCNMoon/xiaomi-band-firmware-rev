// FUN_0c1afee0 @ 0xc1afee0  (thumb)

int FUN_0c1afee0(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar8;
  uint uVar9;
  uint unaff_r9;
  uint uVar10;
  int unaff_r10;
  int unaff_r11;
  uint uVar11;
  
code_r0x0c1afee0:
  *(char *)(unaff_r7 + 0x10) = (char)unaff_r8;
  if ((((unaff_r6 == 0) && (*(byte *)(unaff_r7 + 0x11) != 0)) &&
      ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
     ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
    bVar1 = *(byte *)(unaff_r7 + 0x15);
    if (((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
       (iVar5 = (int)(short)(ushort)bVar1, (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3)) {
      iVar2 = iVar5 << 2;
      if ((int)(unaff_r8 + iVar5 * -4) < 0 != SBORROW4(unaff_r8,iVar5 * 4)) goto LAB_0c1b0222;
      goto LAB_0c1b0136;
    }
  }
LAB_0c1afef2:
  unaff_r4 = unaff_r4 + 1;
  unaff_r8 = 1;
  unaff_r6 = unaff_r5;
  uVar8 = 1;
  if (unaff_r9 != unaff_r4) goto LAB_0c1afebe;
LAB_0c1afefe:
  iVar5 = *(int *)(unaff_r7 + 8);
  func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
  *(char *)(unaff_r7 + 0x10) = (char)uVar8;
  if (unaff_r6 != 0) {
    func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
    uVar8 = 0;
  }
  if (((*(byte *)(unaff_r7 + 0x11) != 0) &&
      ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
     ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
    bVar1 = *(byte *)(unaff_r7 + 0x15);
    if ((((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
        (iVar2 = (int)(short)(ushort)bVar1, (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3)) &&
       (((int)(uVar8 + iVar2 * -4) < 0 == SBORROW4(uVar8,iVar2 * 4) ||
        ((uint)(iVar2 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
      unaff_r10 = unaff_r10 + 0x28;
    }
  }
  uVar8 = *(uint *)(unaff_r7 + 4);
  uVar6 = iVar5 + 1;
  unaff_r9 = unaff_r9 + uVar8;
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + uVar8;
  if (uVar6 != uVar8) {
    unaff_r8 = 0;
    unaff_r4 = *(uint *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(uint *)(unaff_r7 + 8) = uVar6;
    unaff_r6 = 0;
    *(undefined4 *)(unaff_r7 + 0x13) = 0;
    goto LAB_0c1afebe;
  }
  *(int *)(unaff_r7 + 0xc) = unaff_r11;
  uVar6 = 0;
  do {
    uVar10 = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    uVar9 = 0;
    *(undefined4 *)(unaff_r7 + 0x13) = 0;
    *(uint *)(unaff_r7 + 8) = uVar6;
    uVar11 = 0;
    do {
      while (uVar7 = (int)(uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + ((int)uVar6 >> 3) + 1) >>
                     (uVar6 & 7) & 1, uVar7 != uVar11) {
        func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
        *(char *)(unaff_r7 + 0x10) = (char)uVar9;
        if ((((uVar11 == 0) && (*(byte *)(unaff_r7 + 0x11) != 0)) &&
            ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
           ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
          bVar1 = *(byte *)(unaff_r7 + 0x15);
          if ((((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
              (iVar5 = (int)(short)(ushort)bVar1,
              (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3)) &&
             (((int)(uVar9 + iVar5 * -4) < 0 == SBORROW4(uVar9,iVar5 * 4) ||
              ((uint)(iVar5 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
            uVar9 = 1;
            unaff_r10 = unaff_r10 + 0x28;
            uVar11 = uVar7;
            goto LAB_0c1aff76;
          }
        }
        uVar10 = uVar10 + 1;
        uVar9 = 1;
        uVar6 = uVar6 + uVar8;
        uVar11 = uVar7;
        uVar7 = 1;
        if (uVar10 == uVar8) goto LAB_0c1affc6;
      }
      uVar9 = uVar9 + 1 & 0xff;
      if (uVar9 == 5) {
        unaff_r10 = unaff_r10 + 3;
      }
      else if (5 < uVar9) {
        unaff_r10 = unaff_r10 + 1;
      }
LAB_0c1aff76:
      uVar10 = uVar10 + 1;
      uVar6 = uVar6 + uVar8;
      uVar7 = uVar9;
    } while (uVar10 != uVar8);
LAB_0c1affc6:
    iVar5 = *(int *)(unaff_r7 + 8);
    func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
    *(char *)(unaff_r7 + 0x10) = (char)uVar7;
    if (uVar11 != 0) {
      func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
      uVar7 = 0;
    }
    if (((*(byte *)(unaff_r7 + 0x11) != 0) &&
        ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
       ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
      bVar1 = *(byte *)(unaff_r7 + 0x15);
      if ((((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
          (iVar2 = (int)(short)(ushort)bVar1, (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3))
         && (((int)(uVar7 + iVar2 * -4) < 0 == SBORROW4(uVar7,iVar2 * 4) ||
             ((uint)(iVar2 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
        unaff_r10 = unaff_r10 + 0x28;
      }
    }
    uVar6 = iVar5 + 1;
  } while (uVar6 != uVar8);
  uVar10 = 1;
  uVar6 = uVar8 * 2;
  unaff_r11 = *(int *)(unaff_r7 + 0xc);
  uVar9 = uVar8 - 1;
  uVar11 = uVar6 - 1;
  unaff_r9 = 1 - uVar8;
  do {
    uVar7 = (int)(uint)*(byte *)(unaff_r11 + ((int)(uVar9 + unaff_r9) >> 3) + 1) >>
            (uVar9 + unaff_r9 & 7) & 1;
    if ((int)uVar10 < (int)uVar8) {
      uVar3 = uVar6 + unaff_r9;
      while( true ) {
        uVar4 = (int)(uint)*(byte *)(unaff_r11 + ((int)(uVar3 - uVar8) >> 3) + 1) >>
                (uVar3 - uVar8 & 7) & 1;
        if (((uVar4 == uVar7) &&
            (((int)(uint)*(byte *)(unaff_r11 + ((int)(uVar3 - 1) >> 3) + 1) >> (uVar3 - 1 & 7) & 1U)
             == uVar4)) &&
           (((int)(uint)*(byte *)(unaff_r11 + ((int)uVar3 >> 3) + 1) >> (uVar3 & 7) & 1U) == uVar4))
        {
          unaff_r10 = unaff_r10 + 3;
        }
        if (uVar11 == uVar3) break;
        uVar3 = uVar3 + 1;
        uVar7 = uVar4;
        if (uVar6 == uVar3) goto LAB_0c1b0208;
      }
    }
    else {
      uVar3 = (2 - uVar8) + uVar9;
      while( true ) {
        uVar4 = (int)(uint)*(byte *)(unaff_r11 + ((int)uVar3 >> 3) + 1) >> (uVar3 & 7) & 1;
        if (uVar7 == uVar4) goto LAB_0c1b0208;
        if (uVar3 == uVar9) break;
        uVar3 = uVar3 + 1;
        uVar7 = uVar4;
      }
    }
    uVar10 = uVar10 + 1;
    uVar9 = uVar9 + uVar8;
    uVar11 = uVar11 + uVar8;
    uVar6 = uVar6 + uVar8;
    if (uVar8 == uVar10) {
      uVar11 = 0;
      uVar7 = 0;
      iVar5 = 0;
      uVar6 = uVar11;
      uVar9 = uVar8;
      do {
        do {
          iVar2 = (int)uVar11 >> 3;
          uVar3 = uVar11 & 7;
          uVar11 = uVar11 + 1;
          if (((int)(uint)*(byte *)(unaff_r11 + iVar2 + 1) >> uVar3) << 0x1f < 0) {
            iVar5 = iVar5 + 1;
          }
        } while (uVar9 != uVar11);
        uVar7 = uVar7 + 1;
        uVar9 = uVar9 + uVar10;
        uVar11 = uVar6 + uVar10;
        uVar6 = uVar11;
      } while (uVar8 != uVar7);
      uVar8 = uVar8 * uVar8;
      iVar5 = uVar8 * -10 + iVar5 * 0x14;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      return unaff_r10 + (((iVar5 + uVar8) - 1) / uVar8 - 1) * 10;
    }
  } while( true );
LAB_0c1b0208:
  unaff_r5 = 0x2cb38fc4;
  unaff_r4 = 0x2cb348d4;
  func_0x0c4c88b8(3,0x2cb38d10,0x325,0x2cce5450);
  iVar2 = func_0x0c4c8438();
LAB_0c1b0222:
  if ((int)(uint)*(byte *)(unaff_r7 + 0x16) < iVar2) goto LAB_0c1afef2;
LAB_0c1b0136:
  unaff_r8 = 1;
  unaff_r10 = unaff_r10 + 0x28;
  unaff_r6 = unaff_r5;
  while (unaff_r4 = unaff_r4 + 1, uVar8 = unaff_r8, unaff_r9 != unaff_r4) {
LAB_0c1afebe:
    unaff_r5 = (int)(uint)*(byte *)(unaff_r11 + ((int)unaff_r4 >> 3) + 1) >> (unaff_r4 & 7) & 1;
    if (unaff_r5 != unaff_r6) {
      func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
      goto code_r0x0c1afee0;
    }
    unaff_r8 = unaff_r8 + 1 & 0xff;
    if (unaff_r8 == 5) {
      unaff_r10 = unaff_r10 + 3;
    }
    else if (5 < unaff_r8) {
      unaff_r10 = unaff_r10 + 1;
    }
  }
  goto LAB_0c1afefe;
}


