// FUN_0ca537f8 @ 0xca537f8  (thumb)

byte * FUN_0ca537f8(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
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
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  uint unaff_r11;
  int *piVar15;
  bool bVar16;
  
code_r0x0ca537f8:
  bVar1 = *unaff_r4;
  unaff_r4 = unaff_r4 + 1;
  if (bVar1 != 0x25) {
FUN_0ca53392:
    return (byte *)0x0;
  }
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
    param_1 = (byte *)(uint)*unaff_r4;
    if (iVar6 == 0) {
      if (pbVar9 != param_1) {
        return (byte *)0x0;
      }
      unaff_r4 = unaff_r4 + 1;
    }
    else {
      while ((param_1 != (byte *)0x0 && (param_1 = (byte *)FUN_0ca3e14c(), param_1 != (byte *)0x0)))
      {
        unaff_r4 = unaff_r4 + 1;
        param_1 = (byte *)(uint)*unaff_r4;
      }
    }
    unaff_r5 = unaff_r5 + 1;
  }
  uVar7 = (uint)unaff_r5[1];
  bVar16 = uVar7 == 0x2b;
  if (bVar16) {
    uVar7 = (uint)unaff_r5[2];
  }
  else {
    param_1 = unaff_r5 + 1;
  }
  if (bVar16) {
    param_1 = unaff_r5 + 2;
  }
  if (uVar7 - 0x30 < 10) {
    pbVar9 = (byte *)FUN_0ca48634(param_1,unaff_r7 + 5,10);
    unaff_r5 = (undefined1 *)unaff_r7[5] + 1;
    param_1 = pbVar9;
    switch(*(undefined1 *)unaff_r7[5]) {
    case 0x25:
      goto code_r0x0ca537f8;
    default:
      goto FUN_0ca53392;
    case 0x41:
    case 0x61:
FUN_0ca53726:
      *unaff_r7 = unaff_r8 + 6;
      uVar10 = 0xd;
      uVar7 = 7;
      uVar3 = 0x20000;
      goto LAB_0ca53364;
    case 0x42:
    case 0x62:
    case 0x68:
FUN_0ca53356:
      uVar10 = 0x17;
      uVar7 = 0xc;
      *unaff_r7 = unaff_r8 + 4;
      uVar3 = 0x2000e;
LAB_0ca53364:
      unaff_r7[1] = uVar3;
      while( true ) {
        uVar3 = FUN_0ca419b0(uVar10 + unaff_r7[1]);
        iVar6 = func_0x0cbbb1f8();
        iVar8 = FUN_0ca4e8ec(unaff_r4,uVar3,iVar6);
        if (iVar8 == 0) break;
        bVar16 = uVar10 == 0;
        uVar10 = uVar10 - 1;
        if (bVar16) {
          return (byte *)0x0;
        }
      }
      unaff_r4 = unaff_r4 + iVar6;
      *(uint *)*unaff_r7 = uVar10 - uVar7 * (uVar10 / uVar7);
      param_1 = (byte *)0x0;
      goto LAB_0ca53316;
    case 0x43:
      if ((int)pbVar9 < 0) {
        pbVar9 = (byte *)0x2;
      }
code_r0x0ca539c6:
      iVar6 = 0;
      unaff_r11 = unaff_r11 | 2;
      param_1 = (byte *)(unaff_r7 + 3);
      goto code_r0x0ca5391e;
    case 0x44:
FUN_0ca53804:
      param_1 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4958);
      goto joined_r0x0ca5386e;
    case 0x46:
FUN_0ca539dc:
      puVar11 = unaff_r7 + 5;
      uVar7 = (uint)*unaff_r4;
      if ((uVar7 == 0x2d) || (uVar7 == 0x2b)) {
        *(byte *)(unaff_r7 + 5) = *unaff_r4;
        uVar7 = (uint)unaff_r4[1];
        pbVar12 = (byte *)0x1;
        unaff_r4 = unaff_r4 + 1;
      }
      else {
        pbVar12 = (byte *)0x0;
      }
      pbVar5 = unaff_r4;
      if (uVar7 == 0x30) {
        do {
          unaff_r4 = pbVar5 + 1;
          uVar7 = (uint)*unaff_r4;
          if (9 < uVar7 - 0x30) {
            uVar7 = 0x30;
            unaff_r4 = pbVar5;
            break;
          }
          pbVar5 = unaff_r4;
        } while (uVar7 == 0x30);
code_r0x0ca53a0a:
        if (pbVar12 < pbVar9) {
          pbVar5 = pbVar12 + -1 + (int)puVar11;
          do {
            pbVar12 = pbVar12 + 1;
            unaff_r4 = unaff_r4 + 1;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = (byte)uVar7;
            uVar7 = (uint)*unaff_r4;
            if ((uVar7 == 0) || (pbVar12 == pbVar9)) break;
          } while (pbVar12 != (byte *)0x13);
        }
      }
      else if (uVar7 != 0) goto code_r0x0ca53a0a;
      (pbVar12 + (int)unaff_r7)[0x14] = 0;
      param_1 = (byte *)FUN_0ca532d8(puVar11,0x2ccfd778);
      if (param_1 == (byte *)0x0) {
        return (byte *)0x0;
      }
      unaff_r4 = unaff_r4 + -((int)((int)puVar11 + (int)pbVar12) - (int)param_1);
      goto LAB_0ca53316;
    case 0x47:
      if ((int)pbVar9 < 0) goto FUN_0ca53a64;
      iVar6 = 0;
      param_1 = (byte *)(unaff_r7 + 2);
      goto code_r0x0ca5391e;
    case 0x48:
FUN_0ca53786:
      uVar3 = 0;
      iVar6 = 0x18;
      iVar8 = 0;
      piVar15 = unaff_r8 + 2;
      break;
    case 0x49:
FUN_0ca53776:
      iVar6 = 0xd;
      uVar3 = 1;
      iVar8 = 0;
      piVar15 = unaff_r8 + 2;
      break;
    case 0x4d:
FUN_0ca53766:
      uVar3 = 0;
      iVar6 = 0x3c;
      iVar8 = 0;
      piVar15 = unaff_r8 + 1;
      break;
    case 0x52:
FUN_0ca53752:
      param_1 = (byte *)FUN_0ca532d8(unaff_r4,0x2cc76eb0);
      goto joined_r0x0ca5386e;
    case 0x53:
FUN_0ca5382c:
      uVar3 = 0;
      iVar6 = 0x3d;
      iVar8 = 0;
      piVar15 = unaff_r8;
      break;
    case 0x54:
FUN_0ca53818:
      param_1 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4964);
      goto joined_r0x0ca5386e;
    case 0x55:
    case 0x57:
FUN_0ca53698:
      uVar3 = 0;
      iVar6 = 0x36;
      iVar8 = 0;
      piVar15 = unaff_r7 + 2;
      break;
    case 0x56:
FUN_0ca538a0:
      iVar6 = 0x36;
      uVar3 = 1;
      iVar8 = 0;
      piVar15 = unaff_r7 + 2;
      break;
    case 0x58:
FUN_0ca5389c:
      uVar3 = 0x2002a;
      goto code_r0x0ca5385c;
    case 0x59:
      unaff_r11 = 0;
      iVar6 = 0x76c;
      if ((int)pbVar9 < 0) {
        pbVar9 = (byte *)0x4;
      }
      param_1 = (byte *)(unaff_r8 + 5);
      goto code_r0x0ca5391e;
    case 0x5a:
FUN_0ca53874:
      uVar3 = uRam200ee710;
      iVar6 = func_0x0cbbb1f8(uRam200ee710);
      iVar8 = FUN_0ca4eea8(unaff_r4,uVar3,iVar6);
      uVar3 = uRam200ee714;
      if (iVar8 == 0) {
        unaff_r8[8] = 0;
        unaff_r4 = unaff_r4 + iVar6;
        param_1 = (byte *)0x0;
      }
      else {
        iVar6 = func_0x0cbbb1f8(uRam200ee714);
        param_1 = (byte *)FUN_0ca4eea8(unaff_r4,uVar3,iVar6);
        if (param_1 == (byte *)0x0) {
          unaff_r4 = unaff_r4 + iVar6;
          unaff_r8[8] = 1;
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
      goto code_r0x0ca5385c;
    case 100:
    case 0x65:
FUN_0ca5370c:
      piVar15 = unaff_r8 + 3;
      if (9 < *unaff_r4 - 0x30) {
        return (byte *)0x0;
      }
      iVar6 = 0x20;
      uVar3 = 1;
      iVar8 = 0;
      goto LAB_0ca536b0;
    case 0x67:
FUN_0ca539b8:
      iVar6 = 0;
      pbVar9 = (byte *)0x2;
      param_1 = (byte *)(unaff_r7 + 2);
      goto code_r0x0ca5391e;
    case 0x6a:
FUN_0ca5384a:
      uVar3 = 1;
      iVar6 = 0x16f;
      iVar8 = 1;
      piVar15 = unaff_r8 + 7;
      break;
    case 0x6d:
FUN_0ca5383a:
      uVar3 = 1;
      iVar6 = 0xd;
      iVar8 = 1;
      piVar15 = unaff_r8 + 4;
      break;
    case 0x6e:
    case 0x74:
FUN_0ca53738:
      if (*unaff_r4 == 0) {
        param_1 = (byte *)0x0;
      }
      else {
        do {
          iVar6 = FUN_0ca3e14c();
          if (iVar6 == 0) {
            param_1 = (byte *)0x0;
            break;
          }
          unaff_r4 = unaff_r4 + 1;
          param_1 = (byte *)(uint)*unaff_r4;
        } while (param_1 != (byte *)0x0);
      }
      goto LAB_0ca53316;
    case 0x70:
FUN_0ca538b0:
      uVar3 = FUN_0ca419b0(0x20026);
      iVar6 = func_0x0cbbb1f8();
      iVar8 = FUN_0ca4e8ec(unaff_r4,uVar3,iVar6);
      if (iVar8 == 0) {
        unaff_r4 = unaff_r4 + iVar6;
        unaff_r8[2] = unaff_r8[2] % 0xc;
        param_1 = (byte *)0x0;
      }
      else {
        uVar3 = FUN_0ca419b0(0x20027);
        iVar6 = func_0x0cbbb1f8();
        iVar8 = FUN_0ca4e8ec(unaff_r4,uVar3,iVar6);
        if (iVar8 != 0) {
          return (byte *)0x0;
        }
        unaff_r4 = unaff_r4 + iVar6;
        unaff_r8[2] = unaff_r8[2] % 0xc + 0xc;
        param_1 = (byte *)0x0;
      }
      goto LAB_0ca53316;
    case 0x72:
FUN_0ca5390c:
      uVar3 = 0x2002b;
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
      uVar3 = 1;
      iVar8 = 0;
      piVar15 = unaff_r8 + 6;
      break;
    case 0x77:
FUN_0ca53998:
      uVar3 = 0;
      iVar8 = 0;
      iVar6 = 7;
      piVar15 = unaff_r8 + 6;
      break;
    case 0x78:
FUN_0ca53994:
      uVar3 = 0x20029;
code_r0x0ca5385c:
      uVar3 = FUN_0ca419b0(uVar3);
      param_1 = (byte *)FUN_0ca532d8(unaff_r4,uVar3);
joined_r0x0ca5386e:
      unaff_r4 = param_1;
      if (param_1 == (byte *)0x0) {
        return (byte *)0x0;
      }
      goto LAB_0ca53316;
    case 0x79:
FUN_0ca53910:
      iVar6 = 0;
      pbVar9 = (byte *)0x2;
      unaff_r11 = unaff_r11 | 1;
      param_1 = (byte *)(unaff_r7 + 4);
      goto code_r0x0ca5391e;
    case 0x7a:
      goto FUN_0ca53796;
    }
    if (9 < *unaff_r4 - 0x30) {
      return (byte *)0x0;
    }
LAB_0ca536b0:
    iVar4 = 0;
    *piVar15 = 0;
    unaff_r7[1] = uVar3;
    pbVar9 = (byte *)0x1;
    pbVar12 = unaff_r4;
    do {
      param_1 = (byte *)((int)pbVar9 * 10);
      unaff_r4 = pbVar12 + 1;
      if (9 < *pbVar12 - 0x30) {
        iVar13 = unaff_r7[1];
        unaff_r4 = pbVar12;
        goto LAB_0ca536f4;
      }
      iVar4 = (uint)*pbVar12 + iVar4 * 10 + -0x30;
      iVar13 = (int)pbVar9 * 10;
      iVar2 = (int)pbVar9 * -10;
      *piVar15 = iVar4;
      pbVar9 = param_1;
      pbVar12 = unaff_r4;
    } while (iVar6 + iVar2 < 0 == SBORROW4(iVar6,iVar13));
    iVar13 = unaff_r7[1];
LAB_0ca536f4:
    if (iVar4 < iVar13) {
      return (byte *)0x0;
    }
    if (iVar6 < iVar4) {
      return (byte *)0x0;
    }
    *piVar15 = iVar4 - iVar8;
    goto LAB_0ca53316;
  }
  unaff_r5 = param_1 + 1;
  switch(uVar7) {
  case 0x25:
    goto code_r0x0ca537f8;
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
    pbVar9 = (byte *)0x2;
    goto code_r0x0ca539c6;
  case 0x44:
    goto FUN_0ca53804;
  case 0x46:
    pbVar9 = (byte *)0xffffffff;
    goto FUN_0ca539dc;
  case 0x47:
FUN_0ca53a64:
    iVar6 = 0;
    pbVar9 = (byte *)0x4;
    param_1 = (byte *)(unaff_r7 + 2);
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
    pbVar9 = (byte *)0x4;
    param_1 = (byte *)(unaff_r8 + 5);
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
  uVar7 = (uint)*unaff_r4;
  if (uVar7 == 0x2b) {
    uVar7 = (uint)unaff_r4[1];
    bVar16 = false;
    unaff_r4 = unaff_r4 + 1;
  }
  else if (uVar7 == 0x2d) {
    bVar16 = true;
    uVar7 = (uint)unaff_r4[1];
    unaff_r4 = unaff_r4 + 1;
  }
  else {
    bVar16 = false;
  }
  if (9 < uVar7 - 0x30) {
    return (byte *)0x0;
  }
  iVar8 = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (pbVar9 == (byte *)0x0) {
    iVar8 = 0;
    pbVar12 = unaff_r4;
  }
  else {
    pbVar5 = unaff_r4;
    do {
      pbVar14 = pbVar5 + 1;
      pbVar12 = pbVar5;
      if (9 < *pbVar5 - 0x30) break;
      iVar8 = (uint)*pbVar5 + iVar8 * 10 + -0x30;
      *(int *)param_1 = iVar8;
      pbVar12 = unaff_r4 + (int)pbVar9;
      pbVar5 = pbVar14;
    } while (unaff_r4 + (int)pbVar9 != pbVar14);
  }
  if (bVar16) {
    iVar8 = -iVar8;
  }
  iVar8 = iVar8 - iVar6;
  *(int *)param_1 = iVar8;
  if (iVar8 < 0) {
    return (byte *)0x0;
  }
  unaff_r4 = pbVar12;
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
  param_1 = (byte *)(unaff_r4[4] - 0x30);
  if ((byte *)0x9 < param_1) {
    return (byte *)0x0;
  }
  if (9 < unaff_r4[5] - 0x30) {
    return (byte *)0x0;
  }
  iVar6 = (int)param_1 * 600 + (unaff_r4[2] - 0x30) * 36000 + (unaff_r4[3] - 0x30) * 0xe10 +
          (unaff_r4[5] - 0x30) * 0x3c;
  if (bVar1 == 0x2d) {
    iVar6 = -iVar6;
  }
  unaff_r8[9] = iVar6;
  unaff_r4 = unaff_r4 + 6;
  goto LAB_0ca53316;
}


