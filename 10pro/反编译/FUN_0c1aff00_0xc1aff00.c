// FUN_0c1aff00 @ 0xc1aff00  (thumb)

int FUN_0c1aff00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar9;
  uint unaff_r9;
  uint uVar10;
  int unaff_r10;
  int unaff_r11;
  uint uVar11;
  
code_r0x0c1aff00:
  iVar6 = *(int *)(unaff_r7 + 8);
  func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,param_3);
  *(char *)(unaff_r7 + 0x10) = (char)unaff_r8;
  if (unaff_r6 != 0) {
    func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
    unaff_r8 = 0;
  }
  if (((*(byte *)(unaff_r7 + 0x11) != 0) &&
      ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
     ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
    bVar1 = *(byte *)(unaff_r7 + 0x15);
    if ((((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
        (iVar2 = (int)(short)(ushort)bVar1, (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3)) &&
       (((int)(unaff_r8 + iVar2 * -4) < 0 == SBORROW4(unaff_r8,iVar2 * 4) ||
        ((uint)(iVar2 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
      unaff_r10 = unaff_r10 + 0x28;
    }
  }
  uVar4 = *(uint *)(unaff_r7 + 4);
  uVar7 = iVar6 + 1;
  unaff_r9 = unaff_r9 + uVar4;
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + uVar4;
  if (uVar7 != uVar4) {
    uVar4 = 0;
    uVar9 = *(uint *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(uint *)(unaff_r7 + 8) = uVar7;
    uVar7 = 0;
    *(undefined4 *)(unaff_r7 + 0x13) = 0;
    goto LAB_0c1afebe;
  }
  *(int *)(unaff_r7 + 0xc) = unaff_r11;
  uVar7 = 0;
  do {
    uVar10 = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    uVar9 = 0;
    *(undefined4 *)(unaff_r7 + 0x13) = 0;
    *(uint *)(unaff_r7 + 8) = uVar7;
    uVar11 = 0;
    do {
      while (uVar8 = (int)(uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + ((int)uVar7 >> 3) + 1) >>
                     (uVar7 & 7) & 1, uVar8 != uVar11) {
        func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
        *(char *)(unaff_r7 + 0x10) = (char)uVar9;
        if (((uVar11 == 0) && (*(byte *)(unaff_r7 + 0x11) != 0)) &&
           (((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11) &&
            ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))))) {
          bVar1 = *(byte *)(unaff_r7 + 0x15);
          if ((((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
              (iVar6 = (int)(short)(ushort)bVar1,
              (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3)) &&
             (((int)(uVar9 + iVar6 * -4) < 0 == SBORROW4(uVar9,iVar6 * 4) ||
              ((uint)(iVar6 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
            uVar9 = 1;
            unaff_r10 = unaff_r10 + 0x28;
            uVar11 = uVar8;
            goto LAB_0c1aff76;
          }
        }
        uVar10 = uVar10 + 1;
        uVar9 = 1;
        uVar7 = uVar7 + uVar4;
        uVar11 = uVar8;
        uVar8 = 1;
        if (uVar10 == uVar4) goto LAB_0c1affc6;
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
      uVar7 = uVar7 + uVar4;
      uVar8 = uVar9;
    } while (uVar10 != uVar4);
LAB_0c1affc6:
    iVar6 = *(int *)(unaff_r7 + 8);
    func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
    *(char *)(unaff_r7 + 0x10) = (char)uVar8;
    if (uVar11 != 0) {
      func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
      uVar8 = 0;
    }
    if (((*(byte *)(unaff_r7 + 0x11) != 0) &&
        ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
       ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
      bVar1 = *(byte *)(unaff_r7 + 0x15);
      if ((((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
          (iVar2 = (int)(short)(ushort)bVar1, (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3))
         && (((int)(uVar8 + iVar2 * -4) < 0 == SBORROW4(uVar8,iVar2 * 4) ||
             ((uint)(iVar2 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
        unaff_r10 = unaff_r10 + 0x28;
      }
    }
    uVar7 = iVar6 + 1;
  } while (uVar7 != uVar4);
  uVar10 = 1;
  uVar7 = uVar4 * 2;
  unaff_r11 = *(int *)(unaff_r7 + 0xc);
  uVar9 = uVar4 - 1;
  uVar11 = uVar7 - 1;
  unaff_r9 = 1 - uVar4;
  do {
    uVar8 = (int)(uint)*(byte *)(unaff_r11 + ((int)(uVar9 + unaff_r9) >> 3) + 1) >>
            (uVar9 + unaff_r9 & 7) & 1;
    if ((int)uVar10 < (int)uVar4) {
      uVar3 = uVar7 + unaff_r9;
      while( true ) {
        uVar5 = (int)(uint)*(byte *)(unaff_r11 + ((int)(uVar3 - uVar4) >> 3) + 1) >>
                (uVar3 - uVar4 & 7) & 1;
        if (((uVar5 == uVar8) &&
            (((int)(uint)*(byte *)(unaff_r11 + ((int)(uVar3 - 1) >> 3) + 1) >> (uVar3 - 1 & 7) & 1U)
             == uVar5)) &&
           (((int)(uint)*(byte *)(unaff_r11 + ((int)uVar3 >> 3) + 1) >> (uVar3 & 7) & 1U) == uVar5))
        {
          unaff_r10 = unaff_r10 + 3;
        }
        if (uVar11 == uVar3) break;
        uVar3 = uVar3 + 1;
        uVar8 = uVar5;
        if (uVar7 == uVar3) goto LAB_0c1b0208;
      }
    }
    else {
      uVar3 = (2 - uVar4) + uVar9;
      while( true ) {
        uVar5 = (int)(uint)*(byte *)(unaff_r11 + ((int)uVar3 >> 3) + 1) >> (uVar3 & 7) & 1;
        if (uVar8 == uVar5) goto LAB_0c1b0208;
        if (uVar3 == uVar9) break;
        uVar3 = uVar3 + 1;
        uVar8 = uVar5;
      }
    }
    uVar10 = uVar10 + 1;
    uVar9 = uVar9 + uVar4;
    uVar11 = uVar11 + uVar4;
    uVar7 = uVar7 + uVar4;
    if (uVar4 == uVar10) {
      uVar11 = 0;
      uVar8 = 0;
      iVar6 = 0;
      uVar7 = uVar11;
      uVar9 = uVar4;
      do {
        do {
          iVar2 = (int)uVar11 >> 3;
          uVar3 = uVar11 & 7;
          uVar11 = uVar11 + 1;
          if (((int)(uint)*(byte *)(unaff_r11 + iVar2 + 1) >> uVar3) << 0x1f < 0) {
            iVar6 = iVar6 + 1;
          }
        } while (uVar9 != uVar11);
        uVar8 = uVar8 + 1;
        uVar9 = uVar9 + uVar10;
        uVar11 = uVar7 + uVar10;
        uVar7 = uVar11;
      } while (uVar4 != uVar8);
      uVar4 = uVar4 * uVar4;
      iVar6 = uVar4 * -10 + iVar6 * 0x14;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      return unaff_r10 + (((iVar6 + uVar4) - 1) / uVar4 - 1) * 10;
    }
  } while( true );
LAB_0c1b0208:
  unaff_r6 = 0x2cb38fc4;
  uVar9 = 0x2cb348d4;
  func_0x0c4c88b8(3,0x2cb38d10,0x325,0x2cce5450);
  iVar6 = func_0x0c4c8438();
LAB_0c1b0222:
  if ((int)(uint)*(byte *)(unaff_r7 + 0x16) < iVar6) goto LAB_0c1afef2;
LAB_0c1b0136:
  uVar4 = 1;
  unaff_r10 = unaff_r10 + 0x28;
  uVar7 = unaff_r6;
  while (uVar9 = uVar9 + 1, unaff_r6 = uVar7, unaff_r8 = uVar4, unaff_r9 != uVar9) {
LAB_0c1afebe:
    while (unaff_r6 = (int)(uint)*(byte *)(unaff_r11 + ((int)uVar9 >> 3) + 1) >> (uVar9 & 7) & 1,
          unaff_r6 != uVar7) {
      func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
      *(char *)(unaff_r7 + 0x10) = (char)uVar4;
      if ((((uVar7 == 0) && (*(byte *)(unaff_r7 + 0x11) != 0)) &&
          ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
         ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
        bVar1 = *(byte *)(unaff_r7 + 0x15);
        if (((uint)bVar1 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
           (iVar2 = (int)(short)(ushort)bVar1, (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar1 * 3))
        {
          iVar6 = iVar2 << 2;
          if ((int)(uVar4 + iVar2 * -4) < 0 != SBORROW4(uVar4,iVar2 * 4)) goto LAB_0c1b0222;
          goto LAB_0c1b0136;
        }
      }
LAB_0c1afef2:
      uVar9 = uVar9 + 1;
      uVar4 = 1;
      unaff_r8 = 1;
      uVar7 = unaff_r6;
      if (unaff_r9 == uVar9) goto LAB_0c1afefe;
    }
    uVar4 = uVar4 + 1 & 0xff;
    if (uVar4 == 5) {
      unaff_r10 = unaff_r10 + 3;
    }
    else if (5 < uVar4) {
      unaff_r10 = unaff_r10 + 1;
    }
  }
LAB_0c1afefe:
  param_3 = 6;
  goto code_r0x0c1aff00;
}


