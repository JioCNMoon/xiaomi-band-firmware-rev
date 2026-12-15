// FUN_0c424784 @ 0xc424784  (thumb)

uint FUN_0c424784(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  byte bVar16;
  bool bVar17;
  uint uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  bVar1 = *(byte *)(param_1 + 0xac);
  bVar2 = bVar1 & 1;
  bVar4 = bVar1 & 1;
  bVar17 = (bVar1 & 1) == 0;
  if (bVar17) {
    bVar1 = bVar1 >> 1;
  }
  uVar13 = (uint)bVar1;
  if (bVar17) {
    pcVar14 = (char *)(param_1 + 0xad);
  }
  else {
    uVar13 = *(uint *)(param_1 + 0xb0);
    pcVar14 = *(char **)(param_1 + 0xb4);
  }
  uStack_44 = 0;
  uStack_40 = 0;
  if (3 < (int)uVar13) {
    pcVar11 = pcVar14;
    uVar9 = uVar13;
    while (pcVar5 = (char *)func_0x0c596668(pcVar11,0x68,uVar9 - 3), pcVar5 != (char *)0x0) {
      pcVar11 = pcVar5 + 1;
      if ((((*pcVar5 == 'h') && (pcVar5[1] == 't')) && (pcVar5[2] == 't')) && (pcVar5[3] == 'p')) {
        uStack_4c = 0;
        if ((pcVar14 + uVar13 != pcVar5) && (pcVar14 == pcVar5)) {
          bVar1 = *(byte *)(param_1 + 0xb8);
          uVar15 = *(undefined4 *)(param_1 + 4);
          bVar16 = bVar1 & 1;
          if (bVar2 == 0) {
            if ((bVar1 & 1) == 0) {
              uVar9 = (uint)(bVar1 >> 1);
              if (uVar13 != bVar1 >> 1) goto LAB_0c424ba0;
              iVar7 = param_1 + 0xb9;
            }
            else {
              uVar9 = *(uint *)(param_1 + 0xbc);
              if (uVar13 != uVar9) goto LAB_0c42490a;
              iVar7 = *(int *)(param_1 + 0xc0);
            }
            pcVar11 = pcVar14 + -1;
            pcVar5 = (char *)(iVar7 + -1);
            goto LAB_0c424ae0;
          }
          if ((bVar1 & 1) == 0) {
            uVar9 = (uint)(bVar1 >> 1);
            if (uVar13 != bVar1 >> 1) {
LAB_0c424ba0:
              iVar7 = *(int *)(param_1 + 0x110);
              if (iVar7 != 0) goto LAB_0c424bac;
              goto LAB_0c424918;
            }
            iVar7 = param_1 + 0xb9;
          }
          else {
            uVar9 = *(uint *)(param_1 + 0xbc);
            if (uVar13 != uVar9) {
LAB_0c42490a:
              iVar7 = *(int *)(param_1 + 0x110);
              if (iVar7 == 0) goto LAB_0c424918;
              goto LAB_0c424862;
            }
            iVar7 = *(int *)(param_1 + 0xc0);
          }
          iVar7 = FUN_0ca4ed90(pcVar14,iVar7,uVar13);
          if (iVar7 == 0) goto LAB_0c424b4e;
          iVar7 = *(int *)(param_1 + 0x110);
          if (iVar7 == 0) goto LAB_0c424918;
          if (uVar13 == uVar9) goto LAB_0c42483c;
          goto LAB_0c424856;
        }
        break;
      }
      uVar9 = (int)(pcVar14 + uVar13) - (int)pcVar11;
      if ((int)uVar9 < 4) break;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0xdc) << 0x1f) < 0) {
    if ((uVar13 == *(uint *)(param_1 + 0xe0)) &&
       (iVar7 = FUN_0ca4ed90(*(undefined4 *)(param_1 + 0xe4),pcVar14,uVar13), iVar7 == 0)) {
LAB_0c4248e8:
      uVar13 = FUN_0c3e4ad8(*(undefined4 *)(param_1 + 0xf4),pcVar14,&uStack_44,&uStack_40);
      FUN_0c424548(param_1,uVar13,uStack_44,uStack_40);
      return uVar13;
    }
  }
  else if (uVar13 == *(byte *)(param_1 + 0xdc) >> 1) {
    if (uVar13 != 0) {
      pcVar11 = (char *)(param_1 + 0xdc);
      pcVar5 = pcVar14;
      do {
        pcVar12 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
        if (*pcVar11 != *pcVar5) goto LAB_0c42489a;
        pcVar5 = pcVar12;
      } while (pcVar14 + uVar13 != pcVar12);
    }
    goto LAB_0c4248e8;
  }
LAB_0c42489a:
  FUN_0c424548(param_1,0,0);
  return 0;
  while (pcVar14 + (uVar13 - (int)pcVar11) + -1 != (char *)0x0) {
LAB_0c424ae0:
    pcVar11 = pcVar11 + 1;
    pcVar5 = pcVar5 + 1;
    if (*pcVar11 != *pcVar5) {
      iVar7 = *(int *)(param_1 + 0x110);
      if (iVar7 == 0) goto LAB_0c424918;
      if (uVar13 == uVar9) goto LAB_0c424b04;
      goto LAB_0c424856;
    }
  }
LAB_0c424b4e:
  bVar2 = *(byte *)(param_1 + 0xdc);
  if ((bVar2 & 1) == 0) {
    uVar10 = (uint)(bVar2 >> 1);
  }
  else {
    uVar10 = *(uint *)(param_1 + 0xe0);
  }
  if (uVar10 != 0) {
    bVar3 = *(byte *)(param_1 + 0xc4);
    if ((bVar3 & 1) == 0) {
      if (uVar10 != bVar3 >> 1) {
        return 1;
      }
      if ((bVar2 & 1) == 0) {
        iVar7 = param_1 + 0xc5;
LAB_0c424bc8:
        pcVar5 = (char *)(iVar7 + -1);
        pcVar11 = (char *)(param_1 + 0xdc);
        do {
          pcVar11 = pcVar11 + 1;
          pcVar5 = pcVar5 + 1;
          if (*pcVar11 != *pcVar5) {
            return 1;
          }
        } while (param_1 + (uVar10 - (int)pcVar11) + 0xdc != 0);
        goto LAB_0c424bee;
      }
      uVar6 = *(undefined4 *)(param_1 + 0xe4);
      iVar7 = param_1 + 0xc5;
    }
    else {
      if (uVar10 != *(uint *)(param_1 + 200)) {
        return bVar3 & 1;
      }
      iVar7 = *(int *)(param_1 + 0xcc);
      if ((bVar2 & 1) == 0) goto LAB_0c424bc8;
      uVar6 = *(undefined4 *)(param_1 + 0xe4);
    }
    iVar7 = FUN_0ca4ed90(uVar6,iVar7);
    if (iVar7 != 0) {
      return 1;
    }
  }
LAB_0c424bee:
  iVar7 = *(int *)(param_1 + 0x110);
  if (iVar7 == 0) goto LAB_0c424918;
  if (uVar13 == uVar9) {
    if (bVar4 == 0) {
LAB_0c424b04:
      pcVar11 = pcVar14 + -1;
      if ((bVar1 & 1) == 0) {
        iVar8 = param_1 + 0xb9;
      }
      else {
        iVar8 = *(int *)(param_1 + 0xc0);
      }
      pcVar5 = (char *)(iVar8 + -1);
      do {
        pcVar11 = pcVar11 + 1;
        pcVar5 = pcVar5 + 1;
        if (*pcVar11 != *pcVar5) goto LAB_0c424856;
      } while (pcVar14 + (uVar13 - (int)pcVar11) + -1 != (char *)0x0);
    }
    else {
LAB_0c42483c:
      if ((bVar1 & 1) == 0) {
        iVar8 = param_1 + 0xb9;
      }
      else {
        iVar8 = *(int *)(param_1 + 0xc0);
      }
      iVar8 = FUN_0ca4ed90(pcVar14,iVar8,uVar13);
      if (iVar8 != 0) goto LAB_0c424856;
    }
    iVar7 = FUN_0c4b27a0(uVar15,param_1);
    if (iVar7 != 0) {
      return 0;
    }
    iVar7 = *(int *)(param_1 + 0x110);
    if (iVar7 == 0) goto LAB_0c424918;
    bVar16 = *(byte *)(param_1 + 0xb8) & 1;
  }
LAB_0c424856:
  if (bVar16 == 0) {
LAB_0c424bac:
    if (*(byte *)(param_1 + 0xb8) >> 1 == 0) goto LAB_0c424918;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar8 = param_1 + 0xb9;
  }
  else {
    uVar9 = *(uint *)(param_1 + 0xbc);
LAB_0c424862:
    if (uVar9 == 0) goto LAB_0c424918;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar8 = *(int *)(param_1 + 0xc0);
  }
  FUN_0c4b2a4c(uVar6,iVar8,param_1,iVar7,0);
  *(undefined4 *)(param_1 + 0x110) = 0;
  FUN_0c9c2d70(param_1 + 0xb8,0x2ccef414);
LAB_0c424918:
  uStack_3c = 0;
  FUN_0c4b27f0(uVar15,&puStack_38);
  puStack_38 = &uStack_3c;
  if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
    iStack_34 = *(int *)(param_1 + 0xb4);
  }
  else {
    iStack_34 = param_1 + 0xad;
  }
  uStack_30 = 0xc424699;
  iStack_2c = param_1;
  FUN_0c9c2ef4(param_1 + 0xb8,param_1 + 0xac);
  uVar15 = FUN_0c4b2800(uVar15,&puStack_38,param_1 + 0x110);
  switch(uVar15) {
  case 0:
    FUN_0c45f594(2,0x2cc13294,0x2cc1c830);
    FUN_0c424548(param_1,0,0);
    if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1f) < 0) {
      iVar7 = *(int *)(param_1 + 0xcc);
    }
    else {
      iVar7 = param_1 + 0xc5;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
      iVar8 = *(int *)(param_1 + 0xd8);
    }
    else {
      iVar8 = param_1 + 0xd1;
    }
    iVar8 = func_0x0c597140(iVar8,iVar7);
    if ((iVar8 != 0) && (FUN_0c9c2d70(param_1 + 0xd0,iVar7), *(int *)(param_1 + 0xf4) != 0)) {
      FUN_0c424298(param_1,iVar7);
    }
    break;
  case 2:
    if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1f) < 0) {
      iVar7 = *(int *)(param_1 + 0xcc);
    }
    else {
      iVar7 = param_1 + 0xc5;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
      iVar8 = *(int *)(param_1 + 0xd8);
    }
    else {
      iVar8 = param_1 + 0xd1;
    }
    iVar8 = func_0x0c597140(iVar8,iVar7);
    if ((iVar8 != 0) && (FUN_0c9c2d70(param_1 + 0xd0,iVar7), *(int *)(param_1 + 0xf4) != 0)) {
      uVar13 = FUN_0c424298(param_1,iVar7);
      return uVar13;
    }
    break;
  default:
    FUN_0c45f594(2,0x2cc13294,0x2cc1c84c,uVar15);
  case 1:
  case 3:
    uVar13 = FUN_0c3e4ad8(*(undefined4 *)(param_1 + 0xf4),uStack_3c,&uStack_44,&uStack_40);
    FUN_0c424548(param_1,uVar13,uStack_44,uStack_40);
    uVar15 = uStack_3c;
    if (uVar13 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1f) < 0) {
        iVar7 = *(int *)(param_1 + 0xcc);
      }
      else {
        iVar7 = param_1 + 0xc5;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
        iVar8 = *(int *)(param_1 + 0xd8);
      }
      else {
        iVar8 = param_1 + 0xd1;
      }
      iVar8 = func_0x0c597140(iVar8,iVar7);
      if ((iVar8 != 0) && (FUN_0c9c2d70(param_1 + 0xd0,iVar7), *(int *)(param_1 + 0xf4) != 0)) {
        uVar13 = FUN_0c424298(param_1,iVar7);
        uStack_4c = uVar13;
      }
    }
    else {
      if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
        iVar7 = *(int *)(param_1 + 0xd8);
      }
      else {
        iVar7 = param_1 + 0xd1;
      }
      iVar7 = func_0x0c597140(iVar7,uStack_3c);
      if ((iVar7 != 0) && (FUN_0c9c2d70(param_1 + 0xd0,uVar15), *(int *)(param_1 + 0xf4) != 0)) {
        FUN_0c424298(param_1,uVar15);
      }
      uStack_4c = 1;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
      iVar7 = *(int *)(param_1 + 0xc0);
    }
    else {
      iVar7 = param_1 + 0xb9;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0xd8);
    }
    else {
      param_1 = param_1 + 0xd1;
    }
    FUN_0c4c0208(iVar7,param_1,uStack_4c);
    return uVar13;
  }
  return 0;
}


