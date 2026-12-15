// FUN_0ca532d8 @ 0xca532d8  (thumb)

byte * FUN_0ca532d8(byte *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  byte *pbStack_50;
  byte abStack_48 [4];
  int iStack_44;
  undefined4 uStack_40;
  undefined1 *apuStack_3c [6];
  
  iStack_44 = 0;
  uStack_40 = 0;
  if (((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) || (param_3 == (byte *)0x0)) {
FUN_0ca53392:
    return (byte *)0x0;
  }
  pbVar12 = (byte *)(uint)*param_2;
  if (pbVar12 == (byte *)0x0) {
    return param_1;
  }
  uVar16 = 0;
  pbVar10 = param_1;
LAB_0ca532fe:
  if (pbVar12 != (byte *)0x25) {
    iVar4 = FUN_0ca3e14c(pbVar12);
    param_1 = (byte *)(uint)*pbVar10;
    if (iVar4 == 0) {
      if (pbVar12 != param_1) {
        return (byte *)0x0;
      }
      pbVar10 = pbVar10 + 1;
    }
    else {
      while ((param_1 != (byte *)0x0 && (param_1 = (byte *)FUN_0ca3e14c(), param_1 != (byte *)0x0)))
      {
        pbVar10 = pbVar10 + 1;
        param_1 = (byte *)(uint)*pbVar10;
      }
    }
    param_2 = param_2 + 1;
    pbVar11 = pbVar10;
    goto code_r0x0ca53316;
  }
  uVar9 = (uint)param_2[1];
  bVar17 = uVar9 == 0x2b;
  if (bVar17) {
    uVar9 = (uint)param_2[2];
  }
  else {
    param_1 = param_2 + 1;
  }
  if (bVar17) {
    param_1 = param_2 + 2;
  }
  pbVar11 = pbVar10;
  if (uVar9 - 0x30 < 10) {
    pbVar12 = (byte *)FUN_0ca48634(param_1,apuStack_3c,10);
    param_2 = apuStack_3c[0] + 1;
    param_1 = pbVar12;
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
      if ((int)pbVar12 < 0) {
        pbVar12 = (byte *)0x2;
      }
      goto code_r0x0ca539c6;
    case 0x44:
      goto FUN_0ca53804;
    case 0x46:
      goto FUN_0ca539dc;
    case 0x47:
      if ((int)pbVar12 < 0) goto FUN_0ca53a64;
      iVar4 = 0;
      param_1 = abStack_48;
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
      uVar16 = 0;
      iVar4 = 0x76c;
      if ((int)pbVar12 < 0) {
        pbVar12 = (byte *)0x4;
      }
      param_1 = param_3 + 0x14;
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
    uVar9 = (uint)*pbVar10;
    if (uVar9 == 0x2b) {
      uVar9 = (uint)pbVar10[1];
      bVar17 = false;
      pbVar10 = pbVar10 + 1;
    }
    else if (uVar9 == 0x2d) {
      bVar17 = true;
      uVar9 = (uint)pbVar10[1];
      pbVar10 = pbVar10 + 1;
    }
    else {
      bVar17 = false;
    }
    if (9 < uVar9 - 0x30) {
      return (byte *)0x0;
    }
    iVar7 = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (pbVar12 == (byte *)0x0) {
      iVar7 = 0;
      pbVar11 = pbVar10;
    }
    else {
      pbVar8 = pbVar10;
      do {
        pbVar14 = pbVar8 + 1;
        pbVar11 = pbVar8;
        if (9 < *pbVar8 - 0x30) break;
        iVar7 = (uint)*pbVar8 + iVar7 * 10 + -0x30;
        *(int *)param_1 = iVar7;
        pbVar11 = pbVar10 + (int)pbVar12;
        pbVar8 = pbVar14;
      } while (pbVar10 + (int)pbVar12 != pbVar14);
    }
    if (bVar17) {
      iVar7 = -iVar7;
    }
    iVar7 = iVar7 - iVar4;
    *(int *)param_1 = iVar7;
    if (iVar7 < 0) {
      return (byte *)0x0;
    }
    if ((99 < iVar7) && (pbVar12 == (byte *)0x2)) {
      return (byte *)0x0;
    }
  }
  else {
    param_2 = param_1 + 1;
    switch(uVar9) {
    case 0x25:
FUN_0ca537f8:
      pbVar11 = pbVar10 + 1;
      if (*pbVar10 != 0x25) {
        return (byte *)0x0;
      }
      break;
    default:
      goto FUN_0ca53392;
    case 0x41:
    case 0x61:
FUN_0ca53726:
      pbStack_50 = param_3 + 0x18;
      uVar13 = 0xd;
      uVar9 = 7;
      iVar4 = 0x20000;
      goto code_r0x0ca5336e;
    case 0x42:
    case 0x62:
    case 0x68:
FUN_0ca53356:
      uVar13 = 0x17;
      uVar9 = 0xc;
      pbStack_50 = param_3 + 0x10;
      iVar4 = 0x2000e;
code_r0x0ca5336e:
      while( true ) {
        uVar5 = FUN_0ca419b0(uVar13 + iVar4);
        iVar7 = func_0x0cbbb1f8();
        iVar15 = FUN_0ca4e8ec(pbVar10,uVar5,iVar7);
        if (iVar15 == 0) break;
        bVar17 = uVar13 == 0;
        uVar13 = uVar13 - 1;
        if (bVar17) {
          return (byte *)0x0;
        }
      }
      pbVar11 = pbVar10 + iVar7;
      *(uint *)pbStack_50 = uVar13 - uVar9 * (uVar13 / uVar9);
      param_1 = (byte *)0x0;
      break;
    case 0x43:
      pbVar12 = (byte *)0x2;
code_r0x0ca539c6:
      iVar4 = 0;
      uVar16 = uVar16 | 2;
      param_1 = (byte *)&iStack_44;
      goto code_r0x0ca5391e;
    case 0x44:
FUN_0ca53804:
      param_1 = (byte *)FUN_0ca532d8(pbVar10,0x2ccf4958,param_3);
      goto joined_r0x0ca5386e;
    case 0x46:
      pbVar12 = (byte *)0xffffffff;
FUN_0ca539dc:
      uVar9 = (uint)*pbVar10;
      if ((uVar9 == 0x2d) || (uVar9 == 0x2b)) {
        apuStack_3c[0] = (undefined1 *)CONCAT31(apuStack_3c[0]._1_3_,*pbVar10);
        uVar9 = (uint)pbVar10[1];
        pbVar11 = (byte *)0x1;
        pbVar10 = pbVar10 + 1;
      }
      else {
        pbVar11 = (byte *)0x0;
      }
      pbVar8 = pbVar10;
      if (uVar9 == 0x30) {
        do {
          pbVar10 = pbVar8 + 1;
          uVar9 = (uint)*pbVar10;
          if (9 < uVar9 - 0x30) {
            uVar9 = 0x30;
            pbVar10 = pbVar8;
            break;
          }
          pbVar8 = pbVar10;
        } while (uVar9 == 0x30);
code_r0x0ca53a0a:
        if (pbVar11 < pbVar12) {
          pbVar8 = pbVar11 + -1 + (int)apuStack_3c;
          do {
            pbVar11 = pbVar11 + 1;
            pbVar10 = pbVar10 + 1;
            pbVar8 = pbVar8 + 1;
            *pbVar8 = (byte)uVar9;
            uVar9 = (uint)*pbVar10;
            if ((uVar9 == 0) || (pbVar11 == pbVar12)) break;
          } while (pbVar11 != (byte *)0x13);
        }
      }
      else if (uVar9 != 0) goto code_r0x0ca53a0a;
      *(byte *)((int)apuStack_3c + (int)pbVar11) = 0;
      param_1 = (byte *)FUN_0ca532d8(apuStack_3c,0x2ccfd778,param_3);
      if (param_1 == (byte *)0x0) {
        return (byte *)0x0;
      }
      pbVar11 = pbVar10 + -((int)((int)apuStack_3c + (int)pbVar11) - (int)param_1);
      break;
    case 0x47:
FUN_0ca53a64:
      iVar4 = 0;
      pbVar12 = (byte *)0x4;
      param_1 = abStack_48;
      goto code_r0x0ca5391e;
    case 0x48:
FUN_0ca53786:
      iVar7 = 0;
      iVar4 = 0x18;
      iVar15 = 0;
      pbVar12 = param_3 + 8;
      goto code_r0x0ca536a6;
    case 0x49:
FUN_0ca53776:
      iVar4 = 0xd;
      iVar7 = 1;
      iVar15 = 0;
      pbVar12 = param_3 + 8;
      goto code_r0x0ca536a6;
    case 0x4d:
FUN_0ca53766:
      iVar7 = 0;
      iVar4 = 0x3c;
      iVar15 = 0;
      pbVar12 = param_3 + 4;
      goto code_r0x0ca536a6;
    case 0x52:
FUN_0ca53752:
      param_1 = (byte *)FUN_0ca532d8(pbVar10,0x2cc76eb0,param_3);
      goto joined_r0x0ca5386e;
    case 0x53:
FUN_0ca5382c:
      iVar7 = 0;
      iVar4 = 0x3d;
      iVar15 = 0;
      pbVar12 = param_3;
      goto code_r0x0ca536a6;
    case 0x54:
FUN_0ca53818:
      param_1 = (byte *)FUN_0ca532d8(pbVar10,0x2ccf4964,param_3);
      goto joined_r0x0ca5386e;
    case 0x55:
    case 0x57:
FUN_0ca53698:
      iVar7 = 0;
      iVar4 = 0x36;
      iVar15 = 0;
      pbVar12 = abStack_48;
      goto code_r0x0ca536a6;
    case 0x56:
FUN_0ca538a0:
      iVar4 = 0x36;
      iVar7 = 1;
      iVar15 = 0;
      pbVar12 = abStack_48;
      goto code_r0x0ca536a6;
    case 0x58:
FUN_0ca5389c:
      uVar5 = 0x2002a;
      goto code_r0x0ca5385c;
    case 0x59:
      uVar16 = 0;
      iVar4 = 0x76c;
      pbVar12 = (byte *)0x4;
      param_1 = param_3 + 0x14;
      goto code_r0x0ca5391e;
    case 0x5a:
FUN_0ca53874:
      uVar5 = uRam200ee710;
      iVar4 = func_0x0cbbb1f8(uRam200ee710);
      iVar7 = FUN_0ca4eea8(pbVar10,uVar5,iVar4);
      uVar5 = uRam200ee714;
      if (iVar7 == 0) {
        param_3[0x20] = 0;
        param_3[0x21] = 0;
        param_3[0x22] = 0;
        param_3[0x23] = 0;
        pbVar11 = pbVar10 + iVar4;
        param_1 = (byte *)0x0;
      }
      else {
        iVar4 = func_0x0cbbb1f8(uRam200ee714);
        param_1 = (byte *)FUN_0ca4eea8(pbVar10,uVar5,iVar4);
        if (param_1 == (byte *)0x0) {
          pbVar11 = pbVar10 + iVar4;
          param_3[0x20] = 1;
          param_3[0x21] = 0;
          param_3[0x22] = 0;
          param_3[0x23] = 0;
        }
        else {
          bVar2 = *pbVar10;
          while ((bVar2 | 0x20) < 0x7b) {
            pbVar11 = pbVar11 + 1;
            bVar2 = *pbVar11;
          }
        }
      }
      break;
    case 99:
FUN_0ca5385a:
      uVar5 = 0x20028;
      goto code_r0x0ca5385c;
    case 100:
    case 0x65:
FUN_0ca5370c:
      pbVar12 = param_3 + 0xc;
      if (9 < *pbVar10 - 0x30) {
        return (byte *)0x0;
      }
      iVar4 = 0x20;
      iVar7 = 1;
      iVar15 = 0;
      goto code_r0x0ca536b0;
    case 0x67:
FUN_0ca539b8:
      iVar4 = 0;
      pbVar12 = (byte *)0x2;
      param_1 = abStack_48;
      goto code_r0x0ca5391e;
    case 0x6a:
FUN_0ca5384a:
      iVar7 = 1;
      iVar4 = 0x16f;
      iVar15 = 1;
      pbVar12 = param_3 + 0x1c;
      goto code_r0x0ca536a6;
    case 0x6d:
FUN_0ca5383a:
      iVar7 = 1;
      iVar4 = 0xd;
      iVar15 = 1;
      pbVar12 = param_3 + 0x10;
      goto code_r0x0ca536a6;
    case 0x6e:
    case 0x74:
FUN_0ca53738:
      if (*pbVar10 == 0) {
        param_1 = (byte *)0x0;
      }
      else {
        do {
          iVar4 = FUN_0ca3e14c();
          if (iVar4 == 0) {
            param_1 = (byte *)0x0;
            break;
          }
          pbVar11 = pbVar11 + 1;
          param_1 = (byte *)(uint)*pbVar11;
        } while (param_1 != (byte *)0x0);
      }
      break;
    case 0x70:
FUN_0ca538b0:
      uVar5 = FUN_0ca419b0(0x20026);
      iVar4 = func_0x0cbbb1f8();
      iVar7 = FUN_0ca4e8ec(pbVar10,uVar5,iVar4);
      if (iVar7 == 0) {
        pbVar11 = pbVar10 + iVar4;
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) % 0xc;
        param_1 = (byte *)0x0;
      }
      else {
        uVar5 = FUN_0ca419b0(0x20027);
        iVar4 = func_0x0cbbb1f8();
        iVar7 = FUN_0ca4e8ec(pbVar10,uVar5,iVar4);
        if (iVar7 != 0) {
          return (byte *)0x0;
        }
        pbVar11 = pbVar10 + iVar4;
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) % 0xc + 0xc;
        param_1 = (byte *)0x0;
      }
      break;
    case 0x72:
FUN_0ca5390c:
      uVar5 = 0x2002b;
      goto code_r0x0ca5385c;
    case 0x73:
FUN_0ca538ee:
      uVar9 = (uint)*pbVar10;
      if (uVar9 == 0x2d) {
        uVar9 = (uint)pbVar10[1];
        pbVar11 = pbVar10 + 1;
      }
      if (9 < uVar9 - 0x30) {
        return (byte *)0x0;
      }
      do {
        pbVar11 = pbVar11 + 1;
      } while (*pbVar11 - 0x30 < 10);
      break;
    case 0x75:
FUN_0ca539a8:
      iVar4 = 8;
      iVar7 = 1;
      iVar15 = 0;
      pbVar12 = param_3 + 0x18;
      goto code_r0x0ca536a6;
    case 0x77:
FUN_0ca53998:
      iVar7 = 0;
      iVar15 = 0;
      iVar4 = 7;
      pbVar12 = param_3 + 0x18;
code_r0x0ca536a6:
      if (9 < *pbVar10 - 0x30) {
        return (byte *)0x0;
      }
code_r0x0ca536b0:
      iVar6 = 0;
      pbVar12[0] = 0;
      pbVar12[1] = 0;
      pbVar12[2] = 0;
      pbVar12[3] = 0;
      pbVar8 = (byte *)0x1;
      do {
        param_1 = (byte *)((int)pbVar8 * 10);
        pbVar11 = pbVar10;
        if (9 < *pbVar10 - 0x30) break;
        iVar6 = (uint)*pbVar10 + iVar6 * 10 + -0x30;
        iVar1 = (int)pbVar8 * 10;
        iVar3 = (int)pbVar8 * -10;
        *(int *)pbVar12 = iVar6;
        pbVar8 = param_1;
        pbVar11 = pbVar10 + 1;
        pbVar10 = pbVar10 + 1;
      } while (iVar4 + iVar3 < 0 == SBORROW4(iVar4,iVar1));
      if (iVar6 < iVar7) {
        return (byte *)0x0;
      }
      if (iVar4 < iVar6) {
        return (byte *)0x0;
      }
      *(int *)pbVar12 = iVar6 - iVar15;
      break;
    case 0x78:
FUN_0ca53994:
      uVar5 = 0x20029;
code_r0x0ca5385c:
      uVar5 = FUN_0ca419b0(uVar5);
      param_1 = (byte *)FUN_0ca532d8(pbVar10,uVar5,param_3);
joined_r0x0ca5386e:
      pbVar11 = param_1;
      if (param_1 == (byte *)0x0) {
        return (byte *)0x0;
      }
      break;
    case 0x79:
FUN_0ca53910:
      iVar4 = 0;
      pbVar12 = (byte *)0x2;
      uVar16 = uVar16 | 1;
      param_1 = (byte *)&uStack_40;
      goto code_r0x0ca5391e;
    case 0x7a:
FUN_0ca53796:
      bVar2 = *pbVar10;
      if ((bVar2 != 0x2b) && (bVar2 != 0x2d)) {
        return (byte *)0x0;
      }
      if (9 < pbVar10[2] - 0x30) {
        return (byte *)0x0;
      }
      if (9 < pbVar10[3] - 0x30) {
        return (byte *)0x0;
      }
      param_1 = (byte *)(pbVar10[4] - 0x30);
      if ((byte *)0x9 < param_1) {
        return (byte *)0x0;
      }
      if (9 < pbVar10[5] - 0x30) {
        return (byte *)0x0;
      }
      iVar4 = (int)param_1 * 600 + (pbVar10[2] - 0x30) * 36000 + (pbVar10[3] - 0x30) * 0xe10 +
              (pbVar10[5] - 0x30) * 0x3c;
      if (bVar2 == 0x2d) {
        iVar4 = -iVar4;
      }
      *(int *)(param_3 + 0x24) = iVar4;
      pbVar11 = pbVar10 + 6;
    }
  }
code_r0x0ca53316:
  pbVar12 = (byte *)(uint)*param_2;
  pbVar10 = pbVar11;
  if (pbVar12 == (byte *)0x0) {
    if (uVar16 != 0) {
      *(int *)(param_3 + 0x14) = uStack_40;
      if ((uVar16 & 2) == 0) {
        iVar4 = uStack_40;
        if (uStack_40 < 0x45) {
          iVar4 = uStack_40 + 100;
        }
        if (uStack_40 < 0x45) {
          *(int *)(param_3 + 0x14) = iVar4;
        }
      }
      else {
        *(int *)(param_3 + 0x14) = iStack_44 * 100 + uStack_40 + -0x76c;
      }
    }
    return pbVar11;
  }
  goto LAB_0ca532fe;
}


