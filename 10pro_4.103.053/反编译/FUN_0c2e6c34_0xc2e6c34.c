// FUN_0c2e6c34 @ 0xc2e6c34  (thumb)

int FUN_0c2e6c34(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  uint unaff_r6;
  undefined4 *puVar13;
  int *unaff_r7;
  int *unaff_r9;
  undefined4 *puVar14;
  int *piVar15;
  uint unaff_r11;
  
code_r0x0c2e6c34:
  iVar3 = FUN_0c2e5684(unaff_r7 + 0xd,unaff_r7[0xb],3);
code_r0x0c2e6c40:
  cVar2 = *(char *)(unaff_r7[8] + 0x10);
joined_r0x0c2e6c46:
  if (cVar2 == '\x02') {
    *(short *)unaff_r9 = (short)iVar3;
  }
  else if ((cVar2 == '\x04') || (cVar2 != '\x01')) {
    *unaff_r9 = iVar3;
  }
  else {
    *(char *)unaff_r9 = (char)iVar3;
  }
FUN_0c2e6c58:
  iVar3 = unaff_r7[9];
  unaff_r7[9] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    return 0;
  }
  pcVar10 = (char *)unaff_r7[0xd];
  pcVar12 = (char *)unaff_r7[0xb];
  iVar7 = *(int *)(unaff_r7[10] + 4);
  unaff_r7[10] = unaff_r7[10] + 4;
  iVar3 = *(int *)(unaff_r7[8] + 0xc);
  unaff_r9 = (int *)(iVar7 + iVar3);
  if (pcVar10 < pcVar12) goto LAB_0c2e6b56;
  switch(unaff_r7[6]) {
  case 0:
FUN_0c2e6c92:
    if ((pcVar10 + 3 < (char *)unaff_r7[0xb]) && (*pcVar10 == 't')) {
      if (((pcVar10[1] == 'r') && (pcVar10[2] == 'u')) && (pcVar10[3] == 'e')) {
        iVar3 = 1;
        pcVar10 = pcVar10 + 5;
      }
      else {
code_r0x0c2e6cac:
        iVar3 = 0;
      }
    }
    else {
      if (((char *)unaff_r7[0xb] <= pcVar10 + 4) ||
         ((((*pcVar10 != 'f' || (pcVar10[1] != 'a')) || (pcVar10[2] != 'l')) ||
          ((pcVar10[3] != 's' || (pcVar10[4] != 'e')))))) goto code_r0x0c2e6cac;
      iVar3 = 0;
      pcVar10 = pcVar10 + 6;
    }
    unaff_r7[0xd] = (int)pcVar10;
    goto code_r0x0c2e6c40;
  case 1:
FUN_0c2e6c84:
    iVar3 = FUN_0c2e54c0(unaff_r7 + 0xd,unaff_r7[0xb]);
    goto code_r0x0c2e6c40;
  case 2:
    goto FUN_0c2e6c68;
  case 3:
    goto code_r0x0c2e6c34;
  case 4:
  case 5:
    goto FUN_0c2e6c58;
  case 6:
code_r0x0c2e6e4a:
    piVar15 = (int *)unaff_r7[10];
    do {
      iVar3 = FUN_0c2e5f70(unaff_r7 + 0xd,unaff_r7[0xb],4,unaff_r7 + 0x12);
      if (iVar3 < 4) {
        return 3;
      }
      iVar3 = FUN_0c2da9e8(unaff_r7[0x12]);
      *unaff_r9 = iVar3;
      iVar3 = FUN_0c2da9e8(unaff_r7[0x13]);
      unaff_r9[1] = iVar3;
      iVar3 = FUN_0c2da9e8(unaff_r7[0x14]);
      unaff_r9[2] = iVar3;
      iVar3 = FUN_0c2da9e8(unaff_r7[0x15]);
      iVar7 = unaff_r7[9];
      unaff_r9[3] = iVar3;
      unaff_r7[9] = iVar7 + -1;
      if (iVar7 + -1 == 0) {
        return 0;
      }
      piVar15 = piVar15 + 1;
      iVar3 = *(int *)(unaff_r7[8] + 0xc);
      pcVar12 = (char *)unaff_r7[0xb];
      unaff_r9 = (int *)(*piVar15 + iVar3);
      pcVar10 = (char *)unaff_r7[0xd];
    } while (pcVar12 <= pcVar10);
    unaff_r7[10] = (int)piVar15;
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
            pcVar9 = pcVar10 + 1;
            if ((*pcVar10 == '\r') || (*pcVar10 == '\n')) break;
            pcVar10 = pcVar9;
          } while (pcVar12 != pcVar9);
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
      goto code_r0x0c2e6c34;
    case 4:
    case 5:
      iVar7 = *(int *)(unaff_r7[4] + 0x10);
      if (pcVar10 < pcVar12) {
        iVar3 = (int)pcVar12 - (int)pcVar10;
        if (unaff_r7[3] == 4) {
          iVar1 = -1;
          iVar11 = iVar3;
        }
        else {
          if (unaff_r7[3] != 2) {
            return 3;
          }
          iVar1 = -2;
          iVar11 = iVar3 + -1;
        }
        iVar6 = *unaff_r9;
        unaff_r7[0xd] = (int)(pcVar10 + 1);
        if (iVar6 != 0) {
          unaff_r7[0xb] = iVar7;
          FUN_0c2de558();
          iVar7 = unaff_r7[0xb];
          *unaff_r9 = 0;
        }
        iVar7 = FUN_0c2de024(iVar7,iVar11,unaff_r7 + 0xe);
        if (unaff_r7[0xe] != 0) {
          return unaff_r7[0xe];
        }
        unaff_r7[0xb] = 0;
        func_0x0c595e30(iVar7,pcVar10 + 1,iVar3 + iVar1);
        *(char *)(iVar7 + iVar3 + iVar1) = (char)unaff_r7[0xb];
        iVar3 = unaff_r7[9];
        *unaff_r9 = iVar7;
        unaff_r7[9] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          return 0;
        }
        iVar7 = *(int *)(unaff_r7[10] + 4);
        unaff_r7[10] = unaff_r7[10] + 4;
        iVar3 = *(int *)(unaff_r7[8] + 0xc);
        unaff_r9 = (int *)(iVar7 + iVar3);
        pcVar10 = (char *)unaff_r7[0xd];
      }
      else {
        if (unaff_r7[9] == 1) {
          return 0;
        }
        iVar7 = unaff_r7[9] + -2;
        unaff_r7[9] = iVar7;
        if (iVar7 == 0) {
          return 0;
        }
        unaff_r9 = (int *)(*(int *)(unaff_r7[10] + 8) + iVar3);
        pcVar10 = (char *)unaff_r7[0xd];
        unaff_r7[10] = unaff_r7[10] + 8;
      }
      if (pcVar12 <= pcVar10) {
        unaff_r7[0xb] = (int)pcVar12;
        goto FUN_0c2e6c58;
      }
      goto LAB_0c2e6b56;
    case 6:
      break;
    case 7:
      unaff_r7[0xb] = (int)pcVar12;
FUN_0c2e6cb4:
      unaff_r7[5] = unaff_r6 << 2;
      do {
        iVar3 = *(int *)(unaff_r7[4] + 0x10);
        unaff_r7[1] = iVar3;
        iVar3 = FUN_0c2de088(iVar3,4,0,unaff_r7[5]);
        if (unaff_r7[0xe] != 0) {
          return unaff_r7[0xe];
        }
        iVar7 = 4;
        pcVar10 = (char *)unaff_r7[0xb];
        unaff_r7[7] = (int)(unaff_r7 + 0xd);
        *unaff_r7 = iVar3;
        do {
          uVar4 = FUN_0c2e5f70(unaff_r7[7],pcVar10,unaff_r6,iVar3);
          if (((int)uVar4 < 0) || (uVar4 < unaff_r6)) {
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
                  pcVar9 = pcVar12 + 1;
                  if ((*pcVar12 == '\r') || (*pcVar12 == '\n')) break;
                  pcVar12 = pcVar9;
                } while (pcVar10 != pcVar9);
              }
            }
          }
          unaff_r7[0xd] = (int)pcVar12;
          iVar7 = iVar7 + -1;
          iVar3 = iVar3 + unaff_r7[5];
        } while (iVar7 != 0);
        iVar3 = *unaff_r7;
        if (unaff_r6 != 0) {
          puVar8 = (undefined4 *)(iVar3 + unaff_r6 * 8 + -4);
          puVar14 = (undefined4 *)(iVar3 + -4);
          iVar7 = unaff_r7[2] + -4;
          *unaff_r7 = iVar3;
          uVar4 = 0;
          do {
            puVar13 = *(undefined4 **)(iVar7 + 4);
            puVar14 = puVar14 + 1;
            uVar5 = *puVar14;
            unaff_r7[7] = (int)(iVar7 + 4);
            uVar5 = FUN_0c2da9e8(uVar5);
            *puVar13 = uVar5;
            uVar5 = FUN_0c2da9e8(puVar14[unaff_r6]);
            puVar13[1] = uVar5;
            puVar8 = puVar8 + 1;
            uVar5 = FUN_0c2da9e8(*puVar8);
            puVar13[2] = uVar5;
            uVar5 = FUN_0c2da9e8(puVar8[unaff_r6]);
            uVar4 = uVar4 + 1;
            iVar7 = unaff_r7[7];
            puVar13[3] = uVar5;
          } while (unaff_r6 != uVar4);
          iVar3 = *unaff_r7;
        }
        FUN_0c2de558(unaff_r7[1],iVar3);
        iVar3 = unaff_r7[9];
        unaff_r7[9] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          return 0;
        }
        pcVar10 = (char *)unaff_r7[0xd];
        iVar7 = *(int *)(unaff_r7[10] + 4);
        pcVar12 = (char *)unaff_r7[0xb];
        unaff_r7[10] = unaff_r7[10] + 4;
        iVar3 = *(int *)(unaff_r7[8] + 0xc);
      } while (pcVar12 <= pcVar10);
      unaff_r9 = (int *)(iVar7 + iVar3);
      goto LAB_0c2e6b56;
    default:
      goto LAB_0c2e6ec4;
    }
  case 7:
    goto FUN_0c2e6cb4;
  default:
LAB_0c2e6ec4:
    return 3;
  }
  iVar3 = FUN_0c2e5f70(unaff_r7 + 0xd,pcVar12,4,unaff_r7 + 0x12);
  if (iVar3 < 4) {
    return 3;
  }
  iVar3 = FUN_0c2da9e8(unaff_r7[0x12]);
  *unaff_r9 = iVar3;
  iVar3 = FUN_0c2da9e8(unaff_r7[0x13]);
  unaff_r9[1] = iVar3;
  iVar3 = FUN_0c2da9e8(unaff_r7[0x14]);
  unaff_r9[2] = iVar3;
  iVar3 = FUN_0c2da9e8(unaff_r7[0x15]);
  iVar7 = unaff_r7[9];
  unaff_r9[3] = iVar3;
  unaff_r7[9] = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    return 0;
  }
  iVar7 = *(int *)(unaff_r7[10] + 4);
  unaff_r7[10] = unaff_r7[10] + 4;
  iVar3 = *(int *)(unaff_r7[8] + 0xc);
  unaff_r9 = (int *)(iVar7 + iVar3);
  pcVar10 = (char *)unaff_r7[0xd];
  if (pcVar12 <= pcVar10) goto code_r0x0c2e6e48;
  goto LAB_0c2e6b56;
code_r0x0c2e6e48:
  unaff_r7[0xb] = (int)pcVar12;
  goto code_r0x0c2e6e4a;
FUN_0c2e6c68:
  iVar3 = FUN_0c2e5684(unaff_r7 + 0xd,unaff_r7[0xb],0);
  cVar2 = *(char *)(unaff_r7[8] + 0x10);
  goto joined_r0x0c2e6c46;
}


