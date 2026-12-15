// FUN_0c2e6cb4 @ 0xc2e6cb4  (thumb)

int FUN_0c2e6cb4(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  uint unaff_r6;
  int iVar11;
  undefined4 *puVar12;
  int *unaff_r7;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint unaff_r11;
  int iStack00000000;
  int *piStack00000004;
  
code_r0x0c2e6cb4:
  unaff_r7[5] = unaff_r6 << 2;
  do {
    piStack00000004 = unaff_r7 + 0xe;
    iVar7 = *(int *)(unaff_r7[4] + 0x10);
    unaff_r7[1] = iVar7;
    iStack00000000 = 0;
    iVar7 = FUN_0c2de088(iVar7,4,0,unaff_r7[5]);
    iVar11 = unaff_r7[0xe];
    if (iVar11 != 0) {
      return iVar11;
    }
    iVar13 = 4;
    pcVar10 = (char *)unaff_r7[0xb];
    unaff_r7[7] = (int)(unaff_r7 + 0xd);
    *unaff_r7 = iVar7;
    do {
      iStack00000000 = iVar11;
      uVar2 = FUN_0c2e5f70(unaff_r7[7],pcVar10,unaff_r6,iVar7);
      if (((int)uVar2 < 0) || (uVar2 < unaff_r6)) {
        unaff_r7[0xe] = 3;
        FUN_0c2de558(unaff_r7[1],*unaff_r7);
        return unaff_r7[0xe];
      }
      for (pcVar8 = (char *)unaff_r7[0xd]; pcVar8 < pcVar10; pcVar8 = pcVar8 + 1) {
        cVar1 = *pcVar8;
        if ((byte)(cVar1 - 9) < 0x18) {
          if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f)) break;
        }
        else if (cVar1 != '\0') {
          if (cVar1 != '%') break;
          if (pcVar8 < pcVar10) {
            do {
              pcVar6 = pcVar8 + 1;
              if ((*pcVar8 == '\r') || (*pcVar8 == '\n')) break;
              pcVar8 = pcVar6;
            } while (pcVar10 != pcVar6);
          }
        }
      }
      unaff_r7[0xd] = (int)pcVar8;
      iVar13 = iVar13 + -1;
      iVar7 = iVar7 + unaff_r7[5];
    } while (iVar13 != 0);
    iVar7 = *unaff_r7;
    if (unaff_r6 != 0) {
      puVar5 = (undefined4 *)(iVar7 + unaff_r6 * 8 + -4);
      puVar15 = (undefined4 *)(iVar7 + -4);
      iVar11 = unaff_r7[2] + -4;
      *unaff_r7 = iVar7;
      uVar2 = 0;
      do {
        puVar12 = *(undefined4 **)(iVar11 + 4);
        puVar15 = puVar15 + 1;
        uVar3 = *puVar15;
        unaff_r7[7] = (int)(iVar11 + 4);
        uVar3 = FUN_0c2da9e8(uVar3);
        *puVar12 = uVar3;
        uVar3 = FUN_0c2da9e8(puVar15[unaff_r6]);
        puVar12[1] = uVar3;
        puVar5 = puVar5 + 1;
        uVar3 = FUN_0c2da9e8(*puVar5);
        puVar12[2] = uVar3;
        uVar3 = FUN_0c2da9e8(puVar5[unaff_r6]);
        uVar2 = uVar2 + 1;
        iVar11 = unaff_r7[7];
        puVar12[3] = uVar3;
      } while (unaff_r6 != uVar2);
      iVar7 = *unaff_r7;
    }
    FUN_0c2de558(unaff_r7[1],iVar7);
    iVar7 = unaff_r7[9];
    unaff_r7[9] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      return 0;
    }
    pcVar10 = (char *)unaff_r7[0xd];
    iVar11 = *(int *)(unaff_r7[10] + 4);
    pcVar8 = (char *)unaff_r7[0xb];
    unaff_r7[10] = unaff_r7[10] + 4;
    iVar7 = *(int *)(unaff_r7[8] + 0xc);
  } while (pcVar8 <= pcVar10);
  piVar14 = (int *)(iVar11 + iVar7);
LAB_0c2e6b56:
  do {
    cVar1 = *pcVar10;
    if ((byte)(cVar1 - 9) < 0x18) {
      if ((int)((unaff_r11 >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0) goto joined_r0x0c2e6b8a;
      break;
    }
    if (cVar1 != '\0') {
      if (cVar1 != '%') break;
      if (pcVar10 < pcVar8) {
        do {
          pcVar6 = pcVar10 + 1;
          if ((*pcVar10 == '\r') || (*pcVar10 == '\n')) break;
          pcVar10 = pcVar6;
        } while (pcVar8 != pcVar6);
      }
    }
joined_r0x0c2e6b8a:
    pcVar10 = pcVar10 + 1;
  } while (pcVar10 < pcVar8);
  unaff_r7[0xd] = (int)pcVar10;
  switch(unaff_r7[6]) {
  case 0:
    unaff_r7[0xb] = (int)pcVar8;
FUN_0c2e6c92:
    if ((pcVar10 + 3 < (char *)unaff_r7[0xb]) && (*pcVar10 == 't')) {
      if (((pcVar10[1] == 'r') && (pcVar10[2] == 'u')) && (pcVar10[3] == 'e')) {
        iVar7 = 1;
        pcVar10 = pcVar10 + 5;
        goto LAB_0c2e6cae;
      }
    }
    else if ((pcVar10 + 4 < (char *)unaff_r7[0xb]) &&
            ((((*pcVar10 == 'f' && (pcVar10[1] == 'a')) && (pcVar10[2] == 'l')) &&
             ((pcVar10[3] == 's' && (pcVar10[4] == 'e')))))) {
      iVar7 = 0;
      pcVar10 = pcVar10 + 6;
      goto LAB_0c2e6cae;
    }
    iVar7 = 0;
LAB_0c2e6cae:
    unaff_r7[0xd] = (int)pcVar10;
LAB_0c2e6c40:
    cVar1 = *(char *)(unaff_r7[8] + 0x10);
joined_r0x0c2e6c46:
    if (cVar1 == '\x02') {
      *(short *)piVar14 = (short)iVar7;
    }
    else if ((cVar1 == '\x04') || (cVar1 != '\x01')) {
      *piVar14 = iVar7;
    }
    else {
      *(char *)piVar14 = (char)iVar7;
    }
FUN_0c2e6c58:
    iVar7 = unaff_r7[9];
    unaff_r7[9] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      return 0;
    }
    pcVar10 = (char *)unaff_r7[0xd];
    pcVar8 = (char *)unaff_r7[0xb];
    iVar11 = *(int *)(unaff_r7[10] + 4);
    unaff_r7[10] = unaff_r7[10] + 4;
    iVar7 = *(int *)(unaff_r7[8] + 0xc);
    piVar14 = (int *)(iVar11 + iVar7);
    if (pcVar10 < pcVar8) goto LAB_0c2e6b56;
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
      goto code_r0x0c2e6e4a;
    case 7:
      goto code_r0x0c2e6cb4;
    default:
      goto LAB_0c2e6ec4;
    }
  case 1:
    unaff_r7[0xb] = (int)pcVar8;
    goto FUN_0c2e6c84;
  case 2:
    unaff_r7[0xb] = (int)pcVar8;
    goto FUN_0c2e6c68;
  case 3:
    unaff_r7[0xb] = (int)pcVar8;
    goto FUN_0c2e6c34;
  case 4:
  case 5:
    break;
  case 6:
    iStack00000000 = 0;
    iVar7 = FUN_0c2e5f70(unaff_r7 + 0xd,pcVar8,4,unaff_r7 + 0x12);
    if (iVar7 < 4) {
      return 3;
    }
    iVar7 = FUN_0c2da9e8(unaff_r7[0x12]);
    *piVar14 = iVar7;
    iVar7 = FUN_0c2da9e8(unaff_r7[0x13]);
    piVar14[1] = iVar7;
    iVar7 = FUN_0c2da9e8(unaff_r7[0x14]);
    piVar14[2] = iVar7;
    iVar7 = FUN_0c2da9e8(unaff_r7[0x15]);
    iVar11 = unaff_r7[9];
    piVar14[3] = iVar7;
    unaff_r7[9] = iVar11 + -1;
    if (iVar11 + -1 == 0) {
      return 0;
    }
    iVar11 = *(int *)(unaff_r7[10] + 4);
    unaff_r7[10] = unaff_r7[10] + 4;
    iVar7 = *(int *)(unaff_r7[8] + 0xc);
    piVar14 = (int *)(iVar11 + iVar7);
    pcVar10 = (char *)unaff_r7[0xd];
    if (pcVar8 <= pcVar10) {
      unaff_r7[0xb] = (int)pcVar8;
code_r0x0c2e6e4a:
      piVar16 = (int *)unaff_r7[10];
      do {
        iStack00000000 = 0;
        iVar7 = FUN_0c2e5f70(unaff_r7 + 0xd,unaff_r7[0xb],4,unaff_r7 + 0x12);
        if (iVar7 < 4) {
          return 3;
        }
        iVar7 = FUN_0c2da9e8(unaff_r7[0x12]);
        *piVar14 = iVar7;
        iVar7 = FUN_0c2da9e8(unaff_r7[0x13]);
        piVar14[1] = iVar7;
        iVar7 = FUN_0c2da9e8(unaff_r7[0x14]);
        piVar14[2] = iVar7;
        iVar7 = FUN_0c2da9e8(unaff_r7[0x15]);
        iVar11 = unaff_r7[9];
        piVar14[3] = iVar7;
        unaff_r7[9] = iVar11 + -1;
        if (iVar11 + -1 == 0) {
          return 0;
        }
        piVar16 = piVar16 + 1;
        iVar7 = *(int *)(unaff_r7[8] + 0xc);
        pcVar8 = (char *)unaff_r7[0xb];
        piVar14 = (int *)(*piVar16 + iVar7);
        pcVar10 = (char *)unaff_r7[0xd];
      } while (pcVar8 <= pcVar10);
      unaff_r7[10] = (int)piVar16;
    }
    goto LAB_0c2e6b56;
  case 7:
    unaff_r7[0xb] = (int)pcVar8;
    goto code_r0x0c2e6cb4;
  default:
    goto LAB_0c2e6ec4;
  }
  iVar11 = *(int *)(unaff_r7[4] + 0x10);
  if (pcVar10 < pcVar8) {
    iVar7 = (int)pcVar8 - (int)pcVar10;
    if (unaff_r7[3] == 4) {
      iVar13 = -1;
      iVar9 = iVar7;
    }
    else {
      if (unaff_r7[3] != 2) {
LAB_0c2e6ec4:
        return 3;
      }
      iVar13 = -2;
      iVar9 = iVar7 + -1;
    }
    iVar4 = *piVar14;
    unaff_r7[0xd] = (int)(pcVar10 + 1);
    if (iVar4 != 0) {
      unaff_r7[0xb] = iVar11;
      FUN_0c2de558();
      iVar11 = unaff_r7[0xb];
      *piVar14 = 0;
    }
    iVar11 = FUN_0c2de024(iVar11,iVar9,unaff_r7 + 0xe);
    if (unaff_r7[0xe] != 0) {
      return unaff_r7[0xe];
    }
    unaff_r7[0xb] = 0;
    func_0x0c595e30(iVar11,pcVar10 + 1,iVar7 + iVar13);
    *(char *)(iVar11 + iVar7 + iVar13) = (char)unaff_r7[0xb];
    iVar7 = unaff_r7[9];
    *piVar14 = iVar11;
    unaff_r7[9] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      return 0;
    }
    iVar11 = *(int *)(unaff_r7[10] + 4);
    unaff_r7[10] = unaff_r7[10] + 4;
    iVar7 = *(int *)(unaff_r7[8] + 0xc);
    piVar14 = (int *)(iVar11 + iVar7);
    pcVar10 = (char *)unaff_r7[0xd];
  }
  else {
    if (unaff_r7[9] == 1) {
      return 0;
    }
    iVar11 = unaff_r7[9] + -2;
    unaff_r7[9] = iVar11;
    if (iVar11 == 0) {
      return 0;
    }
    piVar14 = (int *)(*(int *)(unaff_r7[10] + 8) + iVar7);
    pcVar10 = (char *)unaff_r7[0xd];
    unaff_r7[10] = unaff_r7[10] + 8;
  }
  if (pcVar8 <= pcVar10) {
    unaff_r7[0xb] = (int)pcVar8;
    goto FUN_0c2e6c58;
  }
  goto LAB_0c2e6b56;
FUN_0c2e6c34:
  iVar7 = FUN_0c2e5684(unaff_r7 + 0xd,unaff_r7[0xb],3);
  goto LAB_0c2e6c40;
FUN_0c2e6c68:
  iVar7 = FUN_0c2e5684(unaff_r7 + 0xd,unaff_r7[0xb],0);
  cVar1 = *(char *)(unaff_r7[8] + 0x10);
  goto joined_r0x0c2e6c46;
FUN_0c2e6c84:
  iVar7 = FUN_0c2e54c0(unaff_r7 + 0xd,unaff_r7[0xb]);
  goto LAB_0c2e6c40;
}


