// FUN_0ca53356 @ 0xca53356  (thumb)

byte * FUN_0ca53356(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *pbVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint unaff_r11;
  byte *pbVar15;
  int *piVar16;
  bool bVar17;
  
code_r0x0ca53356:
  uVar9 = 0x17;
  uVar11 = 0xc;
  *unaff_r7 = unaff_r8 + 4;
  uVar7 = 0x2000e;
code_r0x0ca53364:
  unaff_r7[1] = uVar7;
  while( true ) {
    uVar7 = FUN_0ca419b0(uVar9 + unaff_r7[1]);
    iVar4 = func_0x0cbbb1f8();
    iVar5 = FUN_0ca4e8ec(unaff_r4,uVar7,iVar4);
    if (iVar5 == 0) break;
    bVar17 = uVar9 == 0;
    uVar9 = uVar9 - 1;
    if (bVar17) {
      return (byte *)0x0;
    }
  }
  *(uint *)*unaff_r7 = uVar9 - uVar11 * (uVar9 / uVar11);
  pbVar3 = (byte *)0x0;
  unaff_r4 = unaff_r4 + iVar4;
LAB_0ca53316:
  while( true ) {
    pbVar8 = (byte *)(uint)*unaff_r5;
    if (pbVar8 == (byte *)0x0) {
      if (unaff_r11 == 0) {
        return unaff_r4;
      }
      iVar4 = unaff_r7[4];
      unaff_r8[5] = iVar4;
      if ((unaff_r11 & 2) == 0) {
        iVar5 = iVar4;
        if (iVar4 < 0x45) {
          iVar5 = iVar4 + 100;
        }
        if (iVar4 < 0x45) {
          unaff_r8[5] = iVar5;
          return unaff_r4;
        }
        return unaff_r4;
      }
      unaff_r8[5] = unaff_r7[3] * 100 + iVar4 + -0x76c;
      return unaff_r4;
    }
    if (pbVar8 == (byte *)0x25) break;
    iVar4 = FUN_0ca3e14c(pbVar8);
    pbVar3 = (byte *)(uint)*unaff_r4;
    if (iVar4 == 0) {
      if (pbVar8 != pbVar3) {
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
  uVar11 = (uint)unaff_r5[1];
  bVar17 = uVar11 == 0x2b;
  if (bVar17) {
    uVar11 = (uint)unaff_r5[2];
  }
  else {
    pbVar3 = unaff_r5 + 1;
  }
  if (bVar17) {
    pbVar3 = unaff_r5 + 2;
  }
  if (uVar11 - 0x30 < 10) {
    pbVar8 = (byte *)FUN_0ca48634(pbVar3,unaff_r7 + 5,10);
    unaff_r5 = (undefined1 *)unaff_r7[5] + 1;
    pbVar3 = pbVar8;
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
      goto FUN_0ca53726;
    case 0x42:
    case 0x62:
    case 0x68:
      goto code_r0x0ca53356;
    case 0x43:
      if ((int)pbVar8 < 0) {
        pbVar8 = (byte *)0x2;
      }
code_r0x0ca539c6:
      iVar4 = 0;
      unaff_r11 = unaff_r11 | 2;
      pbVar3 = (byte *)(unaff_r7 + 3);
      goto code_r0x0ca5391e;
    case 0x44:
FUN_0ca53804:
      pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4958);
      goto joined_r0x0ca5386e;
    case 0x46:
FUN_0ca539dc:
      puVar10 = unaff_r7 + 5;
      uVar11 = (uint)*unaff_r4;
      if ((uVar11 == 0x2d) || (uVar11 == 0x2b)) {
        *(byte *)(unaff_r7 + 5) = *unaff_r4;
        uVar11 = (uint)unaff_r4[1];
        pbVar15 = (byte *)0x1;
        unaff_r4 = unaff_r4 + 1;
      }
      else {
        pbVar15 = (byte *)0x0;
      }
      pbVar3 = unaff_r4;
      if (uVar11 == 0x30) {
        do {
          unaff_r4 = pbVar3 + 1;
          uVar11 = (uint)*unaff_r4;
          if (9 < uVar11 - 0x30) {
            uVar11 = 0x30;
            unaff_r4 = pbVar3;
            break;
          }
          pbVar3 = unaff_r4;
        } while (uVar11 == 0x30);
code_r0x0ca53a0a:
        if (pbVar15 < pbVar8) {
          pbVar3 = pbVar15 + -1 + (int)puVar10;
          do {
            pbVar15 = pbVar15 + 1;
            unaff_r4 = unaff_r4 + 1;
            pbVar3 = pbVar3 + 1;
            *pbVar3 = (byte)uVar11;
            uVar11 = (uint)*unaff_r4;
            if ((uVar11 == 0) || (pbVar15 == pbVar8)) break;
          } while (pbVar15 != (byte *)0x13);
        }
      }
      else if (uVar11 != 0) goto code_r0x0ca53a0a;
      (pbVar15 + (int)unaff_r7)[0x14] = 0;
      pbVar3 = (byte *)FUN_0ca532d8(puVar10,0x2ccfd778);
      if (pbVar3 == (byte *)0x0) {
        return (byte *)0x0;
      }
      unaff_r4 = unaff_r4 + -((int)((int)puVar10 + (int)pbVar15) - (int)pbVar3);
      goto LAB_0ca53316;
    case 0x47:
      if ((int)pbVar8 < 0) goto FUN_0ca53a64;
      iVar4 = 0;
      pbVar3 = (byte *)(unaff_r7 + 2);
      goto code_r0x0ca5391e;
    case 0x48:
FUN_0ca53786:
      uVar7 = 0;
      iVar4 = 0x18;
      iVar5 = 0;
      piVar16 = unaff_r8 + 2;
      break;
    case 0x49:
FUN_0ca53776:
      iVar4 = 0xd;
      uVar7 = 1;
      iVar5 = 0;
      piVar16 = unaff_r8 + 2;
      break;
    case 0x4d:
FUN_0ca53766:
      uVar7 = 0;
      iVar4 = 0x3c;
      iVar5 = 0;
      piVar16 = unaff_r8 + 1;
      break;
    case 0x52:
FUN_0ca53752:
      pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,0x2cc76eb0);
      goto joined_r0x0ca5386e;
    case 0x53:
FUN_0ca5382c:
      uVar7 = 0;
      iVar4 = 0x3d;
      iVar5 = 0;
      piVar16 = unaff_r8;
      break;
    case 0x54:
FUN_0ca53818:
      pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4964);
      goto joined_r0x0ca5386e;
    case 0x55:
    case 0x57:
FUN_0ca53698:
      uVar7 = 0;
      iVar4 = 0x36;
      iVar5 = 0;
      piVar16 = unaff_r7 + 2;
      break;
    case 0x56:
FUN_0ca538a0:
      iVar4 = 0x36;
      uVar7 = 1;
      iVar5 = 0;
      piVar16 = unaff_r7 + 2;
      break;
    case 0x58:
FUN_0ca5389c:
      uVar7 = 0x2002a;
      goto code_r0x0ca5385c;
    case 0x59:
      unaff_r11 = 0;
      iVar4 = 0x76c;
      if ((int)pbVar8 < 0) {
        pbVar8 = (byte *)0x4;
      }
      pbVar3 = (byte *)(unaff_r8 + 5);
      goto code_r0x0ca5391e;
    case 0x5a:
FUN_0ca53874:
      uVar7 = uRam200ee710;
      iVar4 = func_0x0cbbb1f8(uRam200ee710);
      iVar5 = FUN_0ca4eea8(unaff_r4,uVar7,iVar4);
      uVar7 = uRam200ee714;
      if (iVar5 == 0) {
        unaff_r8[8] = 0;
        pbVar3 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar4;
      }
      else {
        iVar4 = func_0x0cbbb1f8(uRam200ee714);
        pbVar3 = (byte *)FUN_0ca4eea8(unaff_r4,uVar7,iVar4);
        if (pbVar3 == (byte *)0x0) {
          unaff_r8[8] = 1;
          unaff_r4 = unaff_r4 + iVar4;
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
      uVar7 = 0x20028;
      goto code_r0x0ca5385c;
    case 100:
    case 0x65:
FUN_0ca5370c:
      piVar16 = unaff_r8 + 3;
      if (9 < *unaff_r4 - 0x30) {
        return (byte *)0x0;
      }
      iVar4 = 0x20;
      uVar7 = 1;
      iVar5 = 0;
      goto code_r0x0ca536b0;
    case 0x67:
FUN_0ca539b8:
      iVar4 = 0;
      pbVar8 = (byte *)0x2;
      pbVar3 = (byte *)(unaff_r7 + 2);
      goto code_r0x0ca5391e;
    case 0x6a:
FUN_0ca5384a:
      uVar7 = 1;
      iVar4 = 0x16f;
      iVar5 = 1;
      piVar16 = unaff_r8 + 7;
      break;
    case 0x6d:
FUN_0ca5383a:
      uVar7 = 1;
      iVar4 = 0xd;
      iVar5 = 1;
      piVar16 = unaff_r8 + 4;
      break;
    case 0x6e:
    case 0x74:
FUN_0ca53738:
      if (*unaff_r4 == 0) {
        pbVar3 = (byte *)0x0;
      }
      else {
        do {
          iVar4 = FUN_0ca3e14c();
          if (iVar4 == 0) {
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
      uVar7 = FUN_0ca419b0(0x20026);
      iVar4 = func_0x0cbbb1f8();
      iVar5 = FUN_0ca4e8ec(unaff_r4,uVar7,iVar4);
      if (iVar5 == 0) {
        unaff_r8[2] = unaff_r8[2] % 0xc;
        pbVar3 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar4;
      }
      else {
        uVar7 = FUN_0ca419b0(0x20027);
        iVar4 = func_0x0cbbb1f8();
        iVar5 = FUN_0ca4e8ec(unaff_r4,uVar7,iVar4);
        if (iVar5 != 0) {
          return (byte *)0x0;
        }
        unaff_r8[2] = unaff_r8[2] % 0xc + 0xc;
        pbVar3 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar4;
      }
      goto LAB_0ca53316;
    case 0x72:
FUN_0ca5390c:
      uVar7 = 0x2002b;
      goto code_r0x0ca5385c;
    case 0x73:
FUN_0ca538ee:
      uVar11 = (uint)*unaff_r4;
      if (uVar11 == 0x2d) {
        uVar11 = (uint)unaff_r4[1];
        unaff_r4 = unaff_r4 + 1;
      }
      if (9 < uVar11 - 0x30) {
        return (byte *)0x0;
      }
      do {
        unaff_r4 = unaff_r4 + 1;
      } while (*unaff_r4 - 0x30 < 10);
      goto LAB_0ca53316;
    case 0x75:
FUN_0ca539a8:
      iVar4 = 8;
      uVar7 = 1;
      iVar5 = 0;
      piVar16 = unaff_r8 + 6;
      break;
    case 0x77:
FUN_0ca53998:
      uVar7 = 0;
      iVar5 = 0;
      iVar4 = 7;
      piVar16 = unaff_r8 + 6;
      break;
    case 0x78:
FUN_0ca53994:
      uVar7 = 0x20029;
code_r0x0ca5385c:
      uVar7 = FUN_0ca419b0(uVar7);
      pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,uVar7);
joined_r0x0ca5386e:
      unaff_r4 = pbVar3;
      if (pbVar3 == (byte *)0x0) {
FUN_0ca53392:
        return (byte *)0x0;
      }
      goto LAB_0ca53316;
    case 0x79:
FUN_0ca53910:
      iVar4 = 0;
      pbVar8 = (byte *)0x2;
      unaff_r11 = unaff_r11 | 1;
      pbVar3 = (byte *)(unaff_r7 + 4);
      goto code_r0x0ca5391e;
    case 0x7a:
      goto FUN_0ca53796;
    }
    if (9 < *unaff_r4 - 0x30) {
      return (byte *)0x0;
    }
code_r0x0ca536b0:
    iVar6 = 0;
    *piVar16 = 0;
    unaff_r7[1] = uVar7;
    pbVar8 = (byte *)0x1;
    do {
      pbVar3 = (byte *)((int)pbVar8 * 10);
      pbVar15 = unaff_r4 + 1;
      if (9 < *unaff_r4 - 0x30) {
        iVar12 = unaff_r7[1];
        pbVar15 = unaff_r4;
        goto code_r0x0ca536f4;
      }
      iVar6 = (uint)*unaff_r4 + iVar6 * 10 + -0x30;
      iVar12 = (int)pbVar8 * 10;
      iVar2 = (int)pbVar8 * -10;
      *piVar16 = iVar6;
      pbVar8 = pbVar3;
      unaff_r4 = pbVar15;
    } while (iVar4 + iVar2 < 0 == SBORROW4(iVar4,iVar12));
    iVar12 = unaff_r7[1];
code_r0x0ca536f4:
    if (iVar6 < iVar12) {
      return (byte *)0x0;
    }
    if (iVar4 < iVar6) {
      return (byte *)0x0;
    }
    *piVar16 = iVar6 - iVar5;
    unaff_r4 = pbVar15;
    goto LAB_0ca53316;
  }
  unaff_r5 = pbVar3 + 1;
  switch(uVar11) {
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
    goto code_r0x0ca53356;
  case 0x43:
    pbVar8 = (byte *)0x2;
    goto code_r0x0ca539c6;
  case 0x44:
    goto FUN_0ca53804;
  case 0x46:
    pbVar8 = (byte *)0xffffffff;
    goto FUN_0ca539dc;
  case 0x47:
FUN_0ca53a64:
    iVar4 = 0;
    pbVar8 = (byte *)0x4;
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
    iVar4 = 0x76c;
    pbVar8 = (byte *)0x4;
    pbVar3 = (byte *)(unaff_r8 + 5);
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
  uVar11 = (uint)*unaff_r4;
  if (uVar11 == 0x2b) {
    uVar11 = (uint)unaff_r4[1];
    bVar17 = false;
    unaff_r4 = unaff_r4 + 1;
  }
  else if (uVar11 == 0x2d) {
    bVar17 = true;
    uVar11 = (uint)unaff_r4[1];
    unaff_r4 = unaff_r4 + 1;
  }
  else {
    bVar17 = false;
  }
  if (9 < uVar11 - 0x30) {
    return (byte *)0x0;
  }
  iVar5 = 0;
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  if (pbVar8 == (byte *)0x0) {
    iVar5 = 0;
    pbVar15 = unaff_r4;
  }
  else {
    pbVar13 = unaff_r4;
    do {
      pbVar14 = pbVar13 + 1;
      pbVar15 = pbVar13;
      if (9 < *pbVar13 - 0x30) break;
      iVar5 = (uint)*pbVar13 + iVar5 * 10 + -0x30;
      *(int *)pbVar3 = iVar5;
      pbVar15 = unaff_r4 + (int)pbVar8;
      pbVar13 = pbVar14;
    } while (unaff_r4 + (int)pbVar8 != pbVar14);
  }
  if (bVar17) {
    iVar5 = -iVar5;
  }
  iVar5 = iVar5 - iVar4;
  *(int *)pbVar3 = iVar5;
  if (iVar5 < 0) {
    return (byte *)0x0;
  }
  unaff_r4 = pbVar15;
  if ((99 < iVar5) && (pbVar8 == (byte *)0x2)) {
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
  iVar4 = (int)pbVar3 * 600 + (unaff_r4[2] - 0x30) * 36000 + (unaff_r4[3] - 0x30) * 0xe10 +
          (unaff_r4[5] - 0x30) * 0x3c;
  if (bVar1 == 0x2d) {
    iVar4 = -iVar4;
  }
  unaff_r8[9] = iVar4;
  unaff_r4 = unaff_r4 + 6;
  goto LAB_0ca53316;
FUN_0ca53726:
  *unaff_r7 = unaff_r8 + 6;
  uVar9 = 0xd;
  uVar11 = 7;
  uVar7 = 0x20000;
  goto code_r0x0ca53364;
}


