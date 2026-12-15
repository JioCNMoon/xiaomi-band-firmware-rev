// FUN_0ca5370c @ 0xca5370c  (thumb)

byte * FUN_0ca5370c(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *pbVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint unaff_r11;
  byte *pbVar15;
  int *piVar16;
  bool bVar17;
  
code_r0x0ca5370c:
  piVar16 = unaff_r8 + 3;
  if (9 < *unaff_r4 - 0x30) {
    return (byte *)0x0;
  }
  iVar6 = 0x20;
  uVar4 = 1;
  iVar8 = 0;
LAB_0ca536b0:
  iVar5 = 0;
  *piVar16 = 0;
  unaff_r7[1] = uVar4;
  pbVar9 = (byte *)0x1;
  do {
    pbVar3 = (byte *)((int)pbVar9 * 10);
    pbVar15 = unaff_r4 + 1;
    if (9 < *unaff_r4 - 0x30) {
      iVar12 = unaff_r7[1];
      pbVar15 = unaff_r4;
      goto LAB_0ca536f4;
    }
    iVar5 = (uint)*unaff_r4 + iVar5 * 10 + -0x30;
    iVar12 = (int)pbVar9 * 10;
    iVar2 = (int)pbVar9 * -10;
    *piVar16 = iVar5;
    pbVar9 = pbVar3;
    unaff_r4 = pbVar15;
  } while (iVar6 + iVar2 < 0 == SBORROW4(iVar6,iVar12));
  iVar12 = unaff_r7[1];
LAB_0ca536f4:
  if (iVar5 < iVar12) {
    return (byte *)0x0;
  }
  if (iVar6 < iVar5) {
    return (byte *)0x0;
  }
  *piVar16 = iVar5 - iVar8;
  unaff_r4 = pbVar15;
LAB_0ca53316:
  while( true ) {
    pbVar9 = (byte *)(uint)*unaff_r5;
    if (pbVar9 == (byte *)0x0) {
      if (unaff_r11 == 0) {
        return unaff_r4;
      }
      iVar6 = unaff_r7[4];
      unaff_r8[5] = iVar6;
      if ((unaff_r11 & 2) == 0) {
        iVar8 = iVar6;
        if (iVar6 < 0x45) {
          iVar8 = iVar6 + 100;
        }
        if (iVar6 < 0x45) {
          unaff_r8[5] = iVar8;
          return unaff_r4;
        }
        return unaff_r4;
      }
      unaff_r8[5] = unaff_r7[3] * 100 + iVar6 + -0x76c;
      return unaff_r4;
    }
    if (pbVar9 == (byte *)0x25) break;
    iVar6 = FUN_0ca3e14c(pbVar9);
    pbVar3 = (byte *)(uint)*unaff_r4;
    if (iVar6 == 0) {
      if (pbVar9 != pbVar3) {
        return (byte *)0x0;
      }
      unaff_r4 = unaff_r4 + 1;
    }
    else {
      while ((pbVar3 != (byte *)0x0 && (pbVar3 = (byte *)FUN_0ca3e14c(), pbVar3 != (byte *)0x0))) {
        unaff_r4 = unaff_r4 + 1;
        pbVar3 = (byte *)(uint)*unaff_r4;
      }
    }
    unaff_r5 = unaff_r5 + 1;
  }
  uVar7 = (uint)unaff_r5[1];
  bVar17 = uVar7 == 0x2b;
  if (bVar17) {
    uVar7 = (uint)unaff_r5[2];
  }
  else {
    pbVar3 = unaff_r5 + 1;
  }
  if (bVar17) {
    pbVar3 = unaff_r5 + 2;
  }
  if (uVar7 - 0x30 < 10) {
    pbVar9 = (byte *)FUN_0ca48634(pbVar3,unaff_r7 + 5,10);
    unaff_r5 = (undefined1 *)unaff_r7[5] + 1;
    pbVar3 = pbVar9;
    switch(*(undefined1 *)unaff_r7[5]) {
    case 0x25:
      goto FUN_0ca537f8;
    default:
      return (byte *)0x0;
    case 0x41:
    case 0x61:
      goto FUN_0ca53726;
    case 0x42:
    case 0x62:
    case 0x68:
      goto FUN_0ca53356;
    case 0x43:
      if ((int)pbVar9 < 0) {
        pbVar9 = (byte *)0x2;
      }
      goto code_r0x0ca539c6;
    case 0x44:
      goto FUN_0ca53804;
    case 0x46:
      goto FUN_0ca539dc;
    case 0x47:
      if ((int)pbVar9 < 0) goto FUN_0ca53a64;
      iVar6 = 0;
      pbVar3 = (byte *)(unaff_r7 + 2);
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
      unaff_r11 = 0;
      iVar6 = 0x76c;
      if ((int)pbVar9 < 0) {
        pbVar9 = (byte *)0x4;
      }
      pbVar3 = (byte *)(unaff_r8 + 5);
      break;
    case 0x5a:
      goto FUN_0ca53874;
    case 99:
      goto FUN_0ca5385a;
    case 100:
    case 0x65:
      goto code_r0x0ca5370c;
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
  }
  else {
    unaff_r5 = pbVar3 + 1;
    switch(uVar7) {
    case 0x25:
FUN_0ca537f8:
      bVar1 = *unaff_r4;
      unaff_r4 = unaff_r4 + 1;
      if (bVar1 != 0x25) {
        return (byte *)0x0;
      }
      goto LAB_0ca53316;
    default:
      return (byte *)0x0;
    case 0x41:
    case 0x61:
FUN_0ca53726:
      *unaff_r7 = unaff_r8 + 6;
      uVar10 = 0xd;
      uVar7 = 7;
      uVar4 = 0x20000;
      goto code_r0x0ca53364;
    case 0x42:
    case 0x62:
    case 0x68:
FUN_0ca53356:
      uVar10 = 0x17;
      uVar7 = 0xc;
      *unaff_r7 = unaff_r8 + 4;
      uVar4 = 0x2000e;
code_r0x0ca53364:
      unaff_r7[1] = uVar4;
      while( true ) {
        uVar4 = FUN_0ca419b0(uVar10 + unaff_r7[1]);
        iVar6 = func_0x0cbbb1f8();
        iVar8 = FUN_0ca4e8ec(unaff_r4,uVar4,iVar6);
        if (iVar8 == 0) break;
        bVar17 = uVar10 == 0;
        uVar10 = uVar10 - 1;
        if (bVar17) {
          return (byte *)0x0;
        }
      }
      *(uint *)*unaff_r7 = uVar10 - uVar7 * (uVar10 / uVar7);
      pbVar3 = (byte *)0x0;
      unaff_r4 = unaff_r4 + iVar6;
      goto LAB_0ca53316;
    case 0x43:
      pbVar9 = (byte *)0x2;
code_r0x0ca539c6:
      iVar6 = 0;
      unaff_r11 = unaff_r11 | 2;
      pbVar3 = (byte *)(unaff_r7 + 3);
      break;
    case 0x44:
FUN_0ca53804:
      pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4958);
      goto joined_r0x0ca5386e;
    case 0x46:
      pbVar9 = (byte *)0xffffffff;
FUN_0ca539dc:
      puVar11 = unaff_r7 + 5;
      uVar7 = (uint)*unaff_r4;
      if ((uVar7 == 0x2d) || (uVar7 == 0x2b)) {
        *(byte *)(unaff_r7 + 5) = *unaff_r4;
        uVar7 = (uint)unaff_r4[1];
        pbVar15 = (byte *)0x1;
        unaff_r4 = unaff_r4 + 1;
      }
      else {
        pbVar15 = (byte *)0x0;
      }
      pbVar3 = unaff_r4;
      if (uVar7 == 0x30) {
        do {
          unaff_r4 = pbVar3 + 1;
          uVar7 = (uint)*unaff_r4;
          if (9 < uVar7 - 0x30) {
            uVar7 = 0x30;
            unaff_r4 = pbVar3;
            break;
          }
          pbVar3 = unaff_r4;
        } while (uVar7 == 0x30);
code_r0x0ca53a0a:
        if (pbVar15 < pbVar9) {
          pbVar3 = pbVar15 + -1 + (int)puVar11;
          do {
            pbVar15 = pbVar15 + 1;
            unaff_r4 = unaff_r4 + 1;
            pbVar3 = pbVar3 + 1;
            *pbVar3 = (byte)uVar7;
            uVar7 = (uint)*unaff_r4;
            if ((uVar7 == 0) || (pbVar15 == pbVar9)) break;
          } while (pbVar15 != (byte *)0x13);
        }
      }
      else if (uVar7 != 0) goto code_r0x0ca53a0a;
      (pbVar15 + (int)unaff_r7)[0x14] = 0;
      pbVar3 = (byte *)FUN_0ca532d8(puVar11,0x2ccfd778);
      if (pbVar3 == (byte *)0x0) {
        return (byte *)0x0;
      }
      unaff_r4 = unaff_r4 + -((int)((int)puVar11 + (int)pbVar15) - (int)pbVar3);
      goto LAB_0ca53316;
    case 0x47:
FUN_0ca53a64:
      iVar6 = 0;
      pbVar9 = (byte *)0x4;
      pbVar3 = (byte *)(unaff_r7 + 2);
      break;
    case 0x48:
      goto FUN_0ca53786;
    case 0x49:
FUN_0ca53776:
      iVar6 = 0xd;
      uVar4 = 1;
      iVar8 = 0;
      piVar16 = unaff_r8 + 2;
      goto code_r0x0ca536a6;
    case 0x4d:
FUN_0ca53766:
      uVar4 = 0;
      iVar6 = 0x3c;
      iVar8 = 0;
      piVar16 = unaff_r8 + 1;
      goto code_r0x0ca536a6;
    case 0x52:
FUN_0ca53752:
      pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,0x2cc76eb0);
      goto joined_r0x0ca5386e;
    case 0x53:
FUN_0ca5382c:
      uVar4 = 0;
      iVar6 = 0x3d;
      iVar8 = 0;
      piVar16 = unaff_r8;
      goto code_r0x0ca536a6;
    case 0x54:
FUN_0ca53818:
      pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4964);
      goto joined_r0x0ca5386e;
    case 0x55:
    case 0x57:
FUN_0ca53698:
      uVar4 = 0;
      iVar6 = 0x36;
      iVar8 = 0;
      piVar16 = unaff_r7 + 2;
      goto code_r0x0ca536a6;
    case 0x56:
FUN_0ca538a0:
      iVar6 = 0x36;
      uVar4 = 1;
      iVar8 = 0;
      piVar16 = unaff_r7 + 2;
      goto code_r0x0ca536a6;
    case 0x58:
FUN_0ca5389c:
      uVar4 = 0x2002a;
      goto code_r0x0ca5385c;
    case 0x59:
      unaff_r11 = 0;
      iVar6 = 0x76c;
      pbVar9 = (byte *)0x4;
      pbVar3 = (byte *)(unaff_r8 + 5);
      break;
    case 0x5a:
FUN_0ca53874:
      uVar4 = uRam200ee710;
      iVar6 = func_0x0cbbb1f8(uRam200ee710);
      iVar8 = FUN_0ca4eea8(unaff_r4,uVar4,iVar6);
      uVar4 = uRam200ee714;
      if (iVar8 == 0) {
        unaff_r8[8] = 0;
        pbVar3 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar6;
      }
      else {
        iVar6 = func_0x0cbbb1f8(uRam200ee714);
        pbVar3 = (byte *)FUN_0ca4eea8(unaff_r4,uVar4,iVar6);
        if (pbVar3 == (byte *)0x0) {
          unaff_r8[8] = 1;
          unaff_r4 = unaff_r4 + iVar6;
        }
        else {
          bVar1 = *unaff_r4;
          while ((bVar1 | 0x20) < 0x7b) {
            unaff_r4 = unaff_r4 + 1;
            bVar1 = *unaff_r4;
          }
        }
      }
      goto LAB_0ca53316;
    case 99:
FUN_0ca5385a:
      uVar4 = 0x20028;
      goto code_r0x0ca5385c;
    case 100:
    case 0x65:
      goto code_r0x0ca5370c;
    case 0x67:
FUN_0ca539b8:
      iVar6 = 0;
      pbVar9 = (byte *)0x2;
      pbVar3 = (byte *)(unaff_r7 + 2);
      break;
    case 0x6a:
FUN_0ca5384a:
      uVar4 = 1;
      iVar6 = 0x16f;
      iVar8 = 1;
      piVar16 = unaff_r8 + 7;
      goto code_r0x0ca536a6;
    case 0x6d:
FUN_0ca5383a:
      uVar4 = 1;
      iVar6 = 0xd;
      iVar8 = 1;
      piVar16 = unaff_r8 + 4;
      goto code_r0x0ca536a6;
    case 0x6e:
    case 0x74:
FUN_0ca53738:
      if (*unaff_r4 == 0) {
        pbVar3 = (byte *)0x0;
      }
      else {
        do {
          iVar6 = FUN_0ca3e14c();
          if (iVar6 == 0) {
            pbVar3 = (byte *)0x0;
            break;
          }
          unaff_r4 = unaff_r4 + 1;
          pbVar3 = (byte *)(uint)*unaff_r4;
        } while (pbVar3 != (byte *)0x0);
      }
      goto LAB_0ca53316;
    case 0x70:
FUN_0ca538b0:
      uVar4 = FUN_0ca419b0(0x20026);
      iVar6 = func_0x0cbbb1f8();
      iVar8 = FUN_0ca4e8ec(unaff_r4,uVar4,iVar6);
      if (iVar8 == 0) {
        unaff_r8[2] = unaff_r8[2] % 0xc;
        pbVar3 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar6;
      }
      else {
        uVar4 = FUN_0ca419b0(0x20027);
        iVar6 = func_0x0cbbb1f8();
        iVar8 = FUN_0ca4e8ec(unaff_r4,uVar4,iVar6);
        if (iVar8 != 0) {
          return (byte *)0x0;
        }
        unaff_r8[2] = unaff_r8[2] % 0xc + 0xc;
        pbVar3 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar6;
      }
      goto LAB_0ca53316;
    case 0x72:
FUN_0ca5390c:
      uVar4 = 0x2002b;
      goto code_r0x0ca5385c;
    case 0x73:
FUN_0ca538ee:
      uVar7 = (uint)*unaff_r4;
      if (uVar7 == 0x2d) {
        uVar7 = (uint)unaff_r4[1];
        unaff_r4 = unaff_r4 + 1;
      }
      if (9 < uVar7 - 0x30) {
        return (byte *)0x0;
      }
      do {
        unaff_r4 = unaff_r4 + 1;
      } while (*unaff_r4 - 0x30 < 10);
      goto LAB_0ca53316;
    case 0x75:
FUN_0ca539a8:
      iVar6 = 8;
      uVar4 = 1;
      iVar8 = 0;
      piVar16 = unaff_r8 + 6;
      goto code_r0x0ca536a6;
    case 0x77:
FUN_0ca53998:
      uVar4 = 0;
      iVar8 = 0;
      iVar6 = 7;
      piVar16 = unaff_r8 + 6;
      goto code_r0x0ca536a6;
    case 0x78:
FUN_0ca53994:
      uVar4 = 0x20029;
code_r0x0ca5385c:
      uVar4 = FUN_0ca419b0(uVar4);
      pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,uVar4);
joined_r0x0ca5386e:
      unaff_r4 = pbVar3;
      if (pbVar3 == (byte *)0x0) {
        return (byte *)0x0;
      }
      goto LAB_0ca53316;
    case 0x79:
FUN_0ca53910:
      iVar6 = 0;
      pbVar9 = (byte *)0x2;
      unaff_r11 = unaff_r11 | 1;
      pbVar3 = (byte *)(unaff_r7 + 4);
      break;
    case 0x7a:
      goto FUN_0ca53796;
    }
  }
  uVar7 = (uint)*unaff_r4;
  if (uVar7 == 0x2b) {
    uVar7 = (uint)unaff_r4[1];
    bVar17 = false;
    unaff_r4 = unaff_r4 + 1;
  }
  else if (uVar7 == 0x2d) {
    bVar17 = true;
    uVar7 = (uint)unaff_r4[1];
    unaff_r4 = unaff_r4 + 1;
  }
  else {
    bVar17 = false;
  }
  if (9 < uVar7 - 0x30) {
    return (byte *)0x0;
  }
  iVar8 = 0;
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  if (pbVar9 == (byte *)0x0) {
    iVar8 = 0;
    pbVar15 = unaff_r4;
  }
  else {
    pbVar13 = unaff_r4;
    do {
      pbVar14 = pbVar13 + 1;
      pbVar15 = pbVar13;
      if (9 < *pbVar13 - 0x30) break;
      iVar8 = (uint)*pbVar13 + iVar8 * 10 + -0x30;
      *(int *)pbVar3 = iVar8;
      pbVar15 = unaff_r4 + (int)pbVar9;
      pbVar13 = pbVar14;
    } while (unaff_r4 + (int)pbVar9 != pbVar14);
  }
  if (bVar17) {
    iVar8 = -iVar8;
  }
  iVar8 = iVar8 - iVar6;
  *(int *)pbVar3 = iVar8;
  if (iVar8 < 0) {
    return (byte *)0x0;
  }
  unaff_r4 = pbVar15;
  if ((99 < iVar8) && (pbVar9 == (byte *)0x2)) {
    return (byte *)0x0;
  }
  goto LAB_0ca53316;
FUN_0ca53796:
  bVar1 = *unaff_r4;
  if ((bVar1 != 0x2b) && (bVar1 != 0x2d)) {
    return (byte *)0x0;
  }
  if (9 < unaff_r4[2] - 0x30) {
    return (byte *)0x0;
  }
  if (9 < unaff_r4[3] - 0x30) {
    return (byte *)0x0;
  }
  pbVar3 = (byte *)(unaff_r4[4] - 0x30);
  if ((byte *)0x9 < pbVar3) {
    return (byte *)0x0;
  }
  if (9 < unaff_r4[5] - 0x30) {
    return (byte *)0x0;
  }
  iVar6 = (int)pbVar3 * 600 + (unaff_r4[2] - 0x30) * 36000 + (unaff_r4[3] - 0x30) * 0xe10 +
          (unaff_r4[5] - 0x30) * 0x3c;
  if (bVar1 == 0x2d) {
    iVar6 = -iVar6;
  }
  unaff_r8[9] = iVar6;
  unaff_r4 = unaff_r4 + 6;
  goto LAB_0ca53316;
FUN_0ca53786:
  uVar4 = 0;
  iVar6 = 0x18;
  iVar8 = 0;
  piVar16 = unaff_r8 + 2;
code_r0x0ca536a6:
  if (9 < *unaff_r4 - 0x30) {
    return (byte *)0x0;
  }
  goto LAB_0ca536b0;
}


