// FUN_0c09fe70 @ 0xc09fe70  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c09fe70(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  byte bStack_54;
  int iStack_50;
  int iStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  int iStack_34;
  
  iStack_44 = *(int *)(param_1 + 0x70);
  uVar7 = (uint)*(byte *)(param_1 + 0x2c);
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x50);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x54);
  iStack_50 = iStack_44;
  if (iStack_44 != 0) {
    bVar4 = false;
    bStack_54 = 0;
    bVar1 = false;
    iStack_50 = 0;
    while( true ) {
      iVar14 = 0x100;
      uStack_40 = 0;
      sVar13 = 0;
      iVar15 = 0x100;
      iVar9 = iStack_44;
      do {
        uStack_38 = func_0x0c0c7f18(iVar9,0,0x6e);
        sVar13 = sVar13 + (short)uStack_38;
        uVar8 = func_0x0c0c7f18(iVar9,0,0x6c);
        uStack_38 = uVar8;
        uStack_38 = func_0x0c0c7f18(iVar9,0,0x6d);
        if ((int)uVar8 < 1) {
          uVar8 = 1;
        }
        uVar12 = uStack_38;
        if ((int)uStack_38 < 1) {
          uVar12 = 1;
        }
        iVar14 = (int)(iVar14 * uVar12) >> 8;
        iVar9 = FUN_0c07c538(iVar9);
        iVar15 = (int)(iVar15 * uVar8) >> 8;
      } while (iVar9 != 0);
      uStack_38 = *(uint *)(param_1 + 0x58);
      iStack_34 = *(int *)(param_1 + 0x5c);
      if (((sVar13 != 0) || (iVar15 != 0x100)) || (iVar14 != 0x100)) {
        FUN_0c0a7ec4(&uStack_38,(int)-sVar13,0x10000 / iVar15,0x10000 / iVar14,&uStack_40,0);
      }
      iVar14 = iStack_34;
      if (iStack_34 < 0) {
        iVar14 = -iStack_34;
      }
      if (iVar14 < (int)((uStack_38 ^ (int)uStack_38 >> 0x1f) - ((int)uStack_38 >> 0x1f))) {
        bVar1 = true;
      }
      else {
        bVar4 = true;
      }
      iVar14 = FUN_0c0761d4(iStack_44,0x10);
      if (iVar14 != 0) break;
      iVar14 = FUN_0c0761d4(iStack_44,0x100);
      if ((iVar14 == 0) && (bVar1)) goto LAB_0c09ffbe;
      iVar14 = FUN_0c0761d4(iStack_44,0x200);
joined_r0x0c0a0110:
      if (((iVar14 == 0) && (bVar4)) || (iStack_44 = FUN_0c07c538(iStack_44), iStack_44 == 0))
      goto LAB_0c09ffbe;
    }
    uVar8 = FUN_0c07a0c0(iStack_44);
    bVar2 = bVar1;
    if ((uVar8 & 1) == 0) {
      bVar2 = false;
    }
    bVar3 = bVar1;
    if ((uVar8 & 2) == 0) {
      bVar3 = false;
    }
    bVar5 = bVar4;
    if ((uVar8 & 4) == 0) {
      bVar5 = false;
    }
    bVar6 = bVar4;
    if ((uVar8 & 8) == 0) {
      bVar6 = false;
    }
    iVar14 = FUN_0c07a150(iStack_44);
    iVar15 = FUN_0c07a164(iStack_44);
    iVar9 = FUN_0c07aa8c(iStack_44);
    iVar10 = FUN_0c07aac0(iStack_44);
    if (((0 < iVar14) || (0 < iVar15)) || (uVar8 = FUN_0c07a110(iStack_44), (uVar8 & 0xc) != 0)) {
      if ((bVar5) && ((int)uVar7 <= iStack_34)) {
        iStack_50 = iStack_44;
        bStack_54 = 0xc;
      }
      else if ((bVar6) &&
              (iStack_34 == -uVar7 || (int)(iStack_34 + uVar7) < 0 != SBORROW4(iStack_34,-uVar7))) {
        bStack_54 = 0xc;
        iStack_50 = iStack_44;
      }
    }
    if (((iVar9 < 1) && (iVar10 < 1)) && (uVar8 = FUN_0c07a110(iStack_44), (uVar8 & 3) == 0)) {
      if (iVar14 < 1) {
        if (0 < iVar15) {
LAB_0c0a0232:
          if (((0 < iVar10) && (bVar3)) &&
             (uStack_38 == -uVar7 || (int)(uStack_38 + uVar7) < 0 != SBORROW4(uStack_38,-uVar7)))
          goto LAB_0c0a01da;
          goto LAB_0c0a00e6;
        }
LAB_0c0a0214:
        if ((0 < iVar10) && (bVar3)) {
          bVar6 = false;
          bVar5 = bVar6;
          goto LAB_0c0a00d0;
        }
LAB_0c0a00f2:
        iVar14 = FUN_0c0761d4(iStack_44,0x100);
        if ((iVar14 != 0) || (!bVar1)) {
          iVar14 = FUN_0c0761d4(iStack_44,0x200);
          goto joined_r0x0c0a0110;
        }
        goto LAB_0c09ffbe;
      }
      if (iVar15 < 1) {
LAB_0c0a0250:
        if (iVar10 < 1) {
          if ((!bVar5) || (iStack_34 < (int)uVar7)) goto LAB_0c0a00f2;
          goto LAB_0c0a01da;
        }
        bVar6 = false;
LAB_0c0a00cc:
        if (bVar3) {
LAB_0c0a00d0:
          if (uStack_38 == -uVar7 || (int)(uStack_38 + uVar7) < 0 != SBORROW4(uStack_38,-uVar7))
          goto LAB_0c0a01da;
        }
      }
      else {
LAB_0c0a017a:
        if (0 < iVar10) goto LAB_0c0a00cc;
      }
LAB_0c0a00dc:
      if ((!bVar5) || (iStack_34 < (int)uVar7)) {
LAB_0c0a00e6:
        if ((!bVar6) ||
           (iStack_34 != -uVar7 && (int)(iStack_34 + uVar7) < 0 == SBORROW4(iStack_34,-uVar7)))
        goto LAB_0c0a00f2;
      }
    }
    else {
      if ((bVar2) && ((int)uVar7 <= (int)uStack_38)) {
        iStack_50 = iStack_44;
        bStack_54 = 3;
      }
      else if ((bVar3) &&
              (uStack_38 == -uVar7 || (int)(uStack_38 + uVar7) < 0 != SBORROW4(uStack_38,-uVar7))) {
        bStack_54 = 3;
        iStack_50 = iStack_44;
      }
      if (iVar14 < 1) {
        if (iVar15 < 1) {
          if (iVar9 < 1) goto LAB_0c0a0214;
          if (iVar10 < 1) {
            if (bVar2) {
              bVar6 = false;
              bVar5 = bVar6;
              goto LAB_0c0a01d2;
            }
            goto LAB_0c0a00f2;
          }
          bVar5 = false;
          bVar6 = bVar5;
        }
        else {
          if (iVar9 < 1) goto LAB_0c0a0232;
          if (iVar10 < 1) {
            bVar5 = false;
            if (!bVar2) goto LAB_0c0a00e6;
            goto LAB_0c0a01d2;
          }
          bVar5 = false;
        }
      }
      else {
        if (iVar15 < 1) {
          if (iVar9 < 1) goto LAB_0c0a0250;
          bVar6 = false;
        }
        else if (iVar9 < 1) goto LAB_0c0a017a;
        if (iVar10 < 1) {
          if (!bVar2) goto LAB_0c0a00dc;
LAB_0c0a01d2:
          if ((int)uStack_38 < (int)uVar7) goto LAB_0c0a00dc;
          goto LAB_0c0a01da;
        }
      }
      if ((!bVar2) || ((int)uStack_38 < (int)uVar7)) goto LAB_0c0a00cc;
    }
LAB_0c0a01da:
    if (bVar1) {
      bVar11 = 3;
    }
    else {
      bVar11 = 0xc;
    }
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0 | bVar11;
LAB_0c09ffbe:
    if (iStack_50 != 0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(int *)(param_1 + 0x78) = iStack_50;
      *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0 | bStack_54;
    }
  }
  return iStack_50;
}


