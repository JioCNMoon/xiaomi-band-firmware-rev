// FUN_0c2e6c58 @ 0xc2e6c58  (thumb)

int FUN_0c2e6c58(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  uint unaff_r6;
  undefined4 *puVar13;
  int *unaff_r7;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint unaff_r11;
  
code_r0x0c2e6c58:
  iVar9 = unaff_r7[9];
  unaff_r7[9] = iVar9 + -1;
  if (iVar9 + -1 == 0) {
    return 0;
  }
  pcVar10 = (char *)unaff_r7[0xd];
  pcVar12 = (char *)unaff_r7[0xb];
  iVar6 = *(int *)(unaff_r7[10] + 4);
  unaff_r7[10] = unaff_r7[10] + 4;
  iVar9 = *(int *)(unaff_r7[8] + 0xc);
  piVar14 = (int *)(iVar6 + iVar9);
  if (pcVar10 < pcVar12) goto LAB_0c2e6b56;
  switch(unaff_r7[6]) {
  case 0:
FUN_0c2e6c92:
    if ((pcVar10 + 3 < (char *)unaff_r7[0xb]) && (*pcVar10 == 't')) {
      if (((pcVar10[1] == 'r') && (pcVar10[2] == 'u')) && (pcVar10[3] == 'e')) {
        iVar9 = 1;
        pcVar10 = pcVar10 + 5;
      }
      else {
code_r0x0c2e6cac:
        iVar9 = 0;
      }
    }
    else {
      if (((char *)unaff_r7[0xb] <= pcVar10 + 4) ||
         ((((*pcVar10 != 'f' || (pcVar10[1] != 'a')) || (pcVar10[2] != 'l')) ||
          ((pcVar10[3] != 's' || (pcVar10[4] != 'e')))))) goto code_r0x0c2e6cac;
      iVar9 = 0;
      pcVar10 = pcVar10 + 6;
    }
    unaff_r7[0xd] = (int)pcVar10;
    break;
  case 1:
FUN_0c2e6c84:
    iVar9 = FUN_0c2e54c0(unaff_r7 + 0xd,unaff_r7[0xb]);
    break;
  case 2:
FUN_0c2e6c68:
    iVar9 = FUN_0c2e5684(unaff_r7 + 0xd,unaff_r7[0xb],0);
    cVar2 = *(char *)(unaff_r7[8] + 0x10);
    goto joined_r0x0c2e6c7a;
  case 3:
FUN_0c2e6c34:
    iVar9 = FUN_0c2e5684(unaff_r7 + 0xd,unaff_r7[0xb],3);
    break;
  case 4:
  case 5:
    goto code_r0x0c2e6c58;
  case 6:
code_r0x0c2e6e4a:
    piVar16 = (int *)unaff_r7[10];
    do {
      iVar9 = FUN_0c2e5f70(unaff_r7 + 0xd,unaff_r7[0xb],4,unaff_r7 + 0x12);
      if (iVar9 < 4) {
        return 3;
      }
      iVar9 = FUN_0c2da9e8(unaff_r7[0x12]);
      *piVar14 = iVar9;
      iVar9 = FUN_0c2da9e8(unaff_r7[0x13]);
      piVar14[1] = iVar9;
      iVar9 = FUN_0c2da9e8(unaff_r7[0x14]);
      piVar14[2] = iVar9;
      iVar9 = FUN_0c2da9e8(unaff_r7[0x15]);
      iVar6 = unaff_r7[9];
      piVar14[3] = iVar9;
      unaff_r7[9] = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        return 0;
      }
      piVar16 = piVar16 + 1;
      iVar9 = *(int *)(unaff_r7[8] + 0xc);
      pcVar12 = (char *)unaff_r7[0xb];
      piVar14 = (int *)(*piVar16 + iVar9);
      pcVar10 = (char *)unaff_r7[0xd];
    } while (pcVar12 <= pcVar10);
    unaff_r7[10] = (int)piVar16;
LAB_0c2e6b56:
    cVar2 = *pcVar10;
    if ((byte)(cVar2 - 9) < 0x18) {
      if ((int)((unaff_r11 >> (uint)(byte)(cVar2 - 9)) << 0x1f) < 0) goto joined_r0x0c2e6b8a;
    }
    else {
      if (cVar2 != '\0') {
        if (cVar2 != '%') goto LAB_0c2e6b8c;
        if (pcVar10 < pcVar12) {
          do {
            pcVar8 = pcVar10 + 1;
            if ((*pcVar10 == '\r') || (*pcVar10 == '\n')) break;
            pcVar10 = pcVar8;
          } while (pcVar12 != pcVar8);
        }
      }
joined_r0x0c2e6b8a:
      pcVar10 = pcVar10 + 1;
      if (pcVar10 < pcVar12) goto LAB_0c2e6b56;
    }
LAB_0c2e6b8c:
    unaff_r7[0xd] = (int)pcVar10;
    switch(unaff_r7[6]) {
    case 0:
      unaff_r7[0xb] = (int)pcVar12;
      goto FUN_0c2e6c92;
    case 1:
      unaff_r7[0xb] = (int)pcVar12;
      goto FUN_0c2e6c84;
    case 2:
      unaff_r7[0xb] = (int)pcVar12;
      goto FUN_0c2e6c68;
    case 3:
      unaff_r7[0xb] = (int)pcVar12;
      goto FUN_0c2e6c34;
    case 4:
    case 5:
      iVar6 = *(int *)(unaff_r7[4] + 0x10);
      if (pcVar10 < pcVar12) {
        iVar9 = (int)pcVar12 - (int)pcVar10;
        if (unaff_r7[3] == 4) {
          iVar1 = -1;
          iVar11 = iVar9;
        }
        else {
          if (unaff_r7[3] != 2) {
            return 3;
          }
          iVar1 = -2;
          iVar11 = iVar9 + -1;
        }
        iVar5 = *piVar14;
        unaff_r7[0xd] = (int)(pcVar10 + 1);
        if (iVar5 != 0) {
          unaff_r7[0xb] = iVar6;
          FUN_0c2de558();
          iVar6 = unaff_r7[0xb];
          *piVar14 = 0;
        }
        iVar6 = FUN_0c2de024(iVar6,iVar11,unaff_r7 + 0xe);
        if (unaff_r7[0xe] != 0) {
          return unaff_r7[0xe];
        }
        unaff_r7[0xb] = 0;
        func_0x0c595e30(iVar6,pcVar10 + 1,iVar9 + iVar1);
        *(char *)(iVar6 + iVar9 + iVar1) = (char)unaff_r7[0xb];
        iVar9 = unaff_r7[9];
        *piVar14 = iVar6;
        unaff_r7[9] = iVar9 + -1;
        if (iVar9 + -1 == 0) {
          return 0;
        }
        iVar6 = *(int *)(unaff_r7[10] + 4);
        unaff_r7[10] = unaff_r7[10] + 4;
        iVar9 = *(int *)(unaff_r7[8] + 0xc);
        piVar14 = (int *)(iVar6 + iVar9);
        pcVar10 = (char *)unaff_r7[0xd];
      }
      else {
        if (unaff_r7[9] == 1) {
          return 0;
        }
        iVar6 = unaff_r7[9] + -2;
        unaff_r7[9] = iVar6;
        if (iVar6 == 0) {
          return 0;
        }
        piVar14 = (int *)(*(int *)(unaff_r7[10] + 8) + iVar9);
        pcVar10 = (char *)unaff_r7[0xd];
        unaff_r7[10] = unaff_r7[10] + 8;
      }
      if (pcVar12 <= pcVar10) {
        unaff_r7[0xb] = (int)pcVar12;
        goto code_r0x0c2e6c58;
      }
      goto LAB_0c2e6b56;
    case 6:
      goto code_r0x0c2e6de2;
    case 7:
      unaff_r7[0xb] = (int)pcVar12;
FUN_0c2e6cb4:
      unaff_r7[5] = unaff_r6 << 2;
      do {
        iVar9 = *(int *)(unaff_r7[4] + 0x10);
        unaff_r7[1] = iVar9;
        iVar9 = FUN_0c2de088(iVar9,4,0,unaff_r7[5]);
        if (unaff_r7[0xe] != 0) {
          return unaff_r7[0xe];
        }
        iVar6 = 4;
        pcVar10 = (char *)unaff_r7[0xb];
        unaff_r7[7] = (int)(unaff_r7 + 0xd);
        *unaff_r7 = iVar9;
        do {
          uVar3 = FUN_0c2e5f70(unaff_r7[7],pcVar10,unaff_r6,iVar9);
          if (((int)uVar3 < 0) || (uVar3 < unaff_r6)) {
            unaff_r7[0xe] = 3;
            FUN_0c2de558(unaff_r7[1],*unaff_r7);
            return unaff_r7[0xe];
          }
          for (pcVar12 = (char *)unaff_r7[0xd]; pcVar12 < pcVar10; pcVar12 = pcVar12 + 1) {
            cVar2 = *pcVar12;
            if ((byte)(cVar2 - 9) < 0x18) {
              if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar2 - 9)) << 0x1f)) break;
            }
            else if (cVar2 != '\0') {
              if (cVar2 != '%') break;
              if (pcVar12 < pcVar10) {
                do {
                  pcVar8 = pcVar12 + 1;
                  if ((*pcVar12 == '\r') || (*pcVar12 == '\n')) break;
                  pcVar12 = pcVar8;
                } while (pcVar10 != pcVar8);
              }
            }
          }
          unaff_r7[0xd] = (int)pcVar12;
          iVar6 = iVar6 + -1;
          iVar9 = iVar9 + unaff_r7[5];
        } while (iVar6 != 0);
        iVar9 = *unaff_r7;
        if (unaff_r6 != 0) {
          puVar7 = (undefined4 *)(iVar9 + unaff_r6 * 8 + -4);
          puVar15 = (undefined4 *)(iVar9 + -4);
          iVar6 = unaff_r7[2] + -4;
          *unaff_r7 = iVar9;
          uVar3 = 0;
          do {
            puVar13 = *(undefined4 **)(iVar6 + 4);
            puVar15 = puVar15 + 1;
            uVar4 = *puVar15;
            unaff_r7[7] = (int)(iVar6 + 4);
            uVar4 = FUN_0c2da9e8(uVar4);
            *puVar13 = uVar4;
            uVar4 = FUN_0c2da9e8(puVar15[unaff_r6]);
            puVar13[1] = uVar4;
            puVar7 = puVar7 + 1;
            uVar4 = FUN_0c2da9e8(*puVar7);
            puVar13[2] = uVar4;
            uVar4 = FUN_0c2da9e8(puVar7[unaff_r6]);
            uVar3 = uVar3 + 1;
            iVar6 = unaff_r7[7];
            puVar13[3] = uVar4;
          } while (unaff_r6 != uVar3);
          iVar9 = *unaff_r7;
        }
        FUN_0c2de558(unaff_r7[1],iVar9);
        iVar9 = unaff_r7[9];
        unaff_r7[9] = iVar9 + -1;
        if (iVar9 + -1 == 0) {
          return 0;
        }
        pcVar10 = (char *)unaff_r7[0xd];
        iVar6 = *(int *)(unaff_r7[10] + 4);
        pcVar12 = (char *)unaff_r7[0xb];
        unaff_r7[10] = unaff_r7[10] + 4;
        iVar9 = *(int *)(unaff_r7[8] + 0xc);
      } while (pcVar12 <= pcVar10);
      piVar14 = (int *)(iVar6 + iVar9);
      goto LAB_0c2e6b56;
    default:
      goto LAB_0c2e6ec4;
    }
  case 7:
    goto FUN_0c2e6cb4;
  default:
    goto LAB_0c2e6ec4;
  }
  cVar2 = *(char *)(unaff_r7[8] + 0x10);
joined_r0x0c2e6c7a:
  if (cVar2 == '\x02') {
    *(short *)piVar14 = (short)iVar9;
  }
  else if ((cVar2 == '\x04') || (cVar2 != '\x01')) {
    *piVar14 = iVar9;
  }
  else {
    *(char *)piVar14 = (char)iVar9;
  }
  goto code_r0x0c2e6c58;
code_r0x0c2e6de2:
  iVar9 = FUN_0c2e5f70(unaff_r7 + 0xd,pcVar12,4,unaff_r7 + 0x12);
  if (iVar9 < 4) {
    return 3;
  }
  iVar9 = FUN_0c2da9e8(unaff_r7[0x12]);
  *piVar14 = iVar9;
  iVar9 = FUN_0c2da9e8(unaff_r7[0x13]);
  piVar14[1] = iVar9;
  iVar9 = FUN_0c2da9e8(unaff_r7[0x14]);
  piVar14[2] = iVar9;
  iVar9 = FUN_0c2da9e8(unaff_r7[0x15]);
  iVar6 = unaff_r7[9];
  piVar14[3] = iVar9;
  unaff_r7[9] = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    return 0;
  }
  iVar6 = *(int *)(unaff_r7[10] + 4);
  unaff_r7[10] = unaff_r7[10] + 4;
  iVar9 = *(int *)(unaff_r7[8] + 0xc);
  piVar14 = (int *)(iVar6 + iVar9);
  pcVar10 = (char *)unaff_r7[0xd];
  if (pcVar12 <= pcVar10) goto code_r0x0c2e6e48;
  goto LAB_0c2e6b56;
code_r0x0c2e6e48:
  unaff_r7[0xb] = (int)pcVar12;
  goto code_r0x0c2e6e4a;
LAB_0c2e6ec4:
  return 3;
}


