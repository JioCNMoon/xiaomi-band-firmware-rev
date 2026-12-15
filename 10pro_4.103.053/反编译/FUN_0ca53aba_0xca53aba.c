// FUN_0ca53aba @ 0xca53aba  (thumb)

byte * FUN_0ca53aba(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *pbVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  int *piVar16;
  bool bVar17;
  
code_r0x0ca53aba:
  bVar17 = -1 < (int)param_1;
  if (bVar17) {
    param_2 = param_1;
  }
  param_1 = param_2;
  uVar14 = 0;
  iVar11 = 0x76c;
  if (!bVar17) {
    param_1 = (byte *)0x4;
  }
  pbVar3 = (byte *)(unaff_r8 + 5);
LAB_0ca5391e:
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
  if (uVar7 - 0x30 < 10) {
    iVar6 = 0;
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    if (param_1 == (byte *)0x0) {
      iVar6 = 0;
      pbVar8 = unaff_r4;
    }
    else {
      pbVar15 = unaff_r4;
      do {
        pbVar13 = pbVar15 + 1;
        pbVar8 = pbVar15;
        if (9 < *pbVar15 - 0x30) break;
        iVar6 = (uint)*pbVar15 + iVar6 * 10 + -0x30;
        *(int *)pbVar3 = iVar6;
        pbVar8 = unaff_r4 + (int)param_1;
        pbVar15 = pbVar13;
      } while (unaff_r4 + (int)param_1 != pbVar13);
    }
    if (bVar17) {
      iVar6 = -iVar6;
    }
    iVar6 = iVar6 - iVar11;
    *(int *)pbVar3 = iVar6;
    if ((-1 < iVar6) && ((unaff_r4 = pbVar8, iVar6 < 100 || (param_1 != (byte *)0x2)))) {
LAB_0ca53316:
      while( true ) {
        pbVar8 = (byte *)(uint)*unaff_r5;
        if (pbVar8 == (byte *)0x0) {
          if (uVar14 == 0) {
            return unaff_r4;
          }
          iVar11 = unaff_r7[4];
          unaff_r8[5] = iVar11;
          if ((uVar14 & 2) == 0) {
            iVar6 = iVar11;
            if (iVar11 < 0x45) {
              iVar6 = iVar11 + 100;
            }
            if (iVar11 < 0x45) {
              unaff_r8[5] = iVar6;
              return unaff_r4;
            }
            return unaff_r4;
          }
          unaff_r8[5] = unaff_r7[3] * 100 + iVar11 + -0x76c;
          return unaff_r4;
        }
        if (pbVar8 == (byte *)0x25) break;
        iVar11 = FUN_0ca3e14c(pbVar8);
        pbVar3 = (byte *)(uint)*unaff_r4;
        if (iVar11 == 0) {
          if (pbVar8 != pbVar3) {
            return (byte *)0x0;
          }
          unaff_r4 = unaff_r4 + 1;
        }
        else {
          while ((pbVar3 != (byte *)0x0 && (pbVar3 = (byte *)FUN_0ca3e14c(), pbVar3 != (byte *)0x0))
                ) {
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
        param_1 = (byte *)FUN_0ca48634(pbVar3,unaff_r7 + 5,10);
        unaff_r5 = (undefined1 *)unaff_r7[5] + 1;
        pbVar3 = param_1;
        param_2 = param_1;
        switch(*(undefined1 *)unaff_r7[5]) {
        case 0x25:
FUN_0ca537f8:
          bVar1 = *unaff_r4;
          unaff_r4 = unaff_r4 + 1;
          if (bVar1 != 0x25) {
            return (byte *)0x0;
          }
          break;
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
          if ((int)param_1 < 0) {
            param_1 = (byte *)0x2;
          }
          goto code_r0x0ca539c6;
        case 0x44:
          goto FUN_0ca53804;
        case 0x46:
          goto FUN_0ca539dc;
        case 0x47:
          if ((int)param_1 < 0) goto FUN_0ca53a64;
          iVar11 = 0;
          pbVar3 = (byte *)(unaff_r7 + 2);
          goto LAB_0ca5391e;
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
          goto code_r0x0ca53aba;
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
        goto LAB_0ca53316;
      }
      unaff_r5 = pbVar3 + 1;
      switch(uVar7) {
      case 0x25:
        goto FUN_0ca537f8;
      default:
        goto FUN_0ca53392;
      case 0x41:
      case 0x61:
FUN_0ca53726:
        *unaff_r7 = unaff_r8 + 6;
        uVar9 = 0xd;
        uVar7 = 7;
        uVar4 = 0x20000;
        goto LAB_0ca53364;
      case 0x42:
      case 0x62:
      case 0x68:
FUN_0ca53356:
        uVar9 = 0x17;
        uVar7 = 0xc;
        *unaff_r7 = unaff_r8 + 4;
        uVar4 = 0x2000e;
LAB_0ca53364:
        unaff_r7[1] = uVar4;
        while( true ) {
          uVar4 = FUN_0ca419b0(uVar9 + unaff_r7[1]);
          iVar11 = func_0x0cbbb1f8();
          iVar6 = FUN_0ca4e8ec(unaff_r4,uVar4,iVar11);
          if (iVar6 == 0) break;
          bVar17 = uVar9 == 0;
          uVar9 = uVar9 - 1;
          if (bVar17) {
            return (byte *)0x0;
          }
        }
        *(uint *)*unaff_r7 = uVar9 - uVar7 * (uVar9 / uVar7);
        pbVar3 = (byte *)0x0;
        unaff_r4 = unaff_r4 + iVar11;
        goto LAB_0ca53316;
      case 0x43:
        goto FUN_0ca539c4;
      case 0x44:
FUN_0ca53804:
        pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4958);
        goto joined_r0x0ca5386e;
      case 0x46:
        param_1 = (byte *)0xffffffff;
FUN_0ca539dc:
        puVar10 = unaff_r7 + 5;
        uVar7 = (uint)*unaff_r4;
        if ((uVar7 == 0x2d) || (uVar7 == 0x2b)) {
          *(byte *)(unaff_r7 + 5) = *unaff_r4;
          uVar7 = (uint)unaff_r4[1];
          pbVar8 = (byte *)0x1;
          unaff_r4 = unaff_r4 + 1;
        }
        else {
          pbVar8 = (byte *)0x0;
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
LAB_0ca53a0a:
          if (pbVar8 < param_1) {
            pbVar3 = pbVar8 + -1 + (int)puVar10;
            do {
              pbVar8 = pbVar8 + 1;
              unaff_r4 = unaff_r4 + 1;
              pbVar3 = pbVar3 + 1;
              *pbVar3 = (byte)uVar7;
              uVar7 = (uint)*unaff_r4;
              if ((uVar7 == 0) || (pbVar8 == param_1)) break;
            } while (pbVar8 != (byte *)0x13);
          }
        }
        else if (uVar7 != 0) goto LAB_0ca53a0a;
        (pbVar8 + (int)unaff_r7)[0x14] = 0;
        pbVar3 = (byte *)FUN_0ca532d8(puVar10,0x2ccfd778);
        if (pbVar3 == (byte *)0x0) {
          return (byte *)0x0;
        }
        unaff_r4 = unaff_r4 + -((int)((int)puVar10 + (int)pbVar8) - (int)pbVar3);
        goto LAB_0ca53316;
      case 0x47:
FUN_0ca53a64:
        iVar11 = 0;
        param_1 = (byte *)0x4;
        pbVar3 = (byte *)(unaff_r7 + 2);
        goto LAB_0ca5391e;
      case 0x48:
FUN_0ca53786:
        uVar4 = 0;
        iVar11 = 0x18;
        iVar6 = 0;
        piVar16 = unaff_r8 + 2;
        break;
      case 0x49:
FUN_0ca53776:
        iVar11 = 0xd;
        uVar4 = 1;
        iVar6 = 0;
        piVar16 = unaff_r8 + 2;
        break;
      case 0x4d:
FUN_0ca53766:
        uVar4 = 0;
        iVar11 = 0x3c;
        iVar6 = 0;
        piVar16 = unaff_r8 + 1;
        break;
      case 0x52:
FUN_0ca53752:
        pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,0x2cc76eb0);
        goto joined_r0x0ca5386e;
      case 0x53:
FUN_0ca5382c:
        uVar4 = 0;
        iVar11 = 0x3d;
        iVar6 = 0;
        piVar16 = unaff_r8;
        break;
      case 0x54:
FUN_0ca53818:
        pbVar3 = (byte *)FUN_0ca532d8(unaff_r4,0x2ccf4964);
        goto joined_r0x0ca5386e;
      case 0x55:
      case 0x57:
FUN_0ca53698:
        uVar4 = 0;
        iVar11 = 0x36;
        iVar6 = 0;
        piVar16 = unaff_r7 + 2;
        break;
      case 0x56:
FUN_0ca538a0:
        iVar11 = 0x36;
        uVar4 = 1;
        iVar6 = 0;
        piVar16 = unaff_r7 + 2;
        break;
      case 0x58:
FUN_0ca5389c:
        uVar4 = 0x2002a;
        goto LAB_0ca5385c;
      case 0x59:
        uVar14 = 0;
        iVar11 = 0x76c;
        param_1 = (byte *)0x4;
        pbVar3 = (byte *)(unaff_r8 + 5);
        goto LAB_0ca5391e;
      case 0x5a:
FUN_0ca53874:
        uVar4 = uRam200ee710;
        iVar11 = func_0x0cbbb1f8(uRam200ee710);
        iVar6 = FUN_0ca4eea8(unaff_r4,uVar4,iVar11);
        uVar4 = uRam200ee714;
        if (iVar6 == 0) {
          unaff_r8[8] = 0;
          pbVar3 = (byte *)0x0;
          unaff_r4 = unaff_r4 + iVar11;
        }
        else {
          iVar11 = func_0x0cbbb1f8(uRam200ee714);
          pbVar3 = (byte *)FUN_0ca4eea8(unaff_r4,uVar4,iVar11);
          if (pbVar3 == (byte *)0x0) {
            unaff_r8[8] = 1;
            unaff_r4 = unaff_r4 + iVar11;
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
        goto LAB_0ca5385c;
      case 100:
      case 0x65:
FUN_0ca5370c:
        piVar16 = unaff_r8 + 3;
        if (9 < *unaff_r4 - 0x30) {
          return (byte *)0x0;
        }
        iVar11 = 0x20;
        uVar4 = 1;
        iVar6 = 0;
        goto LAB_0ca536b0;
      case 0x67:
FUN_0ca539b8:
        iVar11 = 0;
        param_1 = (byte *)0x2;
        pbVar3 = (byte *)(unaff_r7 + 2);
        goto LAB_0ca5391e;
      case 0x6a:
FUN_0ca5384a:
        uVar4 = 1;
        iVar11 = 0x16f;
        iVar6 = 1;
        piVar16 = unaff_r8 + 7;
        break;
      case 0x6d:
FUN_0ca5383a:
        uVar4 = 1;
        iVar11 = 0xd;
        iVar6 = 1;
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
            iVar11 = FUN_0ca3e14c();
            if (iVar11 == 0) {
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
        iVar11 = func_0x0cbbb1f8();
        iVar6 = FUN_0ca4e8ec(unaff_r4,uVar4,iVar11);
        if (iVar6 == 0) {
          unaff_r8[2] = unaff_r8[2] % 0xc;
          pbVar3 = (byte *)0x0;
          unaff_r4 = unaff_r4 + iVar11;
        }
        else {
          uVar4 = FUN_0ca419b0(0x20027);
          iVar11 = func_0x0cbbb1f8();
          iVar6 = FUN_0ca4e8ec(unaff_r4,uVar4,iVar11);
          if (iVar6 != 0) {
            return (byte *)0x0;
          }
          unaff_r8[2] = unaff_r8[2] % 0xc + 0xc;
          pbVar3 = (byte *)0x0;
          unaff_r4 = unaff_r4 + iVar11;
        }
        goto LAB_0ca53316;
      case 0x72:
FUN_0ca5390c:
        uVar4 = 0x2002b;
        goto LAB_0ca5385c;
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
        iVar11 = 8;
        uVar4 = 1;
        iVar6 = 0;
        piVar16 = unaff_r8 + 6;
        break;
      case 0x77:
FUN_0ca53998:
        uVar4 = 0;
        iVar6 = 0;
        iVar11 = 7;
        piVar16 = unaff_r8 + 6;
        break;
      case 0x78:
FUN_0ca53994:
        uVar4 = 0x20029;
LAB_0ca5385c:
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
        iVar11 = 0;
        param_1 = (byte *)0x2;
        uVar14 = uVar14 | 1;
        pbVar3 = (byte *)(unaff_r7 + 4);
        goto LAB_0ca5391e;
      case 0x7a:
        goto FUN_0ca53796;
      }
      if (9 < *unaff_r4 - 0x30) {
        return (byte *)0x0;
      }
LAB_0ca536b0:
      iVar5 = 0;
      *piVar16 = 0;
      unaff_r7[1] = uVar4;
      pbVar8 = (byte *)0x1;
      do {
        pbVar3 = (byte *)((int)pbVar8 * 10);
        pbVar15 = unaff_r4 + 1;
        if (9 < *unaff_r4 - 0x30) {
          iVar12 = unaff_r7[1];
          pbVar15 = unaff_r4;
          goto LAB_0ca536f4;
        }
        iVar5 = (uint)*unaff_r4 + iVar5 * 10 + -0x30;
        iVar12 = (int)pbVar8 * 10;
        iVar2 = (int)pbVar8 * -10;
        *piVar16 = iVar5;
        pbVar8 = pbVar3;
        unaff_r4 = pbVar15;
      } while (iVar11 + iVar2 < 0 == SBORROW4(iVar11,iVar12));
      iVar12 = unaff_r7[1];
LAB_0ca536f4:
      if (iVar5 < iVar12) {
        return (byte *)0x0;
      }
      if (iVar11 < iVar5) {
        return (byte *)0x0;
      }
      *piVar16 = iVar5 - iVar6;
      unaff_r4 = pbVar15;
      goto LAB_0ca53316;
    }
  }
FUN_0ca53392:
  return (byte *)0x0;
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
  iVar11 = (int)pbVar3 * 600 + (unaff_r4[2] - 0x30) * 36000 + (unaff_r4[3] - 0x30) * 0xe10 +
           (unaff_r4[5] - 0x30) * 0x3c;
  if (bVar1 == 0x2d) {
    iVar11 = -iVar11;
  }
  unaff_r8[9] = iVar11;
  unaff_r4 = unaff_r4 + 6;
  goto LAB_0ca53316;
FUN_0ca539c4:
  param_1 = (byte *)0x2;
code_r0x0ca539c6:
  iVar11 = 0;
  uVar14 = uVar14 | 2;
  pbVar3 = (byte *)(unaff_r7 + 3);
  goto LAB_0ca5391e;
}


