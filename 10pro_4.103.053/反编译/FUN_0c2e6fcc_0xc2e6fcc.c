// FUN_0c2e6fcc @ 0xc2e6fcc  (thumb)

int FUN_0c2e6fcc(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  uint unaff_r6;
  int *unaff_r7;
  int iVar13;
  int *unaff_r9;
  undefined4 *puVar14;
  int *piVar15;
  uint unaff_r11;
  int iStack00000000;
  
code_r0x0c2e6fcc:
LAB_0c2e6e4a:
  piVar15 = (int *)unaff_r7[10];
  do {
    iStack00000000 = 0;
    iVar4 = FUN_0c2e5f70(unaff_r7 + 0xd,unaff_r7[0xb],4,unaff_r7 + 0x12);
    if (iVar4 < 4) {
      return 3;
    }
    iVar4 = FUN_0c2da9e8(unaff_r7[0x12]);
    *unaff_r9 = iVar4;
    iVar4 = FUN_0c2da9e8(unaff_r7[0x13]);
    unaff_r9[1] = iVar4;
    iVar4 = FUN_0c2da9e8(unaff_r7[0x14]);
    unaff_r9[2] = iVar4;
    iVar4 = FUN_0c2da9e8(unaff_r7[0x15]);
    iVar9 = unaff_r7[9];
    unaff_r9[3] = iVar4;
    unaff_r7[9] = iVar9 + -1;
    if (iVar9 + -1 == 0) {
      return 0;
    }
    piVar15 = piVar15 + 1;
    iVar4 = *(int *)(unaff_r7[8] + 0xc);
    pcVar7 = (char *)unaff_r7[0xb];
    unaff_r9 = (int *)(*piVar15 + iVar4);
    pcVar10 = (char *)unaff_r7[0xd];
  } while (pcVar7 <= pcVar10);
  unaff_r7[10] = (int)piVar15;
LAB_0c2e6b56:
  cVar1 = *pcVar10;
  if ((byte)(cVar1 - 9) < 0x18) {
    if ((int)((unaff_r11 >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0) goto joined_r0x0c2e6b8a;
  }
  else {
    if (cVar1 != '\0') {
      if (cVar1 != '%') goto LAB_0c2e6b8c;
      if (pcVar10 < pcVar7) {
        do {
          pcVar8 = pcVar10 + 1;
          if ((*pcVar10 == '\r') || (*pcVar10 == '\n')) break;
          pcVar10 = pcVar8;
        } while (pcVar7 != pcVar8);
      }
    }
joined_r0x0c2e6b8a:
    pcVar10 = pcVar10 + 1;
    if (pcVar10 < pcVar7) goto LAB_0c2e6b56;
  }
LAB_0c2e6b8c:
  unaff_r7[0xd] = (int)pcVar10;
  switch(unaff_r7[6]) {
  case 0:
    unaff_r7[0xb] = (int)pcVar7;
FUN_0c2e6c92:
    if ((pcVar10 + 3 < (char *)unaff_r7[0xb]) && (*pcVar10 == 't')) {
      if (((pcVar10[1] == 'r') && (pcVar10[2] == 'u')) && (pcVar10[3] == 'e')) {
        iVar4 = 1;
        pcVar10 = pcVar10 + 5;
        goto LAB_0c2e6cae;
      }
    }
    else if ((pcVar10 + 4 < (char *)unaff_r7[0xb]) &&
            ((((*pcVar10 == 'f' && (pcVar10[1] == 'a')) && (pcVar10[2] == 'l')) &&
             ((pcVar10[3] == 's' && (pcVar10[4] == 'e')))))) {
      iVar4 = 0;
      pcVar10 = pcVar10 + 6;
      goto LAB_0c2e6cae;
    }
    iVar4 = 0;
LAB_0c2e6cae:
    unaff_r7[0xd] = (int)pcVar10;
LAB_0c2e6c40:
    cVar1 = *(char *)(unaff_r7[8] + 0x10);
joined_r0x0c2e6c46:
    if (cVar1 == '\x02') {
      *(short *)unaff_r9 = (short)iVar4;
    }
    else if ((cVar1 == '\x04') || (cVar1 != '\x01')) {
      *unaff_r9 = iVar4;
    }
    else {
      *(char *)unaff_r9 = (char)iVar4;
    }
FUN_0c2e6c58:
    iVar4 = unaff_r7[9];
    unaff_r7[9] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      return 0;
    }
    pcVar10 = (char *)unaff_r7[0xd];
    pcVar7 = (char *)unaff_r7[0xb];
    iVar9 = *(int *)(unaff_r7[10] + 4);
    unaff_r7[10] = unaff_r7[10] + 4;
    iVar4 = *(int *)(unaff_r7[8] + 0xc);
    unaff_r9 = (int *)(iVar9 + iVar4);
    if (pcVar10 < pcVar7) goto LAB_0c2e6b56;
    switch(unaff_r7[6]) {
    case 0:
      goto FUN_0c2e6c92;
    case 1:
      goto FUN_0c2e6c84;
    case 2:
      goto FUN_0c2e6c68;
    case 3:
      goto FUN_0c2e6c34;
    case 4:
    case 5:
      goto FUN_0c2e6c58;
    case 6:
      goto code_r0x0c2e6fcc;
    case 7:
      goto FUN_0c2e6cb4;
    default:
      goto LAB_0c2e6ec4;
    }
  case 1:
    unaff_r7[0xb] = (int)pcVar7;
    goto FUN_0c2e6c84;
  case 2:
    unaff_r7[0xb] = (int)pcVar7;
    goto FUN_0c2e6c68;
  case 3:
    unaff_r7[0xb] = (int)pcVar7;
    goto FUN_0c2e6c34;
  case 4:
  case 5:
    iVar9 = *(int *)(unaff_r7[4] + 0x10);
    if (pcVar10 < pcVar7) {
      iVar4 = (int)pcVar7 - (int)pcVar10;
      if (unaff_r7[3] == 4) {
        iVar13 = -1;
        iVar11 = iVar4;
      }
      else {
        if (unaff_r7[3] != 2) {
          return 3;
        }
        iVar13 = -2;
        iVar11 = iVar4 + -1;
      }
      iVar5 = *unaff_r9;
      unaff_r7[0xd] = (int)(pcVar10 + 1);
      if (iVar5 != 0) {
        unaff_r7[0xb] = iVar9;
        FUN_0c2de558();
        iVar9 = unaff_r7[0xb];
        *unaff_r9 = 0;
      }
      iVar9 = FUN_0c2de024(iVar9,iVar11,unaff_r7 + 0xe);
      if (unaff_r7[0xe] != 0) {
        return unaff_r7[0xe];
      }
      unaff_r7[0xb] = 0;
      func_0x0c595e30(iVar9,pcVar10 + 1,iVar4 + iVar13);
      *(char *)(iVar9 + iVar4 + iVar13) = (char)unaff_r7[0xb];
      iVar4 = unaff_r7[9];
      *unaff_r9 = iVar9;
      unaff_r7[9] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        return 0;
      }
      iVar9 = *(int *)(unaff_r7[10] + 4);
      unaff_r7[10] = unaff_r7[10] + 4;
      iVar4 = *(int *)(unaff_r7[8] + 0xc);
      unaff_r9 = (int *)(iVar9 + iVar4);
      pcVar10 = (char *)unaff_r7[0xd];
    }
    else {
      if (unaff_r7[9] == 1) {
        return 0;
      }
      iVar9 = unaff_r7[9] + -2;
      unaff_r7[9] = iVar9;
      if (iVar9 == 0) {
        return 0;
      }
      unaff_r9 = (int *)(*(int *)(unaff_r7[10] + 8) + iVar4);
      pcVar10 = (char *)unaff_r7[0xd];
      unaff_r7[10] = unaff_r7[10] + 8;
    }
    if (pcVar7 <= pcVar10) {
      unaff_r7[0xb] = (int)pcVar7;
      goto FUN_0c2e6c58;
    }
    goto LAB_0c2e6b56;
  case 6:
    break;
  case 7:
    unaff_r7[0xb] = (int)pcVar7;
FUN_0c2e6cb4:
    unaff_r7[5] = unaff_r6 << 2;
    do {
      iVar4 = *(int *)(unaff_r7[4] + 0x10);
      unaff_r7[1] = iVar4;
      iStack00000000 = 0;
      iVar4 = FUN_0c2de088(iVar4,4,0,unaff_r7[5]);
      iVar9 = unaff_r7[0xe];
      if (iVar9 != 0) {
        return iVar9;
      }
      iVar13 = 4;
      pcVar10 = (char *)unaff_r7[0xb];
      unaff_r7[7] = (int)(unaff_r7 + 0xd);
      *unaff_r7 = iVar4;
      do {
        iStack00000000 = iVar9;
        uVar2 = FUN_0c2e5f70(unaff_r7[7],pcVar10,unaff_r6,iVar4);
        if (((int)uVar2 < 0) || (uVar2 < unaff_r6)) {
          unaff_r7[0xe] = 3;
          FUN_0c2de558(unaff_r7[1],*unaff_r7);
          return unaff_r7[0xe];
        }
        for (pcVar7 = (char *)unaff_r7[0xd]; pcVar7 < pcVar10; pcVar7 = pcVar7 + 1) {
          cVar1 = *pcVar7;
          if ((byte)(cVar1 - 9) < 0x18) {
            if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f)) break;
          }
          else if (cVar1 != '\0') {
            if (cVar1 != '%') break;
            if (pcVar7 < pcVar10) {
              do {
                pcVar8 = pcVar7 + 1;
                if ((*pcVar7 == '\r') || (*pcVar7 == '\n')) break;
                pcVar7 = pcVar8;
              } while (pcVar10 != pcVar8);
            }
          }
        }
        unaff_r7[0xd] = (int)pcVar7;
        iVar13 = iVar13 + -1;
        iVar4 = iVar4 + unaff_r7[5];
      } while (iVar13 != 0);
      iVar4 = *unaff_r7;
      if (unaff_r6 != 0) {
        puVar6 = (undefined4 *)(iVar4 + unaff_r6 * 8 + -4);
        puVar14 = (undefined4 *)(iVar4 + -4);
        iVar9 = unaff_r7[2] + -4;
        *unaff_r7 = iVar4;
        uVar2 = 0;
        do {
          puVar12 = *(undefined4 **)(iVar9 + 4);
          puVar14 = puVar14 + 1;
          uVar3 = *puVar14;
          unaff_r7[7] = (int)(iVar9 + 4);
          uVar3 = FUN_0c2da9e8(uVar3);
          *puVar12 = uVar3;
          uVar3 = FUN_0c2da9e8(puVar14[unaff_r6]);
          puVar12[1] = uVar3;
          puVar6 = puVar6 + 1;
          uVar3 = FUN_0c2da9e8(*puVar6);
          puVar12[2] = uVar3;
          uVar3 = FUN_0c2da9e8(puVar6[unaff_r6]);
          uVar2 = uVar2 + 1;
          iVar9 = unaff_r7[7];
          puVar12[3] = uVar3;
        } while (unaff_r6 != uVar2);
        iVar4 = *unaff_r7;
      }
      FUN_0c2de558(unaff_r7[1],iVar4);
      iVar4 = unaff_r7[9];
      unaff_r7[9] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        return 0;
      }
      pcVar10 = (char *)unaff_r7[0xd];
      iVar9 = *(int *)(unaff_r7[10] + 4);
      pcVar7 = (char *)unaff_r7[0xb];
      unaff_r7[10] = unaff_r7[10] + 4;
      iVar4 = *(int *)(unaff_r7[8] + 0xc);
    } while (pcVar7 <= pcVar10);
    unaff_r9 = (int *)(iVar9 + iVar4);
    goto LAB_0c2e6b56;
  default:
LAB_0c2e6ec4:
    return 3;
  }
  iStack00000000 = 0;
  iVar4 = FUN_0c2e5f70(unaff_r7 + 0xd,pcVar7,4,unaff_r7 + 0x12);
  if (iVar4 < 4) {
    return 3;
  }
  iVar4 = FUN_0c2da9e8(unaff_r7[0x12]);
  *unaff_r9 = iVar4;
  iVar4 = FUN_0c2da9e8(unaff_r7[0x13]);
  unaff_r9[1] = iVar4;
  iVar4 = FUN_0c2da9e8(unaff_r7[0x14]);
  unaff_r9[2] = iVar4;
  iVar4 = FUN_0c2da9e8(unaff_r7[0x15]);
  iVar9 = unaff_r7[9];
  unaff_r9[3] = iVar4;
  unaff_r7[9] = iVar9 + -1;
  if (iVar9 + -1 == 0) {
    return 0;
  }
  iVar9 = *(int *)(unaff_r7[10] + 4);
  unaff_r7[10] = unaff_r7[10] + 4;
  iVar4 = *(int *)(unaff_r7[8] + 0xc);
  unaff_r9 = (int *)(iVar9 + iVar4);
  pcVar10 = (char *)unaff_r7[0xd];
  if (pcVar7 <= pcVar10) goto code_r0x0c2e6e48;
  goto LAB_0c2e6b56;
code_r0x0c2e6e48:
  unaff_r7[0xb] = (int)pcVar7;
  goto LAB_0c2e6e4a;
FUN_0c2e6c34:
  iVar4 = FUN_0c2e5684(unaff_r7 + 0xd,unaff_r7[0xb],3);
  goto LAB_0c2e6c40;
FUN_0c2e6c68:
  iVar4 = FUN_0c2e5684(unaff_r7 + 0xd,unaff_r7[0xb],0);
  cVar1 = *(char *)(unaff_r7[8] + 0x10);
  goto joined_r0x0c2e6c46;
FUN_0c2e6c84:
  iVar4 = FUN_0c2e54c0(unaff_r7 + 0xd,unaff_r7[0xb]);
  goto LAB_0c2e6c40;
}


