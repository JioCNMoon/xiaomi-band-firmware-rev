// FUN_0c255358 @ 0xc255358  (thumb)

int FUN_0c255358(int param_1,undefined1 *param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uStack_38;
  uint uStack_34;
  byte bStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  uint auStack_2c [2];
  
  iVar17 = *(int *)(param_1 + 0x18);
  piVar11 = *(int **)(param_1 + 0x11c);
  uVar16 = *(undefined4 *)(iVar17 + 0x128);
  iVar12 = *(int *)(param_1 + 0x838);
  *param_2 = 0;
  uVar8 = piVar11[1];
  if (uVar8 != 0) {
    iVar9 = *piVar11;
    piVar14 = *(int **)(param_1 + 0x11c);
    iVar3 = FUN_0c25c638(param_1,0,iVar9,uVar8,auStack_2c);
    if (iVar3 != 0) {
      (*pcRam200c9aec)(iVar9);
      return iVar3;
    }
    FUN_0c23f6cc(param_1,2,iVar9,auStack_2c[0]);
    if (uVar8 == auStack_2c[0]) {
      *piVar14 = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = uVar8 - auStack_2c[0];
      iVar4 = FUN_0c261344(auStack_2c[0] + iVar9,iVar3);
      if (iVar4 == 0) {
        (*pcRam200c9aec)(iVar9);
        return 0x1b;
      }
      *piVar14 = iVar4;
    }
    pcVar2 = pcRam200c9aec;
    piVar14[1] = iVar3;
    (*pcVar2)(iVar9);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(param_1,0x2cb44060,*(undefined1 *)(iVar17 + 0x240));
  }
  switch(*(undefined1 *)(iVar17 + 0x240)) {
  case 0:
    iVar3 = FUN_0c25cbc8(param_1,uVar16,piVar11 + 3,1,auStack_2c);
    if (iVar3 != 0) goto LAB_0c255662;
    if (auStack_2c[0] == 0) {
      FUN_0c23f74c(param_1,0x2cb44078,piVar11 + 3);
      *param_2 = 1;
      return 0x38;
    }
    FUN_0c23f6cc(param_1,1);
    piVar11[2] = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x240) = 1;
    break;
  case 1:
    break;
  case 2:
    iVar12 = *(int *)(param_1 + 0x11c);
    iVar3 = bhCF(param_1,2);
    if (iVar3 != 0) goto LAB_0c255662;
    iVar12 = iVar12 + 0x14;
    pcVar5 = (char *)FUN_0c240e68(iVar12);
    FUN_0c23f6cc(param_1,1,pcVar5,2);
    if ((*pcVar5 != '\0') || (pcVar5[1] != '\0')) {
      FUN_0c23f74c(param_1,0x2cb440a0,0,0,*pcVar5,pcVar5[1]);
      FUN_0c240c70(iVar12);
      return 8;
    }
    iVar12 = *(int *)(param_1 + 0x11c) + 0x14;
    uVar8 = FUN_0c240e88(iVar12);
    if (uVar8 < 3) {
      FUN_0c240c70();
    }
    else {
      FUN_0c240c8c(iVar12,uVar8 - 2);
    }
    if (*(char *)(param_1 + 0xcde) != '\x01') {
      iVar12 = *(int *)(param_1 + 0xc2c);
      uStack_38 = 0;
      uVar8 = func_0x0c4c85b0(iVar12);
      iVar17 = *(int *)(param_1 + 0x18);
      if (uVar8 < 2) {
        FUN_0c23f74c(param_1,0x2cb440d8);
LAB_0c25591e:
        iVar3 = 3;
      }
      else {
        iVar9 = 2;
        iVar3 = FUN_0c24188c(iVar12 + 1,0,&uStack_38,&uStack_34,2);
        if (iVar3 == 0) {
          if (0xffff < uStack_34) {
            FUN_0c23f74c(param_1,0x2cb440c4);
            goto LAB_0c25591e;
          }
          uVar8 = uStack_34 + 5;
          *(int *)(iVar17 + 0x244) = *(int *)(iVar17 + 0x244) + 1;
          bStack_30 = (byte)uVar8 & 0x7f;
          if (uVar8 < 0x80) {
            iVar9 = 1;
          }
          else {
            bStack_30 = bStack_30 | 0x80;
            bStack_2f = (byte)(uVar8 >> 7) & 0x7f;
            if (0x7f < uVar8 >> 7) {
              bStack_2f = bStack_2f | 0x80;
              iVar9 = 3;
              bStack_2e = (byte)(uVar8 >> 0xe);
            }
          }
          uVar8 = uStack_34 + 6 + iVar9;
          puVar6 = (undefined1 *)(*pcRam200c9af0)(uVar8);
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0x82;
            func_0x0c4c8db0(puVar6 + 1,&bStack_30,iVar9);
            puVar6[iVar9 + 1] = (char)((uint)*(undefined4 *)(iVar17 + 0x244) >> 8);
            puVar6[iVar9 + 2] = (char)*(undefined4 *)(iVar17 + 0x244);
            puVar6[iVar9 + 3] = (char)(uStack_34 >> 8);
            puVar6[iVar9 + 4] = (char)uStack_34;
            func_0x0c4c8db0(puVar6 + iVar9 + 5,uStack_38,uStack_34);
            puVar6[uStack_34 + iVar9 + 5] = 0;
            piVar11 = *(int **)(param_1 + 0x11c);
            iVar3 = FUN_0c25c638(param_1,0,puVar6,uVar8,auStack_2c);
            if (iVar3 == 0) {
              FUN_0c23f6cc(param_1,2,puVar6,auStack_2c[0]);
              if (uVar8 == auStack_2c[0]) {
                iVar12 = 0;
                iVar17 = 0;
LAB_0c2559b0:
                *piVar11 = iVar12;
                piVar11[1] = iVar17;
                (*pcRam200c9aec)(uStack_38);
                (*pcRam200c9aec)(puVar6);
                *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x240) = 0x300;
                return 0;
              }
              iVar17 = uVar8 - auStack_2c[0];
              iVar12 = FUN_0c261344(puVar6 + auStack_2c[0],iVar17);
              if (iVar12 != 0) goto LAB_0c2559b0;
              iVar3 = 0x1b;
            }
            (*pcRam200c9aec)(uStack_38);
            (*pcRam200c9aec)(puVar6);
            goto LAB_0c255662;
          }
          iVar3 = 0x1b;
        }
      }
      (*pcRam200c9aec)(uStack_38);
      (*pcRam200c9aec)(0);
      goto LAB_0c255662;
    }
    iVar12 = *(int *)(param_1 + 0x158);
    iVar9 = *(int *)(param_1 + 0x150);
    uStack_38 = 0;
    if (iVar9 == 0) {
      *(undefined1 *)(iVar17 + 0x241) = 0;
      return 0x2b;
    }
    if (*(int *)(param_1 + 0x15c) < 0) {
      iVar12 = func_0x0c4c85b0(iVar9);
    }
    iVar3 = *(int *)(param_1 + 0xc2c);
    uVar8 = func_0x0c4c85b0(iVar3);
    if (uVar8 < 2) {
      FUN_0c23f74c(param_1,0x2cb440d8);
LAB_0c255968:
      iVar3 = 3;
LAB_0c25596a:
      puVar6 = (undefined1 *)0x0;
LAB_0c255904:
      (*pcRam200c9aec)(puVar6);
      (*pcRam200c9aec)(uStack_38);
    }
    else {
      iVar4 = 2;
      iVar3 = FUN_0c24188c(iVar3 + 1,0,&uStack_38,&uStack_34,2);
      if (iVar3 != 0) goto LAB_0c25596a;
      if (0xffff < uStack_34) {
        FUN_0c23f74c(param_1,0x2cb440c4);
        goto LAB_0c255968;
      }
      uVar8 = uStack_34 + 2 + iVar12;
      if (uVar8 == 0) {
        iVar4 = 0;
      }
      else {
        bStack_30 = (byte)uVar8 & 0x7f;
        if (uVar8 < 0x80) {
          iVar4 = 1;
        }
        else {
          bStack_30 = bStack_30 | 0x80;
          bStack_2f = (byte)(uVar8 >> 7) & 0x7f;
          if (0x7f < uVar8 >> 7) {
            bStack_2f = bStack_2f | 0x80;
            bStack_2e = (byte)(uVar8 >> 0xe) & 0x7f;
            if (uVar8 >> 0xe < 0x80) {
              iVar4 = 3;
            }
            else {
              bStack_2e = bStack_2e | 0x80;
              bStack_2d = (byte)(uVar8 >> 0x15) & 0x7f;
              if (uVar8 >> 0x15 < 0x80) {
                iVar4 = 4;
              }
              else {
                bStack_2d = bStack_2d | 0x80;
                iVar4 = 4;
              }
            }
          }
        }
      }
      puVar6 = (undefined1 *)(*pcRam200c9af0)(uVar8 + 1 + iVar4);
      if (puVar6 == (undefined1 *)0x0) {
        iVar3 = 0x1b;
        goto LAB_0c25596a;
      }
      *puVar6 = 0x30;
      func_0x0c4c8db0(puVar6 + 1,&bStack_30,iVar4);
      puVar6[iVar4 + 1] = (char)(uStack_34 >> 8);
      puVar6[iVar4 + 2] = (char)uStack_34;
      func_0x0c4c8db0(puVar6 + iVar4 + 3,uStack_38,uStack_34);
      iVar3 = iVar4 + 3 + uStack_34;
      uVar8 = iVar12 + iVar3;
      func_0x0c4c8db0(puVar6 + iVar3,iVar9,iVar12);
      piVar11 = *(int **)(param_1 + 0x11c);
      iVar3 = FUN_0c25c638(param_1,0,puVar6,uVar8,auStack_2c);
      if (iVar3 != 0) goto LAB_0c255904;
      FUN_0c23f6cc(param_1,2,puVar6,auStack_2c[0]);
      if (uVar8 == auStack_2c[0]) {
        iVar12 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = uVar8 - auStack_2c[0];
        iVar12 = FUN_0c261344(puVar6 + auStack_2c[0],iVar3);
        if (iVar12 == 0) {
          iVar3 = 0x1b;
          goto LAB_0c255904;
        }
      }
      *piVar11 = iVar12;
      piVar11[1] = iVar3;
      (*pcRam200c9aec)(puVar6);
      (*pcRam200c9aec)(uStack_38);
      piVar11 = *(int **)(param_1 + 0x11c);
      iVar3 = FUN_0c25c638(param_1,0,0x2ccf615c,2,auStack_2c);
      if (iVar3 == 0) {
        FUN_0c23f6cc(param_1,2,0x2ccf615c,auStack_2c[0]);
        if (auStack_2c[0] == 2) {
          iVar12 = 0;
          iVar9 = 0;
        }
        else {
          iVar9 = 2 - auStack_2c[0];
          iVar12 = FUN_0c261344(auStack_2c[0] + 0x2ccf615c,iVar9);
          if (iVar12 == 0) {
            iVar3 = 0x1b;
            goto LAB_0c255b18;
          }
        }
        *piVar11 = iVar12;
        piVar11[1] = iVar9;
      }
LAB_0c255b18:
      (*pcRam200c9aec)(*piVar11);
      *piVar11 = 0;
      FUN_0c240c54(piVar11 + 5);
      *param_2 = 1;
    }
    *(undefined1 *)(iVar17 + 0x241) = 0;
    goto LAB_0c255662;
  case 3:
  case 5:
  case 6:
    iVar12 = *(int *)(param_1 + 0x18);
    uVar15 = *(undefined4 *)(param_1 + 0x838);
    uVar16 = *(undefined4 *)(iVar12 + 0x128);
    iVar17 = *(int *)(param_1 + 0x11c);
    switch(*(undefined1 *)(iVar12 + 0x240)) {
    case 3:
    case 5:
      bVar10 = *(byte *)(iVar17 + 0xc) & 0xf0;
      if (bVar10 == 0x30) {
        *(undefined1 *)(iVar12 + 0x240) = 6;
        uVar8 = *(uint *)(iVar17 + 0x10);
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb44108,uVar8);
        }
        uVar7 = *(uint *)(param_1 + 0x480) | *(uint *)(param_1 + 0x484);
        if ((uVar7 != 0) &&
           ((int)*(uint *)(param_1 + 0x484) < (int)(uint)(*(uint *)(param_1 + 0x480) < uVar8))) {
          FUN_0c23f74c(param_1,0x2cb41ca0);
          return 0x3f;
        }
        FUN_0c25b10c(param_1,uVar7,uVar8,0);
        *(uint *)(param_1 + 0x88) = uVar8;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(uint *)(iVar17 + 8) = uVar8;
        goto LAB_0c255750;
      }
      if (bVar10 == 0x90) {
        *(undefined1 *)(iVar12 + 0x240) = 4;
        iVar17 = *(int *)(param_1 + 0x11c);
        iVar12 = *(int *)(param_1 + 0x18);
        goto code_r0x0c2556a4;
      }
      if (bVar10 != 0xe0) {
        return 8;
      }
      break;
    case 4:
code_r0x0c2556a4:
      iVar3 = bhCF(param_1,3);
      if (iVar3 == 0) {
        pbVar13 = (byte *)FUN_0c240e68(iVar17 + 0x14);
        FUN_0c23f6cc(param_1,1,pbVar13,3);
        if ((((uint)*pbVar13 != (*(uint *)(iVar12 + 0x244) << 0x10) >> 0x18) ||
            ((uint)pbVar13[1] != (*(uint *)(iVar12 + 0x244) & 0xff))) || (pbVar13[2] != 0)) {
          FUN_0c240c70(iVar17 + 0x14);
          return 8;
        }
        iVar12 = *(int *)(param_1 + 0x11c) + 0x14;
        uVar8 = FUN_0c240e88(iVar12);
        if (uVar8 < 4) {
          FUN_0c240c70();
        }
        else {
          FUN_0c240c8c(iVar12,uVar8 - 3);
        }
        goto LAB_0c2557ca;
      }
      goto LAB_0c255662;
    case 6:
      uVar8 = *(uint *)(iVar17 + 8);
LAB_0c255750:
      uVar7 = *(uint *)(param_1 + 0x468);
      if (uVar8 <= *(uint *)(param_1 + 0x468)) {
        uVar7 = uVar8;
      }
      iVar12 = FUN_0c25cbc8(param_1,uVar16,uVar15,uVar7,auStack_2c);
      if (iVar12 != 0) {
        if (iVar12 != 0x51) {
          return iVar12;
        }
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return 0;
        }
        FUN_0c23f820(param_1,0x2cb44124);
        return 0;
      }
      if (auStack_2c[0] == 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb44134);
        }
        return 0x12;
      }
      FUN_0c23f6cc(param_1,3,uVar15);
      *(uint *)(iVar17 + 8) = *(int *)(iVar17 + 8) - auStack_2c[0];
      uVar8 = *(uint *)(param_1 + 0x98);
      *(uint *)(param_1 + 0x98) = auStack_2c[0] + uVar8;
      *(uint *)(param_1 + 0x9c) =
           *(int *)(param_1 + 0x9c) +
           ((int)auStack_2c[0] >> 0x1f) + (uint)CARRY4(auStack_2c[0],uVar8);
      iVar3 = FUN_0c25b004(param_1);
      if ((iVar3 == 0) && (iVar3 = FUN_0c25c6d4(param_1,1,uVar15,auStack_2c[0]), iVar3 == 0)) {
        if (*(int *)(iVar17 + 8) != 0) {
          return 0;
        }
LAB_0c2557ca:
        *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x240) = 0x500;
        return 0;
      }
      goto LAB_0c255662;
    default:
      goto LAB_0c25571a;
    }
    goto LAB_0c25573a;
  default:
    FUN_0c23f74c(param_1,0x2cb44148);
    goto LAB_0c25567e;
  }
  do {
    iVar3 = FUN_0c25cbc8(param_1,uVar16,&bStack_30,1,auStack_2c);
    if (auStack_2c[0] == 0) goto LAB_0c2554c6;
    FUN_0c23f6cc(param_1,1,&bStack_30);
    iVar9 = piVar11[2];
    piVar11[2] = iVar9 + 1;
    *(byte *)(iVar12 + iVar9) = bStack_30;
  } while (((int)((uint)bStack_30 << 0x18) < 0) && ((uint)piVar11[2] < 4));
  if ((auStack_2c[0] != 0) && ((char)bStack_30 < '\0')) {
LAB_0c25571a:
    return 8;
  }
LAB_0c2554c6:
  if (iVar3 != 0) {
LAB_0c255662:
    if (iVar3 == 0x51) {
      return 0;
    }
    return iVar3;
  }
  if (piVar11[2] == 0) {
    piVar11[4] = 0;
  }
  else {
    iVar9 = 1;
    pbVar13 = (byte *)(iVar12 + -1);
    iVar3 = 0;
    do {
      pbVar13 = pbVar13 + 1;
      iVar3 = iVar9 * (*pbVar13 & 0x7f) + iVar3;
      iVar9 = iVar9 << 7;
      if ((byte *)(piVar11[2] + iVar12 + -1) == pbVar13) break;
    } while ((int)((uint)*pbVar13 << 0x18) < 0);
    piVar11[4] = iVar3;
    piVar11[2] = 0;
    if (iVar3 != 0) {
      cVar1 = *(char *)(iVar17 + 0x241);
      iVar12 = *(int *)(param_1 + 0x18);
      *(char *)(iVar12 + 0x240) = cVar1;
      if (cVar1 != '\0') {
        return 0;
      }
      *(undefined1 *)(iVar12 + 0x241) = 7;
      return 0;
    }
  }
  *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x240) = 0;
  if ((char)piVar11[3] != -0x20) {
    return 0;
  }
LAB_0c25573a:
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(param_1,0x2cb44090);
  }
LAB_0c25567e:
  *param_2 = 1;
  return 0;
}


