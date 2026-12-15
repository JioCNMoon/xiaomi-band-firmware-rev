// FUN_0ca539d4 @ 0xca539d4  (thumb)

byte * FUN_0ca539d4(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *unaff_r4;
  byte *unaff_r5;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r7;
  int *unaff_r8;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint unaff_r11;
  int *piVar16;
  bool bVar17;
  
code_r0x0ca539d4:
  pbVar4 = (byte *)0xffffffff;
FUN_0ca539dc:
  puVar11 = unaff_r7 + 5;
  uVar8 = (uint)*unaff_r4;
  if ((uVar8 == 0x2d) || (uVar8 == 0x2b)) {
    *(byte *)(unaff_r7 + 5) = *unaff_r4;
    uVar8 = (uint)unaff_r4[1];
    pbVar12 = (byte *)0x1;
    unaff_r4 = unaff_r4 + 1;
  }
  else {
    pbVar12 = (byte *)0x0;
  }
  pbVar6 = unaff_r4;
  if (uVar8 == 0x30) {
    do {
      unaff_r4 = pbVar6 + 1;
      uVar8 = (uint)*unaff_r4;
      if (9 < uVar8 - 0x30) {
        uVar8 = 0x30;
        unaff_r4 = pbVar6;
        break;
      }
      pbVar6 = unaff_r4;
    } while (uVar8 == 0x30);
LAB_0ca53a0a:
    if (pbVar12 < pbVar4) {
      pbVar6 = pbVar12 + -1 + (int)puVar11;
      do {
        pbVar12 = pbVar12 + 1;
        unaff_r4 = unaff_r4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar6 = (byte)uVar8;
        uVar8 = (uint)*unaff_r4;
        if ((uVar8 == 0) || (pbVar12 == pbVar4)) break;
      } while (pbVar12 != (byte *)0x13);
    }
  }
  else if (uVar8 != 0) goto LAB_0ca53a0a;
  (pbVar12 + (int)unaff_r7)[0x14] = 0;
  pbVar6 = (byte *)FUN_0ca532d8(puVar11,0x2ccfd778);
  if (pbVar6 == (byte *)0x0) {
FUN_0ca53392:
    return (byte *)0x0;
  }
  unaff_r4 = unaff_r4 + -((int)((int)puVar11 + (int)pbVar12) - (int)pbVar6);
LAB_0ca53316:
  while( true ) {
    pbVar4 = (byte *)(uint)*unaff_r5;
    if (pbVar4 == (byte *)0x0) {
      if (unaff_r11 == 0) {
        return unaff_r4;
      }
      iVar7 = unaff_r7[4];
      unaff_r8[5] = iVar7;
      if ((unaff_r11 & 2) == 0) {
        iVar9 = iVar7;
        if (iVar7 < 0x45) {
          iVar9 = iVar7 + 100;
        }
        if (iVar7 < 0x45) {
          unaff_r8[5] = iVar9;
          return unaff_r4;
        }
        return unaff_r4;
      }
      unaff_r8[5] = unaff_r7[3] * 100 + iVar7 + -0x76c;
      return unaff_r4;
    }
    if (pbVar4 == (byte *)0x25) break;
    iVar7 = FUN_0ca3e14c(pbVar4);
    pbVar6 = (byte *)(uint)*unaff_r4;
    if (iVar7 == 0) {
      if (pbVar4 != pbVar6) {
        return (byte *)0x0;
      }
      unaff_r4 = unaff_r4 + 1;
    }
    else {
      while ((pbVar6 != (byte *)0x0 && (pbVar6 = (byte *)FUN_0ca3e14c(), pbVar6 != (byte *)0x0))) {
        unaff_r4 = unaff_r4 + 1;
        pbVar6 = (byte *)(uint)*unaff_r4;
      }
    }
    unaff_r5 = unaff_r5 + 1;
  }
  uVar8 = (uint)unaff_r5[1];
  bVar17 = uVar8 == 0x2b;
  if (bVar17) {
    uVar8 = (uint)unaff_r5[2];
  }
  else {
    pbVar6 = unaff_r5 + 1;
  }
  if (bVar17) {
    pbVar6 = unaff_r5 + 2;
  }
  if (uVar8 - 0x30 < 10) {
    pbVar4 = (byte *)FUN_0ca48634(pbVar6,unaff_r7 + 5,10);
    unaff_r5 = (undefined1 *)unaff_r7[5] + 1;
    pbVar6 = pbVar4;
    switch(*(undefined1 *)unaff_r7[5]) {
    case 0x25:
FUN_0ca537f8:
      bVar1 = *unaff_r4;
      unaff_r4 = unaff_r4 + 1;
      if (bVar1 != 0x25) {
        return (byte *)0x0;
      }
      goto LAB_0ca53316;
    default:
      goto FUN_0ca53392;
    case 0x41:
    case 0x61:
FUN_0ca53726:
      *unaff_r7 = unaff_r8 + 6;
      uVar10 = 0xd;
      uVar8 = 7;
      uVar3 = 0x20000;
      goto LAB_0ca53364;
    case 0x42:
    case 0x62:
    case 0x68:
FUN_0ca53356:
      uVar10 = 0x17;
      uVar8 = 0xc;
      *unaff_r7 = unaff_r8 + 4;
      uVar3 = 0x2000e;
LAB_0ca53364:
      unaff_r7[1] = uVar3;
      while( true ) {
        uVar3 = FUN_0ca419b0(uVar10 + unaff_r7[1]);
        iVar7 = func_0x0cbbb1f8();
        iVar9 = FUN_0ca4e8ec(unaff_r4,uVar3,iVar7);
        if (iVar9 == 0) break;
        bVar17 = uVar10 == 0;
        uVar10 = uVar10 - 1;
        if (bVar17) {
          return (byte *)0x0;
        }
      }
      *(uint *)*unaff_r7 = uVar10 - uVar8 * (uVar10 / uVar8);
      pbVar6 = (byte *)0x0;
      unaff_r4 = unaff_r4 + iVar7;
      goto LAB_0ca53316;
    case 0x43:
      if ((int)pbVar4 < 0) {
        pbVar4 = (byte *)0x2;
      }
code_r0x0ca539c6:
      iVar7 = 0;
      unaff_r11 = unaff_r11 | 2;
      pbVar6 = (byte *)(unaff_r7 + 3);
      goto LAB_0ca5391e;
    case 0x44:
FUN_0ca53804:
      pbVar6 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4958);
      goto joined_r0x0ca5386e;
    case 0x46:
      goto FUN_0ca539dc;
    case 0x47:
      if ((int)pbVar4 < 0) goto FUN_0ca53a64;
      iVar7 = 0;
      pbVar6 = (byte *)(unaff_r7 + 2);
      goto LAB_0ca5391e;
    case 0x48:
FUN_0ca53786:
      uVar3 = 0;
      iVar7 = 0x18;
      iVar9 = 0;
      piVar16 = unaff_r8 + 2;
      break;
    case 0x49:
FUN_0ca53776:
      iVar7 = 0xd;
      uVar3 = 1;
      iVar9 = 0;
      piVar16 = unaff_r8 + 2;
      break;
    case 0x4d:
FUN_0ca53766:
      uVar3 = 0;
      iVar7 = 0x3c;
      iVar9 = 0;
      piVar16 = unaff_r8 + 1;
      break;
    case 0x52:
FUN_0ca53752:
      pbVar6 = (byte *)FUN_0ca532d8(unaff_r4,0x2cc76eb0);
      goto joined_r0x0ca5386e;
    case 0x53:
FUN_0ca5382c:
      uVar3 = 0;
      iVar7 = 0x3d;
      iVar9 = 0;
      piVar16 = unaff_r8;
      break;
    case 0x54:
FUN_0ca53818:
      pbVar6 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4964);
      goto joined_r0x0ca5386e;
    case 0x55:
    case 0x57:
FUN_0ca53698:
      uVar3 = 0;
      iVar7 = 0x36;
      iVar9 = 0;
      piVar16 = unaff_r7 + 2;
      break;
    case 0x56:
FUN_0ca538a0:
      iVar7 = 0x36;
      uVar3 = 1;
      iVar9 = 0;
      piVar16 = unaff_r7 + 2;
      break;
    case 0x58:
FUN_0ca5389c:
      uVar3 = 0x2002a;
      goto LAB_0ca5385c;
    case 0x59:
      unaff_r11 = 0;
      iVar7 = 0x76c;
      if ((int)pbVar4 < 0) {
        pbVar4 = (byte *)0x4;
      }
      pbVar6 = (byte *)(unaff_r8 + 5);
      goto LAB_0ca5391e;
    case 0x5a:
FUN_0ca53874:
      uVar3 = uRam200ee710;
      iVar7 = func_0x0cbbb1f8(uRam200ee710);
      iVar9 = FUN_0ca4eea8(unaff_r4,uVar3,iVar7);
      uVar3 = uRam200ee714;
      if (iVar9 == 0) {
        unaff_r8[8] = 0;
        pbVar6 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar7;
      }
      else {
        iVar7 = func_0x0cbbb1f8(uRam200ee714);
        pbVar6 = (byte *)FUN_0ca4eea8(unaff_r4,uVar3,iVar7);
        if (pbVar6 == (byte *)0x0) {
          unaff_r8[8] = 1;
          unaff_r4 = unaff_r4 + iVar7;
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
      uVar3 = 0x20028;
      goto LAB_0ca5385c;
    case 100:
    case 0x65:
FUN_0ca5370c:
      piVar16 = unaff_r8 + 3;
      if (9 < *unaff_r4 - 0x30) {
        return (byte *)0x0;
      }
      iVar7 = 0x20;
      uVar3 = 1;
      iVar9 = 0;
      goto LAB_0ca536b0;
    case 0x67:
FUN_0ca539b8:
      iVar7 = 0;
      pbVar4 = (byte *)0x2;
      pbVar6 = (byte *)(unaff_r7 + 2);
      goto LAB_0ca5391e;
    case 0x6a:
FUN_0ca5384a:
      uVar3 = 1;
      iVar7 = 0x16f;
      iVar9 = 1;
      piVar16 = unaff_r8 + 7;
      break;
    case 0x6d:
FUN_0ca5383a:
      uVar3 = 1;
      iVar7 = 0xd;
      iVar9 = 1;
      piVar16 = unaff_r8 + 4;
      break;
    case 0x6e:
    case 0x74:
FUN_0ca53738:
      if (*unaff_r4 == 0) {
        pbVar6 = (byte *)0x0;
      }
      else {
        do {
          iVar7 = FUN_0ca3e14c();
          if (iVar7 == 0) {
            pbVar6 = (byte *)0x0;
            break;
          }
          unaff_r4 = unaff_r4 + 1;
          pbVar6 = (byte *)(uint)*unaff_r4;
        } while (pbVar6 != (byte *)0x0);
      }
      goto LAB_0ca53316;
    case 0x70:
FUN_0ca538b0:
      uVar3 = FUN_0ca419b0(0x20026);
      iVar7 = func_0x0cbbb1f8();
      iVar9 = FUN_0ca4e8ec(unaff_r4,uVar3,iVar7);
      if (iVar9 == 0) {
        unaff_r8[2] = unaff_r8[2] % 0xc;
        pbVar6 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar7;
      }
      else {
        uVar3 = FUN_0ca419b0(0x20027);
        iVar7 = func_0x0cbbb1f8();
        iVar9 = FUN_0ca4e8ec(unaff_r4,uVar3,iVar7);
        if (iVar9 != 0) {
          return (byte *)0x0;
        }
        unaff_r8[2] = unaff_r8[2] % 0xc + 0xc;
        pbVar6 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar7;
      }
      goto LAB_0ca53316;
    case 0x72:
FUN_0ca5390c:
      uVar3 = 0x2002b;
      goto LAB_0ca5385c;
    case 0x73:
FUN_0ca538ee:
      uVar8 = (uint)*unaff_r4;
      if (uVar8 == 0x2d) {
        uVar8 = (uint)unaff_r4[1];
        unaff_r4 = unaff_r4 + 1;
      }
      if (9 < uVar8 - 0x30) {
        return (byte *)0x0;
      }
      do {
        unaff_r4 = unaff_r4 + 1;
      } while (*unaff_r4 - 0x30 < 10);
      goto LAB_0ca53316;
    case 0x75:
FUN_0ca539a8:
      iVar7 = 8;
      uVar3 = 1;
      iVar9 = 0;
      piVar16 = unaff_r8 + 6;
      break;
    case 0x77:
FUN_0ca53998:
      uVar3 = 0;
      iVar9 = 0;
      iVar7 = 7;
      piVar16 = unaff_r8 + 6;
      break;
    case 0x78:
FUN_0ca53994:
      uVar3 = 0x20029;
LAB_0ca5385c:
      uVar3 = FUN_0ca419b0(uVar3);
      pbVar6 = (byte *)FUN_0ca532d8(unaff_r4,uVar3);
joined_r0x0ca5386e:
      unaff_r4 = pbVar6;
      if (pbVar6 == (byte *)0x0) {
        return (byte *)0x0;
      }
      goto LAB_0ca53316;
    case 0x79:
FUN_0ca53910:
      iVar7 = 0;
      pbVar4 = (byte *)0x2;
      unaff_r11 = unaff_r11 | 1;
      pbVar6 = (byte *)(unaff_r7 + 4);
LAB_0ca5391e:
      uVar8 = (uint)*unaff_r4;
      if (uVar8 == 0x2b) {
        uVar8 = (uint)unaff_r4[1];
        bVar17 = false;
        unaff_r4 = unaff_r4 + 1;
      }
      else if (uVar8 == 0x2d) {
        bVar17 = true;
        uVar8 = (uint)unaff_r4[1];
        unaff_r4 = unaff_r4 + 1;
      }
      else {
        bVar17 = false;
      }
      if (9 < uVar8 - 0x30) {
        return (byte *)0x0;
      }
      iVar9 = 0;
      pbVar6[0] = 0;
      pbVar6[1] = 0;
      pbVar6[2] = 0;
      pbVar6[3] = 0;
      if (pbVar4 == (byte *)0x0) {
        iVar9 = 0;
        pbVar12 = unaff_r4;
      }
      else {
        pbVar14 = unaff_r4;
        do {
          pbVar15 = pbVar14 + 1;
          pbVar12 = pbVar14;
          if (9 < *pbVar14 - 0x30) break;
          iVar9 = (uint)*pbVar14 + iVar9 * 10 + -0x30;
          *(int *)pbVar6 = iVar9;
          pbVar12 = unaff_r4 + (int)pbVar4;
          pbVar14 = pbVar15;
        } while (unaff_r4 + (int)pbVar4 != pbVar15);
      }
      if (bVar17) {
        iVar9 = -iVar9;
      }
      iVar9 = iVar9 - iVar7;
      *(int *)pbVar6 = iVar9;
      if (iVar9 < 0) {
        return (byte *)0x0;
      }
      unaff_r4 = pbVar12;
      if ((99 < iVar9) && (pbVar4 == (byte *)0x2)) {
        return (byte *)0x0;
      }
      goto LAB_0ca53316;
    case 0x7a:
      goto FUN_0ca53796;
    }
    if (9 < *unaff_r4 - 0x30) {
      return (byte *)0x0;
    }
LAB_0ca536b0:
    iVar5 = 0;
    *piVar16 = 0;
    unaff_r7[1] = uVar3;
    pbVar4 = (byte *)0x1;
    do {
      pbVar6 = (byte *)((int)pbVar4 * 10);
      pbVar12 = unaff_r4 + 1;
      if (9 < *unaff_r4 - 0x30) {
        iVar13 = unaff_r7[1];
        pbVar12 = unaff_r4;
        goto LAB_0ca536f4;
      }
      iVar5 = (uint)*unaff_r4 + iVar5 * 10 + -0x30;
      iVar13 = (int)pbVar4 * 10;
      iVar2 = (int)pbVar4 * -10;
      *piVar16 = iVar5;
      pbVar4 = pbVar6;
      unaff_r4 = pbVar12;
    } while (iVar7 + iVar2 < 0 == SBORROW4(iVar7,iVar13));
    iVar13 = unaff_r7[1];
LAB_0ca536f4:
    if (iVar5 < iVar13) {
      return (byte *)0x0;
    }
    if (iVar7 < iVar5) {
      return (byte *)0x0;
    }
    *piVar16 = iVar5 - iVar9;
    unaff_r4 = pbVar12;
    goto LAB_0ca53316;
  }
  unaff_r5 = pbVar6 + 1;
  switch(uVar8) {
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
    pbVar4 = (byte *)0x2;
    goto code_r0x0ca539c6;
  case 0x44:
    goto FUN_0ca53804;
  case 0x46:
    goto code_r0x0ca539d4;
  case 0x47:
FUN_0ca53a64:
    iVar7 = 0;
    pbVar4 = (byte *)0x4;
    pbVar6 = (byte *)(unaff_r7 + 2);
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
    iVar7 = 0x76c;
    pbVar4 = (byte *)0x4;
    pbVar6 = (byte *)(unaff_r8 + 5);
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
  goto LAB_0ca5391e;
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
  pbVar6 = (byte *)(unaff_r4[4] - 0x30);
  if ((byte *)0x9 < pbVar6) {
    return (byte *)0x0;
  }
  if (9 < unaff_r4[5] - 0x30) {
    return (byte *)0x0;
  }
  iVar7 = (int)pbVar6 * 600 + (unaff_r4[2] - 0x30) * 36000 + (unaff_r4[3] - 0x30) * 0xe10 +
          (unaff_r4[5] - 0x30) * 0x3c;
  if (bVar1 == 0x2d) {
    iVar7 = -iVar7;
  }
  unaff_r8[9] = iVar7;
  unaff_r4 = unaff_r4 + 6;
  goto LAB_0ca53316;
}


