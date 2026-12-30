// FUN_0c288ef8 @ 0xc288ef8  (thumb)

undefined4 FUN_0c288ef8(undefined4 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  
  pcVar6 = (char *)param_1[2];
  pcVar4 = (char *)*param_1;
  if (pcVar6 <= pcVar4) {
    return 0;
  }
  do {
    cVar1 = *pcVar4;
    if ((byte)(cVar1 - 9) < 0x18) {
      if ((0x80001bU >> (uint)(byte)(cVar1 - 9) & 1) == 0) {
LAB_0c288f66:
        *param_1 = pcVar4;
        if (pcVar6 <= pcVar4) {
          return 0;
        }
        if (param_5 == '\0') {
          uVar3 = (int)pcVar6 - (int)pcVar4;
          if ((uint)(param_3 << 1) <= (uint)((int)pcVar6 - (int)pcVar4)) {
            uVar3 = param_3 << 1;
          }
          if (uVar3 == 0) {
            *param_4 = 0;
            *param_1 = pcVar4;
            return 0;
          }
        }
        else {
          if (*pcVar4 != '<') {
            return 3;
          }
          pcVar4 = pcVar4 + 1;
          if (pcVar6 <= pcVar4) {
            *param_4 = 0;
            *param_1 = pcVar4;
            goto LAB_0c288f84;
          }
          uVar3 = param_3 << 1;
          if ((uint)((int)pcVar6 - (int)pcVar4) <= (uint)(param_3 << 1)) {
            uVar3 = (int)pcVar6 - (int)pcVar4;
          }
          if (uVar3 == 0) {
            *param_4 = 0;
            *param_1 = pcVar4;
            goto LAB_0c288f84;
          }
        }
        iVar8 = 0;
        uVar7 = 1;
        pcVar6 = pcVar4 + -1;
        pcVar4 = pcVar6;
        break;
      }
    }
    else if (cVar1 != '\0') {
      if (cVar1 != '%') goto LAB_0c288f66;
      if (pcVar4 < pcVar6) {
        do {
          pcVar5 = pcVar4 + 1;
          if ((*pcVar4 == '\r') || (*pcVar4 == '\n')) break;
          pcVar4 = pcVar5;
        } while (pcVar6 != pcVar5);
      }
    }
    pcVar4 = pcVar4 + 1;
    if (pcVar6 <= pcVar4) {
      *param_1 = pcVar4;
      return 0;
    }
  } while( true );
  do {
    pcVar5 = pcVar4;
    uVar2 = (uint)(byte)pcVar5[1];
    pcVar4 = pcVar5 + 1;
    if ((((pcVar5[1] & 0xdfU) != 0) && (1 < uVar2 - 0xc)) && (1 < uVar2 - 9)) {
      if ((0x7f < uVar2) || (0xf < (uint)(int)*(char *)(uVar2 + 0x2ccf9c58))) goto LAB_0c288ffe;
      uVar7 = (int)*(char *)(uVar2 + 0x2ccf9c58) | uVar7 << 4;
      if ((uVar7 & 0x100) != 0) {
        *(char *)(param_2 + iVar8) = (char)uVar7;
        uVar7 = 1;
        iVar8 = iVar8 + 1;
      }
    }
  } while (pcVar4 != pcVar6 + uVar3);
  pcVar4 = pcVar5 + 2;
LAB_0c288ffe:
  if (uVar7 != 1) {
    *(char *)(param_2 + iVar8) = (char)(uVar7 << 4);
    iVar8 = iVar8 + 1;
  }
  *param_4 = iVar8;
  *param_1 = pcVar4;
  if (param_5 != '\0') {
LAB_0c288f84:
    if ((pcVar4 < (char *)param_1[2]) && (*pcVar4 != '>')) {
      return 3;
    }
    *param_1 = pcVar4 + 1;
  }
  return 0;
}


