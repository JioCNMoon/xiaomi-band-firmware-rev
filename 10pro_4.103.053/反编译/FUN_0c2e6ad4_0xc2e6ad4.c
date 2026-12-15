// FUN_0c2e6ad4 @ 0xc2e6ad4  (thumb)

int FUN_0c2e6ad4(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uStack_5c;
  int *piStack_58;
  char *pcStack_4c;
  int iStack_48;
  char *pcStack_44;
  char *pcStack_40;
  char cStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c2e6820(param_1,&pcStack_44);
  if (cStack_3c == '\0') {
    return 3;
  }
  uVar7 = (uint)*(byte *)(param_2 + 5);
  pcStack_4c = pcStack_44;
  if (uVar7 == 7) {
    uVar12 = *param_1;
    uVar10 = param_1[2];
    *param_1 = pcStack_44 + 1;
    param_1[2] = pcStack_40 + -1;
    FUN_0c2e6820(param_1,&uStack_38);
    *param_1 = uVar12;
    param_1[2] = uVar10;
    if ((char)uStack_30 != '\x03') goto LAB_0c2e6b10;
    uVar7 = 8;
    uStack_5c = 1;
  }
  else {
    uStack_5c = param_4;
    if (cStack_3c != '\x03') {
LAB_0c2e6b10:
      iVar3 = 0;
      uStack_5c = 1;
      pcVar8 = pcStack_40;
      goto LAB_0c2e6b16;
    }
  }
  if (param_4 == 0) {
code_r0x0c2e6ec4:
    return 3;
  }
  pcStack_44 = pcStack_44 + 1;
  iVar3 = 1;
  pcVar8 = pcStack_40 + -1;
  pcStack_4c = pcStack_44;
LAB_0c2e6b16:
  piStack_58 = (int *)(param_3 + (iVar3 + 0x3fffffff) * 4);
  do {
    piStack_58 = piStack_58 + 1;
    iVar3 = *(int *)(param_2 + 0xc);
    piVar13 = (int *)(*piStack_58 + iVar3);
    if (pcStack_44 < pcVar8) goto LAB_0c2e6b56;
    switch(uVar7 - 1) {
    case 0:
FUN_0c2e6c92:
      if ((pcStack_44 + 3 < pcVar8) && (*pcStack_44 == 't')) {
        if (((pcStack_44[1] == 'r') && (pcStack_44[2] == 'u')) && (pcStack_44[3] == 'e')) {
          iVar3 = 1;
          pcStack_4c = pcStack_44 + 5;
        }
        else {
code_r0x0c2e6cac:
          iVar3 = 0;
          pcStack_4c = pcStack_44;
        }
      }
      else {
        if ((pcVar8 <= pcStack_44 + 4) ||
           ((((*pcStack_44 != 'f' || (pcStack_44[1] != 'a')) || (pcStack_44[2] != 'l')) ||
            ((pcStack_44[3] != 's' || (pcStack_44[4] != 'e')))))) goto code_r0x0c2e6cac;
        iVar3 = 0;
        pcStack_4c = pcStack_44 + 6;
      }
      break;
    case 1:
FUN_0c2e6c84:
      iVar3 = FUN_0c2e54c0(&pcStack_4c,pcVar8);
      break;
    case 2:
FUN_0c2e6c68:
      iVar3 = FUN_0c2e5684(&pcStack_4c,pcVar8,0);
      cVar1 = *(char *)(param_2 + 0x10);
      goto joined_r0x0c2e6c7a;
    case 3:
FUN_0c2e6c34:
      iVar3 = FUN_0c2e5684(&pcStack_4c,pcVar8,3);
      break;
    case 4:
    case 5:
      goto FUN_0c2e6c58;
    case 6:
code_r0x0c2e6e4a:
      do {
        iVar3 = FUN_0c2e5f70(&pcStack_4c,pcVar8,4,&uStack_38,0);
        if (iVar3 < 4) {
          return 3;
        }
        iVar3 = FUN_0c2da9e8(uStack_38);
        *piVar13 = iVar3;
        iVar3 = FUN_0c2da9e8(uStack_34);
        piVar13[1] = iVar3;
        iVar3 = FUN_0c2da9e8(uStack_30);
        piVar13[2] = iVar3;
        iVar3 = FUN_0c2da9e8(uStack_2c);
        piVar13[3] = iVar3;
        uStack_5c = uStack_5c - 1;
        if (uStack_5c == 0) {
          return 0;
        }
        piStack_58 = piStack_58 + 1;
        iVar3 = *(int *)(param_2 + 0xc);
        piVar13 = (int *)(*piStack_58 + iVar3);
        pcStack_44 = pcStack_4c;
      } while (pcVar8 <= pcStack_4c);
LAB_0c2e6b56:
      cVar1 = *pcStack_44;
      if ((byte)(cVar1 - 9) < 0x18) {
        if ((int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0) goto joined_r0x0c2e6b8a;
      }
      else {
        if (cVar1 != '\0') {
          if (cVar1 != '%') goto LAB_0c2e6b8c;
          if (pcStack_44 < pcVar8) {
            do {
              pcVar5 = pcStack_44 + 1;
              if ((*pcStack_44 == '\r') || (*pcStack_44 == '\n')) break;
              pcStack_44 = pcVar5;
            } while (pcVar8 != pcVar5);
          }
        }
joined_r0x0c2e6b8a:
        pcStack_44 = pcStack_44 + 1;
        if (pcStack_44 < pcVar8) goto LAB_0c2e6b56;
      }
LAB_0c2e6b8c:
      pcStack_4c = pcStack_44;
      switch(uVar7 - 1) {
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
        uVar10 = param_1[4];
        if (pcStack_44 < pcVar8) {
          iVar3 = (int)pcVar8 - (int)pcStack_44;
          if (cStack_3c == '\x04') {
            iVar14 = -1;
            iVar11 = iVar3;
          }
          else {
            if (cStack_3c != '\x02') {
              return 3;
            }
            iVar14 = -2;
            iVar11 = iVar3 + -1;
          }
          pcVar5 = pcStack_44 + 1;
          pcStack_4c = pcVar5;
          if (*piVar13 != 0) {
            FUN_0c2de558();
            *piVar13 = 0;
          }
          iVar11 = FUN_0c2de024(uVar10,iVar11,&iStack_48);
          if (iStack_48 != 0) {
            return iStack_48;
          }
          func_0x0c595e30(iVar11,pcVar5,iVar3 + iVar14);
          *(undefined1 *)(iVar11 + iVar3 + iVar14) = 0;
          *piVar13 = iVar11;
          uStack_5c = uStack_5c - 1;
          if (uStack_5c == 0) {
            return 0;
          }
          piStack_58 = piStack_58 + 1;
          iVar3 = *(int *)(param_2 + 0xc);
          piVar13 = (int *)(*piStack_58 + iVar3);
        }
        else {
          if (uStack_5c == 1) {
            return 0;
          }
          uStack_5c = uStack_5c - 2;
          if (uStack_5c == 0) {
            return 0;
          }
          piStack_58 = piStack_58 + 2;
          piVar13 = (int *)(*piStack_58 + iVar3);
        }
        pcStack_44 = pcStack_4c;
        if (pcVar8 <= pcStack_4c) goto FUN_0c2e6c58;
        goto LAB_0c2e6b56;
      case 6:
        goto code_r0x0c2e6de2;
      case 7:
FUN_0c2e6cb4:
        do {
          uVar10 = param_1[4];
          iVar3 = FUN_0c2de088(uVar10,4,0,param_4 * 4,0,&iStack_48);
          if (iStack_48 != 0) {
            return iStack_48;
          }
          iVar11 = 4;
          iVar14 = iVar3;
          do {
            uVar2 = FUN_0c2e5f70(&pcStack_4c,pcVar8,param_4,iVar14,0);
            if (((int)uVar2 < 0) || (uVar2 < param_4)) {
              iStack_48 = 3;
              FUN_0c2de558(uVar10,iVar3);
              return iStack_48;
            }
            for (; pcStack_4c < pcVar8; pcStack_4c = pcStack_4c + 1) {
              cVar1 = *pcStack_4c;
              if ((byte)(cVar1 - 9) < 0x18) {
                if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f)) break;
              }
              else if (cVar1 != '\0') {
                if (cVar1 != '%') break;
                if (pcStack_4c < pcVar8) {
                  do {
                    pcVar5 = pcStack_4c + 1;
                    if ((*pcStack_4c == '\r') || (*pcStack_4c == '\n')) break;
                    pcStack_4c = pcVar5;
                  } while (pcVar8 != pcVar5);
                }
              }
            }
            iVar11 = iVar11 + -1;
            iVar14 = iVar14 + param_4 * 4;
          } while (iVar11 != 0);
          if (param_4 != 0) {
            puVar4 = (undefined4 *)(iVar3 + param_4 * 8 + -4);
            puVar15 = (undefined4 *)(iVar3 + -4);
            puVar6 = (undefined4 *)(param_3 + -4);
            uVar2 = 0;
            do {
              puVar6 = puVar6 + 1;
              puVar9 = (undefined4 *)*puVar6;
              puVar15 = puVar15 + 1;
              uVar12 = FUN_0c2da9e8(*puVar15);
              *puVar9 = uVar12;
              uVar12 = FUN_0c2da9e8(puVar15[param_4]);
              puVar9[1] = uVar12;
              puVar4 = puVar4 + 1;
              uVar12 = FUN_0c2da9e8(*puVar4);
              puVar9[2] = uVar12;
              uVar12 = FUN_0c2da9e8(puVar4[param_4]);
              uVar2 = uVar2 + 1;
              puVar9[3] = uVar12;
            } while (param_4 != uVar2);
          }
          FUN_0c2de558(uVar10,iVar3);
          uStack_5c = uStack_5c - 1;
          if (uStack_5c == 0) {
            return 0;
          }
          piStack_58 = piStack_58 + 1;
          iVar3 = *(int *)(param_2 + 0xc);
        } while (pcVar8 <= pcStack_4c);
        piVar13 = (int *)(*piStack_58 + iVar3);
        pcStack_44 = pcStack_4c;
        goto LAB_0c2e6b56;
      default:
        goto code_r0x0c2e6ec4;
      }
    case 7:
      goto FUN_0c2e6cb4;
    default:
      goto code_r0x0c2e6ec4;
    }
    cVar1 = *(char *)(param_2 + 0x10);
joined_r0x0c2e6c7a:
    if (cVar1 == '\x02') {
      *(short *)piVar13 = (short)iVar3;
    }
    else if ((cVar1 == '\x04') || (cVar1 != '\x01')) {
      *piVar13 = iVar3;
    }
    else {
      *(char *)piVar13 = (char)iVar3;
    }
FUN_0c2e6c58:
    uStack_5c = uStack_5c - 1;
    pcStack_44 = pcStack_4c;
    if (uStack_5c == 0) {
      return 0;
    }
  } while( true );
code_r0x0c2e6de2:
  iVar3 = FUN_0c2e5f70(&pcStack_4c,pcVar8,4,&uStack_38,0);
  if (iVar3 < 4) {
    return 3;
  }
  iVar3 = FUN_0c2da9e8(uStack_38);
  *piVar13 = iVar3;
  iVar3 = FUN_0c2da9e8(uStack_34);
  piVar13[1] = iVar3;
  iVar3 = FUN_0c2da9e8(uStack_30);
  piVar13[2] = iVar3;
  iVar3 = FUN_0c2da9e8(uStack_2c);
  piVar13[3] = iVar3;
  uStack_5c = uStack_5c - 1;
  if (uStack_5c == 0) {
    return 0;
  }
  piStack_58 = piStack_58 + 1;
  iVar3 = *(int *)(param_2 + 0xc);
  piVar13 = (int *)(*piStack_58 + iVar3);
  pcStack_44 = pcStack_4c;
  if (pcVar8 <= pcStack_4c) goto code_r0x0c2e6e4a;
  goto LAB_0c2e6b56;
}


