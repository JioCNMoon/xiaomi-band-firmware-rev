// FUN_0c68b846 @ 0xc68b846  (thumb)

byte * FUN_0c68b846(int param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  undefined8 uVar12;
  byte *apbStack_1c [2];
  
  switch(*param_3) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = param_3 + 1;
    piVar3 = (int *)FUN_0c68b6f8(param_1,apbStack_1c,1);
    if (piVar3 == (int *)0x0) {
      return (byte *)0x0;
    }
    pbVar10 = (byte *)FUN_0c689b8c(param_1,0);
    iVar7 = install_cb(param_1,1);
    *piVar3 = iVar7;
    if (iVar7 == 0) {
      return (byte *)0x0;
    }
    if (pbVar10 != (byte *)0x0) {
      *(byte **)(pbVar10 + 0xc) = apbStack_1c[0];
      apbStack_1c[0] = pbVar10;
    }
    if (**(char **)(param_1 + 0xc) != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    pbVar10 = apbStack_1c[0];
    break;
  default:
    pbVar10 = (byte *)0x0;
    iVar11 = 0;
code_r0x0c68b86c:
    pbVar10 = (byte *)FUN_0c68adf0(param_1,iVar11,pbVar10);
    pbVar6 = *(byte **)(param_1 + 0xc);
    if (*pbVar6 != 0x49) break;
    if (pbVar10 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar7 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar7) {
      return (byte *)0x0;
    }
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = pbVar10;
    *(int *)(param_1 + 0x20) = iVar7 + 1;
    if (*pbVar6 - 0x49 < 2) goto LAB_0c68b8dc;
    uVar9 = 0;
    goto LAB_0c68b9bc;
  case 0x53:
    if (param_3[1] == 't') {
      iVar7 = *(int *)(param_1 + 0x14);
      *(undefined1 **)(param_1 + 0xc) = param_3 + 2;
      if (iVar7 < *(int *)(param_1 + 0x18)) {
        iVar4 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar7 + 1;
        iVar11 = iVar4 + iVar7 * 0x14;
        *(undefined4 *)(iVar11 + 4) = 0;
        *(undefined4 *)(iVar11 + 8) = 0;
        *(undefined1 *)(iVar4 + iVar7 * 0x14) = 0;
        *(undefined4 *)(iVar11 + 0xc) = 0x2cc1ea84;
        *(undefined4 *)(iVar11 + 0x10) = 3;
      }
      else {
        iVar11 = 0;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 3;
      if (param_3[2] != 'S') {
        pbVar10 = (byte *)0x0;
        goto code_r0x0c68b86c;
      }
    }
    else {
      iVar11 = 0;
    }
    pbVar10 = (byte *)FUN_0c68a124(param_1,0);
    if (pbVar10 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*pbVar10 - 0x53 < 2) goto code_r0x0c68b86c;
    if (iVar11 != 0) {
      return (byte *)0x0;
    }
    pbVar6 = *(byte **)(param_1 + 0xc);
    if (*pbVar6 != 0x49) {
      return pbVar10;
    }
LAB_0c68b8dc:
    *(byte **)(param_1 + 0xc) = pbVar6 + 1;
    uVar9 = FUN_0c68c1ec(param_1);
LAB_0c68b9bc:
    pbVar10 = (byte *)FUN_0c689980(param_1,4,pbVar10,uVar9);
    break;
  case 0x55:
    pbVar10 = (byte *)FUN_0c68adf0(param_1,0);
    break;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = param_3 + 1;
    if ((param_3[1] == 'G') || (param_3[1] == 'T')) {
      pcVar2 = (char *)FUN_0c68bc00();
    }
    else {
      pcVar2 = (char *)trans_view_type_first();
    }
    if (pcVar2 == (char *)0x0) {
      return (byte *)0x0;
    }
    pcVar8 = *(char **)(param_1 + 0xc);
    if (*pcVar8 != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar8 + 1;
    if (pcVar8[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar8 + 2;
      iVar7 = FUN_0c689bc0(param_1);
      if (iVar7 == 0) {
        return (byte *)0x0;
      }
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar7) goto code_r0x0c68bab2;
      iVar11 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar7 + 1;
      pcVar8 = (char *)(iVar11 + iVar7 * 0x14);
      pcVar8[4] = '\0';
      pcVar8[5] = '\0';
      pcVar8[6] = '\0';
      pcVar8[7] = '\0';
      pcVar8[8] = '\0';
      pcVar8[9] = '\0';
      pcVar8[10] = '\0';
      pcVar8[0xb] = '\0';
      *(undefined1 *)(iVar11 + iVar7 * 0x14) = 0;
      pcVar8[0xc] = 't';
      pcVar8[0xd] = -0x16;
      pcVar8[0xe] = -0x3f;
      pcVar8[0xf] = ',';
      pcVar8[0x10] = '\x0e';
      pcVar8[0x11] = '\0';
      pcVar8[0x12] = '\0';
      pcVar8[0x13] = '\0';
    }
    else if (pcVar8[1] == 'd') {
      pcVar5 = pcVar8 + 2;
      *(char **)(param_1 + 0xc) = pcVar5;
      if (pcVar8[2] == '_') {
        iVar7 = 0;
      }
      else {
        if (pcVar8[2] == 'n') {
          return (byte *)0x0;
        }
        iVar7 = FUN_0c689abc(param_1);
        iVar7 = iVar7 + 1;
        if (iVar7 < 0) {
          return (byte *)0x0;
        }
        pcVar5 = *(char **)(param_1 + 0xc);
        if (*pcVar5 != '_') {
          return (byte *)0x0;
        }
      }
      *(char **)(param_1 + 0xc) = pcVar5 + 1;
      pcVar5 = (char *)FUN_0c68b844(param_1,0);
      if (((pcVar5 != (char *)0x0) && (*pcVar5 != 'G')) &&
         ((*pcVar5 != 'I' && (iVar11 = FUN_0c689bc0(param_1), iVar11 == 0)))) {
        return (byte *)0x0;
      }
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar4 = *(int *)(param_1 + 0x10);
        pcVar8 = (char *)(iVar4 + iVar11 * 0x14);
        pcVar8[4] = '\0';
        pcVar8[5] = '\0';
        pcVar8[6] = '\0';
        pcVar8[7] = '\0';
        pcVar8[8] = '\0';
        pcVar8[9] = '\0';
        pcVar8[10] = '\0';
        pcVar8[0xb] = '\0';
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(undefined1 *)(iVar4 + iVar11 * 0x14) = 0x48;
        *(char **)(pcVar8 + 0xc) = pcVar5;
        *(int *)(pcVar8 + 0x10) = iVar7;
      }
      else {
code_r0x0c68bab2:
        pcVar8 = (char *)0x0;
      }
    }
    else {
      uVar12 = FUN_0c68b844(param_1,0);
      pcVar8 = (char *)uVar12;
      if (pcVar8 == (char *)0x0) goto code_r0x0c68bab2;
      cVar1 = *pcVar8;
      if (((cVar1 != 'I') && (cVar1 != 'G')) &&
         (iVar7 = FUN_0c689bc0(param_1,(int)((ulonglong)uVar12 >> 0x20),cVar1,pcVar8), iVar7 == 0))
      {
        return (byte *)0x0;
      }
    }
    if ((*pcVar2 == '\x03') && (pcVar5 = *(char **)(pcVar2 + 0x10), *pcVar5 == ')')) {
      pcVar5[0xc] = '\0';
      pcVar5[0xd] = '\0';
      pcVar5[0xe] = '\0';
      pcVar5[0xf] = '\0';
    }
    pbVar10 = (byte *)FUN_0c689980(param_1,2,pcVar2,pcVar8);
  }
  if (param_2 == 0) {
    return pbVar10;
  }
  if ((pbVar10 != (byte *)0x0) &&
     (iVar7 = *(int *)(param_1 + 0x20), iVar7 < *(int *)(param_1 + 0x24))) {
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = pbVar10;
    *(int *)(param_1 + 0x20) = iVar7 + 1;
    return pbVar10;
  }
  return (byte *)0x0;
}


