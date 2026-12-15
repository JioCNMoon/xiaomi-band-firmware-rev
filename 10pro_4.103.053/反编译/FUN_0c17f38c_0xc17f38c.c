// FUN_0c17f38c @ 0xc17f38c  (thumb)

char * FUN_0c17f38c(char *param_1,undefined4 *param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  bool bVar13;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*param_1 == '\0') {
    return (char *)0x0;
  }
  if (*param_1 != '#') {
    iVar3 = 0;
    bVar13 = false;
LAB_0c17f3a6:
    pcVar2 = param_1;
    do {
      pcVar8 = pcVar2 + (iVar3 - (int)param_1);
      pcVar4 = pcVar2 + 1;
      if ((*pcVar2 == '\0') || (*pcVar2 == '#')) goto LAB_0c17f3ce;
      pcVar2 = pcVar4;
    } while (pcVar4 != param_1 + (-1 - iVar3));
    pcVar8 = (char *)0xffffffff;
LAB_0c17f3ce:
    *param_2 = param_1;
    *param_3 = (int)pcVar2 - (int)param_1;
    if (*pcVar2 == '\0') {
      return (char *)0x0;
    }
    if ((!bVar13) || (*pcVar2 != '#')) {
      if (pcVar8 == (char *)0xffffffff) {
        return (char *)0x0;
      }
      return pcVar2;
    }
    if (pcVar8 == (char *)0xfffffffe) {
      return (char *)0x0;
    }
    goto LAB_0c17f4d6;
  }
  uVar6 = (uint)(byte)param_1[1];
  pcVar2 = param_1 + 1;
  if (uVar6 == 0) {
    iVar3 = 1;
LAB_0c17f4be:
    do {
      pcVar8 = pcVar2 + 1;
      param_1 = pcVar2;
      if ((*pcVar2 == '\0') || (param_1 = pcVar8, *pcVar2 == ' ')) {
        bVar13 = true;
        goto LAB_0c17f3a6;
      }
      bVar13 = iVar3 != -2;
      pcVar2 = pcVar8;
      iVar3 = iVar3 + 1;
    } while (bVar13);
  }
  else {
    uVar12 = uVar6 - 0x30 & 0xff;
    if (uVar12 < 10) {
LAB_0c17f412:
      bVar1 = param_1[2];
      uVar6 = (uint)bVar1;
      bVar7 = (byte)(uVar6 - 0x30);
      if (9 < (uVar6 - 0x30 & 0xff)) {
        if (uVar6 - 0x41 < 6) {
          bVar7 = bVar1 - 0x37;
        }
        else {
          if (5 < uVar6 - 0x61) {
            iVar3 = 1;
            goto LAB_0c17f56a;
          }
          bVar7 = bVar1 + 0xa9;
        }
      }
      uVar6 = (uint)(byte)param_1[3];
      uVar9 = uVar6 - 0x30 & 0xff;
      if (9 < uVar9) {
        if (uVar6 - 0x41 < 6) {
          uVar9 = uVar6 - 0x37 & 0xff;
        }
        else {
          if (5 < uVar6 - 0x61) {
            iVar3 = 2;
            goto LAB_0c17f56a;
          }
          uVar9 = uVar6 - 0x57 & 0xff;
        }
      }
      bVar1 = param_1[4];
      uVar6 = (uint)bVar1;
      bVar11 = (byte)(uVar6 - 0x30);
      if (9 < (uVar6 - 0x30 & 0xff)) {
        if (uVar6 - 0x41 < 6) {
          bVar11 = bVar1 - 0x37;
        }
        else {
          if (5 < uVar6 - 0x61) {
            iVar3 = 3;
            goto LAB_0c17f56a;
          }
          bVar11 = bVar1 + 0xa9;
        }
      }
      uVar6 = (uint)(byte)param_1[5];
      uVar10 = uVar6 - 0x30 & 0xff;
      if (9 < uVar10) {
        if (uVar6 - 0x41 < 6) {
          uVar10 = uVar6 - 0x37 & 0xff;
        }
        else {
          if (5 < uVar6 - 0x61) {
            iVar3 = 4;
            goto LAB_0c17f56a;
          }
          uVar10 = uVar6 - 0x57 & 0xff;
        }
      }
      bVar1 = param_1[6];
      uVar6 = (uint)bVar1;
      bVar5 = (byte)(uVar6 - 0x30);
      if (9 < (uVar6 - 0x30 & 0xff)) {
        if (uVar6 - 0x41 < 6) {
          bVar5 = bVar1 - 0x37;
        }
        else {
          if (5 < uVar6 - 0x61) {
            iVar3 = 5;
            goto LAB_0c17f56a;
          }
          bVar5 = bVar1 + 0xa9;
        }
      }
      if ((param_1[7] == ' ') && (param_4 != (byte *)0x0)) {
        *param_4 = bVar5 | (byte)(uVar10 << 4);
        param_4[1] = bVar11 | (byte)(uVar9 << 4);
        param_4[2] = bVar7 | (byte)(uVar12 << 4);
      }
      pcVar2 = param_1 + 7;
      iVar3 = 7;
      goto LAB_0c17f4be;
    }
    if (uVar6 - 0x41 < 6) {
      uVar12 = uVar6 - 0x37 & 0xff;
      goto LAB_0c17f412;
    }
    if (uVar6 - 0x61 < 6) {
      uVar12 = uVar6 - 0x57 & 0xff;
      goto LAB_0c17f412;
    }
    iVar3 = 0;
LAB_0c17f56a:
    pcVar2 = pcVar2 + iVar3;
    iVar3 = (int)pcVar2 - (int)param_1;
    if (iVar3 != -1) goto LAB_0c17f4be;
  }
  *param_2 = pcVar2;
  *param_3 = 0;
  if (*pcVar2 == '\0') {
    return (char *)0x0;
  }
  if (*pcVar2 != '#') {
    return (char *)0x0;
  }
LAB_0c17f4d6:
  if (pcVar2[1] == '\0') {
    return (char *)0x0;
  }
  return pcVar2 + 1;
}


