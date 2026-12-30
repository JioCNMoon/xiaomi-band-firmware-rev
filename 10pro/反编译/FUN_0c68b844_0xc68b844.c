// FUN_0c68b844 @ 0xc68b844  (thumb)

byte * FUN_0c68b844(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  undefined8 uVar13;
  byte *apbStack_1c [2];
  
  puVar5 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar5) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar5 + 1;
    piVar3 = (int *)FUN_0c68b6f8(param_1,apbStack_1c,1);
    if (piVar3 == (int *)0x0) {
      return (byte *)0x0;
    }
    pbVar11 = (byte *)FUN_0c689b8c(param_1,0);
    iVar8 = install_cb(param_1,1);
    *piVar3 = iVar8;
    if (iVar8 == 0) {
      return (byte *)0x0;
    }
    if (pbVar11 != (byte *)0x0) {
      *(byte **)(pbVar11 + 0xc) = apbStack_1c[0];
      apbStack_1c[0] = pbVar11;
    }
    if (**(char **)(param_1 + 0xc) != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    pbVar11 = apbStack_1c[0];
    break;
  default:
    pbVar11 = (byte *)0x0;
    iVar12 = 0;
code_r0x0c68b86c:
    pbVar11 = (byte *)FUN_0c68adf0(param_1,iVar12,pbVar11);
    pbVar7 = *(byte **)(param_1 + 0xc);
    if (*pbVar7 != 0x49) break;
    if (pbVar11 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar8 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar8) {
      return (byte *)0x0;
    }
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar8 * 4) = pbVar11;
    *(int *)(param_1 + 0x20) = iVar8 + 1;
    if (*pbVar7 - 0x49 < 2) goto LAB_0c68b8dc;
    uVar10 = 0;
    goto LAB_0c68b9bc;
  case 0x53:
    if (puVar5[1] == 't') {
      iVar8 = *(int *)(param_1 + 0x14);
      *(undefined1 **)(param_1 + 0xc) = puVar5 + 2;
      if (iVar8 < *(int *)(param_1 + 0x18)) {
        iVar4 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar8 + 1;
        iVar12 = iVar4 + iVar8 * 0x14;
        *(undefined4 *)(iVar12 + 4) = 0;
        *(undefined4 *)(iVar12 + 8) = 0;
        *(undefined1 *)(iVar4 + iVar8 * 0x14) = 0;
        *(undefined4 *)(iVar12 + 0xc) = 0x2cc1ea84;
        *(undefined4 *)(iVar12 + 0x10) = 3;
      }
      else {
        iVar12 = 0;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 3;
      if (puVar5[2] != 'S') {
        pbVar11 = (byte *)0x0;
        goto code_r0x0c68b86c;
      }
    }
    else {
      iVar12 = 0;
    }
    pbVar11 = (byte *)FUN_0c68a124(param_1,0);
    if (pbVar11 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*pbVar11 - 0x53 < 2) goto code_r0x0c68b86c;
    if (iVar12 != 0) {
      return (byte *)0x0;
    }
    pbVar7 = *(byte **)(param_1 + 0xc);
    if (*pbVar7 != 0x49) {
      return pbVar11;
    }
LAB_0c68b8dc:
    *(byte **)(param_1 + 0xc) = pbVar7 + 1;
    uVar10 = FUN_0c68c1ec(param_1);
LAB_0c68b9bc:
    pbVar11 = (byte *)FUN_0c689980(param_1,4,pbVar11,uVar10);
    break;
  case 0x55:
    pbVar11 = (byte *)FUN_0c68adf0(param_1,0);
    break;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar5 + 1;
    if ((puVar5[1] == 'G') || (puVar5[1] == 'T')) {
      pcVar2 = (char *)FUN_0c68bc00();
    }
    else {
      pcVar2 = (char *)trans_view_type_first();
    }
    if (pcVar2 == (char *)0x0) {
      return (byte *)0x0;
    }
    pcVar9 = *(char **)(param_1 + 0xc);
    if (*pcVar9 != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar9 + 1;
    if (pcVar9[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar9 + 2;
      iVar8 = FUN_0c689bc0(param_1);
      if (iVar8 == 0) {
        return (byte *)0x0;
      }
      iVar8 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar8) goto code_r0x0c68bab2;
      iVar12 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar8 + 1;
      pcVar9 = (char *)(iVar12 + iVar8 * 0x14);
      pcVar9[4] = '\0';
      pcVar9[5] = '\0';
      pcVar9[6] = '\0';
      pcVar9[7] = '\0';
      pcVar9[8] = '\0';
      pcVar9[9] = '\0';
      pcVar9[10] = '\0';
      pcVar9[0xb] = '\0';
      *(undefined1 *)(iVar12 + iVar8 * 0x14) = 0;
      pcVar9[0xc] = 't';
      pcVar9[0xd] = -0x16;
      pcVar9[0xe] = -0x3f;
      pcVar9[0xf] = ',';
      pcVar9[0x10] = '\x0e';
      pcVar9[0x11] = '\0';
      pcVar9[0x12] = '\0';
      pcVar9[0x13] = '\0';
    }
    else if (pcVar9[1] == 'd') {
      pcVar6 = pcVar9 + 2;
      *(char **)(param_1 + 0xc) = pcVar6;
      if (pcVar9[2] == '_') {
        iVar8 = 0;
      }
      else {
        if (pcVar9[2] == 'n') {
          return (byte *)0x0;
        }
        iVar8 = FUN_0c689abc(param_1);
        iVar8 = iVar8 + 1;
        if (iVar8 < 0) {
          return (byte *)0x0;
        }
        pcVar6 = *(char **)(param_1 + 0xc);
        if (*pcVar6 != '_') {
          return (byte *)0x0;
        }
      }
      *(char **)(param_1 + 0xc) = pcVar6 + 1;
      pcVar6 = (char *)FUN_0c68b844(param_1,0);
      if (((pcVar6 != (char *)0x0) && (*pcVar6 != 'G')) &&
         ((*pcVar6 != 'I' && (iVar12 = FUN_0c689bc0(param_1), iVar12 == 0)))) {
        return (byte *)0x0;
      }
      iVar12 = *(int *)(param_1 + 0x14);
      if (iVar12 < *(int *)(param_1 + 0x18)) {
        iVar4 = *(int *)(param_1 + 0x10);
        pcVar9 = (char *)(iVar4 + iVar12 * 0x14);
        pcVar9[4] = '\0';
        pcVar9[5] = '\0';
        pcVar9[6] = '\0';
        pcVar9[7] = '\0';
        pcVar9[8] = '\0';
        pcVar9[9] = '\0';
        pcVar9[10] = '\0';
        pcVar9[0xb] = '\0';
        *(int *)(param_1 + 0x14) = iVar12 + 1;
        *(undefined1 *)(iVar4 + iVar12 * 0x14) = 0x48;
        *(char **)(pcVar9 + 0xc) = pcVar6;
        *(int *)(pcVar9 + 0x10) = iVar8;
      }
      else {
code_r0x0c68bab2:
        pcVar9 = (char *)0x0;
      }
    }
    else {
      uVar13 = FUN_0c68b844(param_1,0);
      pcVar9 = (char *)uVar13;
      if (pcVar9 == (char *)0x0) goto code_r0x0c68bab2;
      cVar1 = *pcVar9;
      if (((cVar1 != 'I') && (cVar1 != 'G')) &&
         (iVar8 = FUN_0c689bc0(param_1,(int)((ulonglong)uVar13 >> 0x20),cVar1,pcVar9), iVar8 == 0))
      {
        return (byte *)0x0;
      }
    }
    if ((*pcVar2 == '\x03') && (pcVar6 = *(char **)(pcVar2 + 0x10), *pcVar6 == ')')) {
      pcVar6[0xc] = '\0';
      pcVar6[0xd] = '\0';
      pcVar6[0xe] = '\0';
      pcVar6[0xf] = '\0';
    }
    pbVar11 = (byte *)FUN_0c689980(param_1,2,pcVar2,pcVar9);
  }
  if (param_2 == 0) {
    return pbVar11;
  }
  if ((pbVar11 != (byte *)0x0) &&
     (iVar8 = *(int *)(param_1 + 0x20), iVar8 < *(int *)(param_1 + 0x24))) {
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar8 * 4) = pbVar11;
    *(int *)(param_1 + 0x20) = iVar8 + 1;
    return pbVar11;
  }
  return (byte *)0x0;
}


