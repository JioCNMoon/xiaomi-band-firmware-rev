// FUN_0c6bbd30 @ 0xc6bbd30  (thumb)

undefined4 * FUN_0c6bbd30(undefined4 *param_1,int param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  uint *puVar15;
  char cVar16;
  uint uVar17;
  ushort *puVar18;
  uint uVar19;
  bool bVar20;
  uint *puVar21;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar13 = puRam200dc97c;
  switch(param_2) {
  case 1:
    uVar7 = FUN_0c6bbcb0();
    *param_1 = uVar7;
    return param_1;
  case 2:
  case 3:
    if (param_2 == 2) {
      if (puRam200dc97c == (ushort *)0x0) goto LAB_0c6bbda6;
      if (*puRam200dc97c != 0) {
        uVar14 = 1;
        puVar13 = puRam200dc97c + 2;
        while( true ) {
          if (((puVar13[0x18] & 0x1c) == 8) && ((byte)*puVar13 == param_3)) goto LAB_0c6bbda6;
          if (*puRam200dc97c <= uVar14) break;
          puVar13 = puRam200dc97c + 2 + uVar14 * 0x1a;
          uVar14 = uVar14 + 1 & 0xff;
        }
      }
    }
    else {
      if (puRam200dc97c == (ushort *)0x0) goto LAB_0c6bbda6;
      if (*puRam200dc97c != 0) {
        uVar14 = 1;
        puVar13 = puRam200dc97c + 2;
        while( true ) {
          if (((puVar13[0x18] & 0x1c) == 8) && (*(byte *)((int)puVar13 + 1) == param_3))
          goto LAB_0c6bbda6;
          if (*puRam200dc97c <= uVar14) break;
          puVar13 = puRam200dc97c + 2 + uVar14 * 0x1a;
          uVar14 = uVar14 + 1 & 0xff;
        }
      }
    }
    break;
  case 4:
    FUN_0c6bb6bc();
    break;
  case 5:
    if (param_3 == 0) {
      FUN_0ca4ef40(4,0,0x2cc6abbc,0x2cbd1080,0x2cdd0df8);
    }
    else {
      if (puRam200dc97c == (ushort *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6a8b8,0x2cbd1080,0x2cdd0e4c);
      }
      else if (*puRam200dc97c != 0) {
        uVar14 = 0;
        do {
          iVar6 = FUN_0ca4ed90(puRam200dc97c + (short)uVar14 * 0x1a + 3,param_3 + 2,6);
          puVar13 = puRam200dc97c;
          if (iVar6 == 0) {
            puVar15 = (uint *)(puRam200dc97c + uVar14 * 0x1a + 2);
            uVar11 = ((uint)(byte)puVar15[0xc] << 0x19) >> 0x1f;
            puVar21 = puVar15 + 2;
            FUN_0ca4ef40(6,0,0x2cc6abe0,0x2cbd1080,0x2cdd0ddc,puVar21,uVar11);
            cVar16 = (char)puVar13[uVar14 * 0x1a + 2];
            iVar6 = 0;
            if ((puRam200dc97c == (ushort *)0x0) || (uVar19 = (uint)*puRam200dc97c, uVar19 == 0)) {
              if ((int)((uint)(byte)puVar15[0xc] << 0x19) < 0) goto LAB_0c6bc078;
              goto LAB_0c6bbf16;
            }
            puVar18 = puRam200dc97c + 2;
            puVar4 = puVar18;
            uVar17 = 1;
            goto LAB_0c6bbe6a;
          }
          uVar14 = uVar14 + 1 & 0xff;
        } while (uVar14 < *puRam200dc97c);
      }
      FUN_0ca4ef40(3,0,0x2cc6abfc,0x2cbd1080,0x2cdd0ddc);
    }
    goto LAB_0c6bc1f8;
  case 6:
    FUN_0c6baec4(1);
    break;
  case 7:
    FUN_0c6baec4(0);
    break;
  case 8:
    iVar6 = FUN_0c901054();
    if ((*(char *)(iVar6 + 0x120) != '\0') && (puVar13 == (ushort *)0x0)) {
      puVar13 = (ushort *)FUN_0c6bab0c();
    }
    goto LAB_0c6bbda6;
  default:
    FUN_0ca4ef40(4,0,0x2cc6acd8,0x2cbd1080,0x2cdd0e3c,param_2);
  }
  puVar13 = (ushort *)0x0;
  goto LAB_0c6bbda6;
LAB_0c6bbe6a:
  if (((puVar4[0x18] & 0x1c) == 8) && ((char)*puVar4 == cVar16)) {
    iVar5 = FUN_0ca4ed90(puVar4 + 1,(ushort *)((int)puVar15 + 2),6);
    if ((iVar5 != 0) || (-1 < (int)((uint)(byte)puVar15[0xc] << 0x19))) goto LAB_0c6bbf16;
    cVar16 = (char)puVar13[uVar14 * 0x1a + 2];
    if ((puRam200dc97c == (ushort *)0x0) || (uVar19 = (uint)*puRam200dc97c, uVar19 == 0))
    goto LAB_0c6bc078;
    puVar18 = puRam200dc97c + 2;
    iVar6 = 0;
    uVar17 = 0;
    goto LAB_0c6bbfe0;
  }
  if (uVar19 <= uVar17) goto LAB_0c6bc2f6;
  puVar4 = puVar18 + uVar17 * 0x1a;
  uVar17 = uVar17 + 1 & 0xff;
  goto LAB_0c6bbe6a;
LAB_0c6bc2f6:
  if ((int)((uint)(byte)puVar15[0xc] << 0x19) < 0) {
    uVar17 = 0;
LAB_0c6bbfe0:
    uVar12 = 1;
    puVar4 = puVar18;
    while( true ) {
      if (((puVar4[0x18] & 0x1c) == 8) && ((char)*puVar4 == cVar16)) {
        if (iVar6 != 0) goto LAB_0c6bc2e0;
        FUN_0ca4ef40(6,0,0x2cc6ac48,0x2cbd1080,0x2cdd0ddc,puVar21,uVar11);
        if ((uVar17 != 0) && ((char)puVar13[uVar14 * 0x1a + 2] == '\x01')) {
          puVar13 = (ushort *)0x5;
          goto LAB_0c6bc2e2;
        }
        puVar21 = (uint *)0x2;
        FUN_0ca4ef40(4,0,0x2cc6ac84,0x2cbd1080,0x2cdd0ddc,2,uVar11);
        goto LAB_0c6bc078;
      }
      if (uVar19 <= uVar12) break;
      puVar4 = puVar18 + uVar12 * 0x1a;
      uVar12 = uVar12 + 1 & 0xff;
    }
LAB_0c6bc2da:
    if (iVar6 != 0) {
LAB_0c6bc2e0:
      puVar13 = (ushort *)0x3;
LAB_0c6bc2e2:
      FUN_0ca4ef40(4,0,0x2cc6ac84,0x2cbd1080,0x2cdd0ddc,puVar13,uVar11);
      goto LAB_0c6bbda6;
    }
  }
  else {
LAB_0c6bbf16:
    uVar7 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc6ac20,0);
    iVar5 = FUN_0c1ff808(uVar7,0x2cc6ac20);
    if ((iVar5 != 0) && (iVar8 = FUN_0c200298(), iVar8 != 0)) {
      uVar17 = *(uint *)(iVar5 + 0x18);
      FUN_0c1feff0(uVar7);
      uVar7 = FUN_0c20010c();
      FUN_0c1ffbe0(uVar7,0x2cc6a9f0,0x2cc6a9e0);
      iVar5 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a9f0,uVar7);
      if ((iVar5 == 0) || (iVar5 = FUN_0c1ff808(uVar7,0x2cc6a694), iVar5 == 0)) {
        cVar16 = '\0';
      }
      else {
LAB_0c6bc17e:
        iVar8 = FUN_0c200298(iVar5);
        if (iVar8 == 0) {
          cVar16 = '\0';
        }
        else {
          cVar16 = *(char *)(iVar5 + 0x18);
        }
      }
      FUN_0c1feff0(uVar7);
      if (uVar17 == 0) {
LAB_0c6bc3e2:
        cVar16 = (char)puVar13[uVar14 * 0x1a + 2];
        if ((puRam200dc97c == (ushort *)0x0) || (uVar19 = (uint)*puRam200dc97c, uVar19 == 0))
        goto LAB_0c6bc078;
        uVar17 = 0;
        puVar18 = puRam200dc97c + 2;
        goto LAB_0c6bbfe0;
      }
      bVar1 = *(byte *)((int)puVar15 + 1);
      if (bVar1 < 0x13) {
        bVar20 = bVar1 == 0x10;
        if (bVar1 < 0x11) goto LAB_0c6bc308;
LAB_0c6bbf92:
        iVar6 = 3;
      }
      else {
        bVar20 = bVar1 == 0x15;
LAB_0c6bc308:
        if ((bVar20) &&
           ((cVar16 == '\x04' || (iVar5 = FUN_0c924c18(uVar17 & 0xffff,0xc), iVar5 == 0))))
        goto LAB_0c6bbf92;
      }
      uVar7 = FUN_0c20010c();
      FUN_0c1ffbe0(uVar7,0x2cc6a9f0,0x2cc6ac34);
      iVar5 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a9f0,uVar7);
      if (((iVar5 == 0) || (iVar5 = FUN_0c1ff808(uVar7,0x2cc6a694), iVar5 == 0)) ||
         (iVar8 = FUN_0c200298(), iVar8 == 0)) {
        FUN_0c1feff0(uVar7);
        cVar16 = (char)puVar13[uVar14 * 0x1a + 2];
LAB_0c6bbfca:
        if ((puRam200dc97c != (ushort *)0x0) && (uVar19 = (uint)*puRam200dc97c, uVar19 != 0))
        goto LAB_0c6bbfdc;
        goto LAB_0c6bc2da;
      }
      iVar8 = *(int *)(iVar5 + 0x18);
      iVar5 = *(int *)(iVar5 + 0x1c);
      FUN_0c1feff0(uVar7);
      if (iVar5 < (int)(uint)(iVar8 == 0)) {
        cVar16 = (char)puVar13[uVar14 * 0x1a + 2];
        goto LAB_0c6bbfca;
      }
      puVar13 = (ushort *)0x4;
      goto LAB_0c6bc2e2;
    }
    FUN_0c1feff0(uVar7);
    uVar7 = FUN_0c20010c();
    FUN_0c1ffbe0(uVar7,0x2cc6a9f0,0x2cc6a9e0);
    iVar5 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a9f0,uVar7);
    if (iVar5 != 0) {
      iVar5 = FUN_0c1ff808(uVar7,0x2cc6a694);
      uVar17 = 0;
      if (iVar5 != 0) goto LAB_0c6bc17e;
      FUN_0c1feff0(uVar7);
      goto LAB_0c6bc3e2;
    }
    FUN_0c1feff0(uVar7);
    cVar16 = (char)puVar13[uVar14 * 0x1a + 2];
    if (puRam200dc97c != (ushort *)0x0) {
      uVar19 = (uint)*puRam200dc97c;
      uVar17 = 0;
      if (uVar19 == 0) goto LAB_0c6bc078;
LAB_0c6bbfdc:
      puVar18 = puRam200dc97c + 2;
      goto LAB_0c6bbfe0;
    }
  }
LAB_0c6bc078:
  uStack_5c = *puVar15;
  uStack_58 = puVar15[1];
  uStack_54 = puVar15[2];
  uStack_50 = puVar15[3];
  uStack_4c = puVar15[4];
  uStack_48 = puVar15[5];
  uStack_44 = puVar15[6];
  uStack_40 = puVar15[7];
  uStack_3c = puVar15[8];
  uStack_38 = puVar15[9];
  uStack_34 = puVar15[10];
  uStack_30 = puVar15[0xb];
  uStack_2c = puVar15[0xc];
  puVar13 = puRam200dc97c;
  if (puRam200dc97c != (ushort *)0x0) {
    if (*puRam200dc97c != 0) {
      uVar14 = 1;
      puVar13 = puRam200dc97c + 2;
      while( true ) {
        if ((((byte)puVar13[0x18] & 0x1c) == 8) && ((uint)(byte)*puVar13 == (uStack_5c & 0xff))) {
          *(byte *)(puVar13 + 0x18) = (byte)puVar13[0x18] & 0xbf;
          goto LAB_0c6bc0e4;
        }
        if (*puRam200dc97c <= uVar14) break;
        puVar13 = puRam200dc97c + 2 + uVar14 * 0x1a;
        uVar14 = uVar14 + 1 & 0xff;
      }
    }
    puVar13 = (ushort *)0x0;
  }
LAB_0c6bc0e4:
  FUN_0c6bb6bc(puVar13);
  cVar16 = uStack_5c._1_1_;
  if (puRam200dc97c == (ushort *)0x0) {
LAB_0c6bc1d8:
    FUN_0ca4ef40(3,0,0x2cc6a8b8,0x2cbd1080,0x2cdd0e4c,puVar21,uVar11);
  }
  else if (*puRam200dc97c != 0) {
    cVar2 = *(char *)((int)puRam200dc97c + 5);
    puVar13 = puRam200dc97c + 2;
    uVar10 = 2;
    puVar4 = puRam200dc97c;
    uVar3 = 1;
    while( true ) {
      if ((cVar2 == cVar16) && ((puVar13[0x18] & 0x1c) == 4)) {
        FUN_0c6bb1e0();
        uVar10 = uVar3 + 1;
        puVar4 = puRam200dc97c;
        if (puRam200dc97c == (ushort *)0x0) goto LAB_0c6bc1d8;
      }
      uVar9 = uVar10 & 0xff;
      if (*puVar4 <= uVar3) break;
      puVar13 = puVar4 + (short)uVar3 * 0x1a + 2;
      cVar2 = *(char *)((int)puVar13 + 1);
      uVar10 = uVar9 + 1;
      uVar3 = uVar9;
    }
    if (*puVar4 != 0) {
      uVar14 = 0;
      do {
        iVar6 = FUN_0ca4ed90(puVar4 + (short)uVar14 * 0x1a + 3,(int)&uStack_5c + 2,6);
        if (iVar6 == 0) {
          puVar13 = puRam200dc97c + uVar14 * 0x1a + 2;
          *(byte *)(puVar13 + 0x18) = (byte)puVar13[0x18] & 0x62 | 0x85;
          (*(code *)*puRam200dc9ec)(puVar13,2);
          FUN_0c6baa08(uRam200dc978 & 0xffffffe3 | 4,0);
          FUN_0c6bdc34(0,0);
          puVar13 = (ushort *)0x0;
          if (iRam200dcab4 != 0) {
            func_0x0c596470();
          }
          goto LAB_0c6bbda6;
        }
        uVar14 = uVar14 + 1 & 0xff;
        puVar4 = puRam200dc97c;
      } while (uVar14 < *puRam200dc97c);
    }
  }
  FUN_0ca4ef40(4,0,0x2cc6aca4,0x2cbd1080,0x2cdd0df8,puVar21,uVar11);
LAB_0c6bc1f8:
  puVar13 = (ushort *)0x1;
LAB_0c6bbda6:
  *param_1 = puVar13;
  return param_1;
}


