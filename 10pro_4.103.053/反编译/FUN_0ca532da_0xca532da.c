// FUN_0ca532da @ 0xca532da  (thumb)

uint * FUN_0ca532da(uint *param_1,byte *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  uint *puStack_50;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined1 *apuStack_3c [6];
  
  if (((param_1 == (uint *)0x0) || (param_2 == (byte *)0x0)) || (param_3 == (uint *)0x0)) {
FUN_0ca53392:
    return (uint *)0x0;
  }
  puVar13 = (uint *)(uint)*param_2;
  puVar11 = param_1;
  uStack_44 = param_4;
  uStack_40 = param_4;
  if (puVar13 == (uint *)0x0) {
    return param_1;
  }
LAB_0ca532fe:
  if (puVar13 != (uint *)0x25) {
    iVar4 = FUN_0ca3e14c(puVar13);
    param_1 = (uint *)(uint)(byte)*puVar11;
    if (iVar4 == 0) {
      if (puVar13 != param_1) {
        return (uint *)0x0;
      }
      puVar11 = (uint *)((int)puVar11 + 1);
    }
    else {
      while ((param_1 != (uint *)0x0 && (param_1 = (uint *)FUN_0ca3e14c(), param_1 != (uint *)0x0)))
      {
        puVar11 = (uint *)((int)puVar11 + 1);
        param_1 = (uint *)(uint)*(byte *)puVar11;
      }
    }
    param_2 = param_2 + 1;
    puVar12 = puVar11;
    goto code_r0x0ca53316;
  }
  uVar10 = (uint)param_2[1];
  bVar17 = uVar10 == 0x2b;
  if (bVar17) {
    uVar10 = (uint)param_2[2];
  }
  else {
    param_1 = (uint *)(param_2 + 1);
  }
  if (bVar17) {
    param_1 = (uint *)(param_2 + 2);
  }
  puVar12 = puVar11;
  if (uVar10 - 0x30 < 10) {
    puVar13 = (uint *)FUN_0ca48634(param_1,apuStack_3c,10);
    param_2 = apuStack_3c[0] + 1;
    param_1 = puVar13;
    switch(*apuStack_3c[0]) {
    case 0x25:
      goto FUN_0ca537f8;
    default:
      goto FUN_0ca53392;
    case 0x41:
    case 0x61:
      goto FUN_0ca53726;
    case 0x42:
    case 0x62:
    case 0x68:
      goto FUN_0ca53356;
    case 0x43:
      if ((int)puVar13 < 0) {
        puVar13 = (uint *)0x2;
      }
      goto code_r0x0ca539c6;
    case 0x44:
      goto FUN_0ca53804;
    case 0x46:
      goto FUN_0ca539dc;
    case 0x47:
      if ((int)puVar13 < 0) goto FUN_0ca53a64;
      iVar4 = 0;
      param_1 = &uStack_48;
      break;
    case 0x48:
      goto FUN_0ca53786;
    case 0x49:
      goto FUN_0ca53776;
    case 0x4d:
      goto FUN_0ca53766;
    case 0x52:
      goto FUN_0ca53752;
    case 0x53:
      goto FUN_0ca5382c;
    case 0x54:
      goto FUN_0ca53818;
    case 0x55:
    case 0x57:
      goto FUN_0ca53698;
    case 0x56:
      goto FUN_0ca538a0;
    case 0x58:
      goto FUN_0ca5389c;
    case 0x59:
      param_4 = 0;
      iVar4 = 0x76c;
      if ((int)puVar13 < 0) {
        puVar13 = (uint *)0x4;
      }
      param_1 = param_3 + 5;
      break;
    case 0x5a:
      goto FUN_0ca53874;
    case 99:
      goto FUN_0ca5385a;
    case 100:
    case 0x65:
      goto FUN_0ca5370c;
    case 0x67:
      goto FUN_0ca539b8;
    case 0x6a:
      goto FUN_0ca5384a;
    case 0x6d:
      goto FUN_0ca5383a;
    case 0x6e:
    case 0x74:
      goto FUN_0ca53738;
    case 0x70:
      goto FUN_0ca538b0;
    case 0x72:
      goto FUN_0ca5390c;
    case 0x73:
      goto FUN_0ca538ee;
    case 0x75:
      goto FUN_0ca539a8;
    case 0x77:
      goto FUN_0ca53998;
    case 0x78:
      goto FUN_0ca53994;
    case 0x79:
      goto FUN_0ca53910;
    case 0x7a:
      goto FUN_0ca53796;
    }
code_r0x0ca5391e:
    uVar10 = (uint)(byte)*puVar11;
    if (uVar10 == 0x2b) {
      uVar10 = (uint)*(byte *)((int)puVar11 + 1);
      bVar17 = false;
      puVar11 = (uint *)((int)puVar11 + 1);
    }
    else if (uVar10 == 0x2d) {
      bVar17 = true;
      uVar10 = (uint)*(byte *)((int)puVar11 + 1);
      puVar11 = (uint *)((int)puVar11 + 1);
    }
    else {
      bVar17 = false;
    }
    if (9 < uVar10 - 0x30) {
      return (uint *)0x0;
    }
    uVar10 = 0;
    *param_1 = 0;
    if (puVar13 == (uint *)0x0) {
      uVar10 = 0;
      puVar12 = puVar11;
    }
    else {
      puVar5 = puVar11;
      do {
        puVar14 = (uint *)((int)puVar5 + 1);
        puVar12 = puVar5;
        if (9 < (byte)*puVar5 - 0x30) break;
        uVar10 = ((uint)(byte)*puVar5 + uVar10 * 10) - 0x30;
        *param_1 = uVar10;
        puVar12 = (uint *)((int)puVar11 + (int)puVar13);
        puVar5 = puVar14;
      } while ((uint *)((int)puVar11 + (int)puVar13) != puVar14);
    }
    if (bVar17) {
      uVar10 = -uVar10;
    }
    uVar10 = uVar10 - iVar4;
    *param_1 = uVar10;
    if ((int)uVar10 < 0) {
      return (uint *)0x0;
    }
    if ((99 < (int)uVar10) && (puVar13 == (uint *)0x2)) {
      return (uint *)0x0;
    }
  }
  else {
    param_2 = (byte *)((int)param_1 + 1);
    switch(uVar10) {
    case 0x25:
FUN_0ca537f8:
      puVar12 = (uint *)((int)puVar11 + 1);
      if ((byte)*puVar11 != 0x25) {
        return (uint *)0x0;
      }
      break;
    default:
      goto FUN_0ca53392;
    case 0x41:
    case 0x61:
FUN_0ca53726:
      puStack_50 = param_3 + 6;
      uVar9 = 0xd;
      uVar10 = 7;
      iVar4 = 0x20000;
      goto code_r0x0ca5336e;
    case 0x42:
    case 0x62:
    case 0x68:
FUN_0ca53356:
      uVar9 = 0x17;
      uVar10 = 0xc;
      puStack_50 = param_3 + 4;
      iVar4 = 0x2000e;
code_r0x0ca5336e:
      while( true ) {
        uVar6 = FUN_0ca419b0(uVar9 + iVar4);
        iVar16 = func_0x0cbbb1f8();
        iVar15 = FUN_0ca4e8ec(puVar11,uVar6,iVar16);
        if (iVar15 == 0) break;
        bVar17 = uVar9 == 0;
        uVar9 = uVar9 - 1;
        if (bVar17) {
          return (uint *)0x0;
        }
      }
      puVar12 = (uint *)((int)puVar11 + iVar16);
      *puStack_50 = uVar9 - uVar10 * (uVar9 / uVar10);
      param_1 = (uint *)0x0;
      break;
    case 0x43:
      puVar13 = (uint *)0x2;
code_r0x0ca539c6:
      iVar4 = 0;
      param_4 = param_4 | 2;
      param_1 = &uStack_44;
      goto code_r0x0ca5391e;
    case 0x44:
FUN_0ca53804:
      param_1 = (uint *)FUN_0ca532d8(puVar11,0x2ccf4958,param_3);
      goto joined_r0x0ca5386e;
    case 0x46:
      puVar13 = (uint *)0xffffffff;
FUN_0ca539dc:
      uVar10 = (uint)(byte)*puVar11;
      if ((uVar10 == 0x2d) || (uVar10 == 0x2b)) {
        apuStack_3c[0] = (undefined1 *)CONCAT31(apuStack_3c[0]._1_3_,(byte)*puVar11);
        uVar10 = (uint)*(byte *)((int)puVar11 + 1);
        puVar12 = (uint *)0x1;
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else {
        puVar12 = (uint *)0x0;
      }
      puVar5 = puVar11;
      if (uVar10 == 0x30) {
        do {
          puVar11 = (uint *)((int)puVar5 + 1);
          uVar10 = (uint)*(byte *)puVar11;
          if (9 < uVar10 - 0x30) {
            uVar10 = 0x30;
            puVar11 = puVar5;
            break;
          }
          puVar5 = puVar11;
        } while (uVar10 == 0x30);
code_r0x0ca53a0a:
        if (puVar12 < puVar13) {
          pbVar8 = (byte *)((int)puVar12 + -1) + (int)apuStack_3c;
          do {
            puVar12 = (uint *)((int)puVar12 + 1);
            puVar11 = (uint *)((int)puVar11 + 1);
            pbVar8 = pbVar8 + 1;
            *pbVar8 = (byte)uVar10;
            uVar10 = (uint)*(byte *)puVar11;
            if ((uVar10 == 0) || (puVar12 == puVar13)) break;
          } while (puVar12 != (uint *)0x13);
        }
      }
      else if (uVar10 != 0) goto code_r0x0ca53a0a;
      *(byte *)((int)apuStack_3c + (int)puVar12) = 0;
      param_1 = (uint *)FUN_0ca532d8(apuStack_3c,0x2ccfd778,param_3);
      if (param_1 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar12 = (uint *)((int)puVar11 - ((int)((int)apuStack_3c + (int)puVar12) - (int)param_1));
      break;
    case 0x47:
FUN_0ca53a64:
      iVar4 = 0;
      puVar13 = (uint *)0x4;
      param_1 = &uStack_48;
      goto code_r0x0ca5391e;
    case 0x48:
FUN_0ca53786:
      iVar16 = 0;
      iVar4 = 0x18;
      iVar15 = 0;
      puVar13 = param_3 + 2;
      goto code_r0x0ca536a6;
    case 0x49:
FUN_0ca53776:
      iVar4 = 0xd;
      iVar16 = 1;
      iVar15 = 0;
      puVar13 = param_3 + 2;
      goto code_r0x0ca536a6;
    case 0x4d:
FUN_0ca53766:
      iVar16 = 0;
      iVar4 = 0x3c;
      iVar15 = 0;
      puVar13 = param_3 + 1;
      goto code_r0x0ca536a6;
    case 0x52:
FUN_0ca53752:
      param_1 = (uint *)FUN_0ca532d8(puVar11,0x2cc76eb0,param_3);
      goto joined_r0x0ca5386e;
    case 0x53:
FUN_0ca5382c:
      iVar16 = 0;
      iVar4 = 0x3d;
      iVar15 = 0;
      puVar13 = param_3;
      goto code_r0x0ca536a6;
    case 0x54:
FUN_0ca53818:
      param_1 = (uint *)FUN_0ca532d8(puVar11,0x2ccf4964,param_3);
      goto joined_r0x0ca5386e;
    case 0x55:
    case 0x57:
FUN_0ca53698:
      iVar16 = 0;
      iVar4 = 0x36;
      iVar15 = 0;
      puVar13 = &uStack_48;
      goto code_r0x0ca536a6;
    case 0x56:
FUN_0ca538a0:
      iVar4 = 0x36;
      iVar16 = 1;
      iVar15 = 0;
      puVar13 = &uStack_48;
      goto code_r0x0ca536a6;
    case 0x58:
FUN_0ca5389c:
      uVar6 = 0x2002a;
      goto code_r0x0ca5385c;
    case 0x59:
      param_4 = 0;
      iVar4 = 0x76c;
      puVar13 = (uint *)0x4;
      param_1 = param_3 + 5;
      goto code_r0x0ca5391e;
    case 0x5a:
FUN_0ca53874:
      uVar6 = uRam200ee710;
      iVar4 = func_0x0cbbb1f8(uRam200ee710);
      iVar16 = FUN_0ca4eea8(puVar11,uVar6,iVar4);
      uVar6 = uRam200ee714;
      if (iVar16 == 0) {
        param_3[8] = 0;
        puVar12 = (uint *)((int)puVar11 + iVar4);
        param_1 = (uint *)0x0;
      }
      else {
        iVar4 = func_0x0cbbb1f8(uRam200ee714);
        param_1 = (uint *)FUN_0ca4eea8(puVar11,uVar6,iVar4);
        if (param_1 == (uint *)0x0) {
          puVar12 = (uint *)((int)puVar11 + iVar4);
          param_3[8] = 1;
        }
        else {
          bVar2 = (byte)*puVar11;
          while ((bVar2 | 0x20) < 0x7b) {
            puVar12 = (uint *)((int)puVar12 + 1);
            bVar2 = *(byte *)puVar12;
          }
        }
      }
      break;
    case 99:
FUN_0ca5385a:
      uVar6 = 0x20028;
      goto code_r0x0ca5385c;
    case 100:
    case 0x65:
FUN_0ca5370c:
      puVar13 = param_3 + 3;
      if (9 < (byte)*puVar11 - 0x30) {
        return (uint *)0x0;
      }
      iVar4 = 0x20;
      iVar16 = 1;
      iVar15 = 0;
      goto code_r0x0ca536b0;
    case 0x67:
FUN_0ca539b8:
      iVar4 = 0;
      puVar13 = (uint *)0x2;
      param_1 = &uStack_48;
      goto code_r0x0ca5391e;
    case 0x6a:
FUN_0ca5384a:
      iVar16 = 1;
      iVar4 = 0x16f;
      iVar15 = 1;
      puVar13 = param_3 + 7;
      goto code_r0x0ca536a6;
    case 0x6d:
FUN_0ca5383a:
      iVar16 = 1;
      iVar4 = 0xd;
      iVar15 = 1;
      puVar13 = param_3 + 4;
      goto code_r0x0ca536a6;
    case 0x6e:
    case 0x74:
FUN_0ca53738:
      if ((byte)*puVar11 == 0) {
        param_1 = (uint *)0x0;
      }
      else {
        do {
          iVar4 = FUN_0ca3e14c();
          if (iVar4 == 0) {
            param_1 = (uint *)0x0;
            break;
          }
          puVar12 = (uint *)((int)puVar12 + 1);
          param_1 = (uint *)(uint)*(byte *)puVar12;
        } while (param_1 != (uint *)0x0);
      }
      break;
    case 0x70:
FUN_0ca538b0:
      uVar6 = FUN_0ca419b0(0x20026);
      iVar4 = func_0x0cbbb1f8();
      iVar16 = FUN_0ca4e8ec(puVar11,uVar6,iVar4);
      if (iVar16 == 0) {
        puVar12 = (uint *)((int)puVar11 + iVar4);
        param_3[2] = (int)param_3[2] % 0xc;
        param_1 = (uint *)0x0;
      }
      else {
        uVar6 = FUN_0ca419b0(0x20027);
        iVar4 = func_0x0cbbb1f8();
        iVar16 = FUN_0ca4e8ec(puVar11,uVar6,iVar4);
        if (iVar16 != 0) {
          return (uint *)0x0;
        }
        puVar12 = (uint *)((int)puVar11 + iVar4);
        param_3[2] = (int)param_3[2] % 0xc + 0xc;
        param_1 = (uint *)0x0;
      }
      break;
    case 0x72:
FUN_0ca5390c:
      uVar6 = 0x2002b;
      goto code_r0x0ca5385c;
    case 0x73:
FUN_0ca538ee:
      uVar10 = (uint)(byte)*puVar11;
      if (uVar10 == 0x2d) {
        uVar10 = (uint)*(byte *)((int)puVar11 + 1);
        puVar12 = (uint *)((int)puVar11 + 1);
      }
      if (9 < uVar10 - 0x30) {
        return (uint *)0x0;
      }
      do {
        puVar12 = (uint *)((int)puVar12 + 1);
      } while (*(byte *)puVar12 - 0x30 < 10);
      break;
    case 0x75:
FUN_0ca539a8:
      iVar4 = 8;
      iVar16 = 1;
      iVar15 = 0;
      puVar13 = param_3 + 6;
      goto code_r0x0ca536a6;
    case 0x77:
FUN_0ca53998:
      iVar16 = 0;
      iVar15 = 0;
      iVar4 = 7;
      puVar13 = param_3 + 6;
code_r0x0ca536a6:
      if (9 < (byte)*puVar11 - 0x30) {
        return (uint *)0x0;
      }
code_r0x0ca536b0:
      uVar10 = 0;
      *puVar13 = 0;
      puVar5 = (uint *)0x1;
      do {
        param_1 = (uint *)((int)puVar5 * 10);
        puVar12 = puVar11;
        if (9 < (byte)*puVar11 - 0x30) break;
        uVar10 = ((uint)(byte)*puVar11 + uVar10 * 10) - 0x30;
        iVar1 = (int)puVar5 * 10;
        iVar3 = (int)puVar5 * -10;
        *puVar13 = uVar10;
        puVar5 = param_1;
        puVar12 = (uint *)((int)puVar11 + 1);
        puVar11 = (uint *)((int)puVar11 + 1);
      } while (iVar4 + iVar3 < 0 == SBORROW4(iVar4,iVar1));
      if ((int)uVar10 < iVar16) {
        return (uint *)0x0;
      }
      if (iVar4 < (int)uVar10) {
        return (uint *)0x0;
      }
      *puVar13 = uVar10 - iVar15;
      break;
    case 0x78:
FUN_0ca53994:
      uVar6 = 0x20029;
code_r0x0ca5385c:
      uVar6 = FUN_0ca419b0(uVar6);
      param_1 = (uint *)FUN_0ca532d8(puVar11,uVar6,param_3);
joined_r0x0ca5386e:
      puVar12 = param_1;
      if (param_1 == (uint *)0x0) {
        return (uint *)0x0;
      }
      break;
    case 0x79:
FUN_0ca53910:
      iVar4 = 0;
      puVar13 = (uint *)0x2;
      param_4 = param_4 | 1;
      param_1 = &uStack_40;
      goto code_r0x0ca5391e;
    case 0x7a:
FUN_0ca53796:
      bVar2 = (byte)*puVar11;
      if ((bVar2 != 0x2b) && (bVar2 != 0x2d)) {
        return (uint *)0x0;
      }
      uVar10 = *(byte *)((int)puVar11 + 2) - 0x30;
      if (9 < uVar10) {
        return (uint *)0x0;
      }
      uVar9 = *(byte *)((int)puVar11 + 3) - 0x30;
      if (9 < uVar9) {
        return (uint *)0x0;
      }
      param_1 = (uint *)((byte)puVar11[1] - 0x30);
      if ((uint *)0x9 < param_1) {
        return (uint *)0x0;
      }
      uVar7 = *(byte *)((int)puVar11 + 5) - 0x30;
      if (9 < uVar7) {
        return (uint *)0x0;
      }
      uVar10 = (int)param_1 * 600 + uVar10 * 36000 + uVar9 * 0xe10 + uVar7 * 0x3c;
      if (bVar2 == 0x2d) {
        uVar10 = -uVar10;
      }
      param_3[9] = uVar10;
      puVar12 = (uint *)((int)puVar11 + 6);
    }
  }
code_r0x0ca53316:
  puVar13 = (uint *)(uint)*param_2;
  puVar11 = puVar12;
  if (puVar13 == (uint *)0x0) {
    if (param_4 != 0) {
      param_3[5] = uStack_40;
      if ((param_4 & 2) == 0) {
        uVar10 = uStack_40;
        if ((int)uStack_40 < 0x45) {
          uVar10 = uStack_40 + 100;
        }
        if ((int)uStack_40 < 0x45) {
          param_3[5] = uVar10;
        }
      }
      else {
        param_3[5] = (uStack_44 * 100 + uStack_40) - 0x76c;
      }
    }
    return puVar12;
  }
  goto LAB_0ca532fe;
}


