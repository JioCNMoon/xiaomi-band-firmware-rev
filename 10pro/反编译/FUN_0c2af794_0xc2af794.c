// FUN_0c2af794 @ 0xc2af794  (thumb)

undefined4 FUN_0c2af794(void)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *unaff_r4;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  byte *pbVar11;
  int unaff_r6;
  byte *pbVar12;
  int unaff_r7;
  undefined4 *unaff_r11;
  
  bVar2 = *(byte *)*unaff_r11;
  iVar7 = unaff_r11[1] + -1;
  if (iVar7 == 0) {
    iVar7 = (*(code *)unaff_r11[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar12 = (byte *)*unaff_r11;
    iVar7 = unaff_r11[1];
  }
  else {
    pbVar12 = (byte *)*unaff_r11 + 1;
  }
  iVar7 = iVar7 + -1;
  pbVar11 = pbVar12 + 1;
  uVar8 = (uint)*pbVar12;
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x67;
  *(uint *)(*unaff_r4 + 0x18) = uVar8;
  pcVar5 = *(code **)(*unaff_r4 + 4);
  *(uint *)(unaff_r7 + 4) = uVar8;
  (*pcVar5)();
  if ((uint)bVar2 + unaff_r6 == (uVar8 + 3) * 2) {
    iVar4 = *(int *)(unaff_r7 + 4);
    if (iVar4 == 0) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
      (**(code **)*unaff_r4)();
      iVar4 = *(int *)(unaff_r7 + 4);
      unaff_r4[0x52] = iVar4;
      unaff_r4[0x53] = iVar4;
      unaff_r4[0x54] = iVar4;
      unaff_r4[0x55] = iVar4;
      unaff_r4[0x56] = iVar4;
      goto LAB_0c2af560;
    }
    if (4 < iVar4) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
      (**(code **)*unaff_r4)();
      iVar4 = *(int *)(unaff_r7 + 4);
    }
    unaff_r4[0x52] = iVar4;
    unaff_r4[0x53] = 0;
    unaff_r4[0x54] = 0;
    unaff_r4[0x55] = 0;
    unaff_r4[0x56] = 0;
  }
  else {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0xb;
    (**(code **)*unaff_r4)();
    iVar4 = *(int *)(unaff_r7 + 4);
    unaff_r4[0x54] = 0;
    unaff_r4[0x55] = 0;
    unaff_r4[0x52] = iVar4;
    unaff_r4[0x53] = 0;
    unaff_r4[0x56] = 0;
    if (iVar4 == 0) goto LAB_0c2af560;
  }
  iVar4 = 0;
  *(int **)(unaff_r7 + 0xc) = unaff_r4 + 0x52;
  do {
    if (iVar7 == 0) {
      iVar7 = (*(code *)unaff_r11[3])();
      if (iVar7 == 0) {
        return 0;
      }
      pbVar11 = (byte *)*unaff_r11;
      iVar7 = unaff_r11[1];
    }
    iVar7 = iVar7 + -1;
    uVar8 = (uint)*pbVar11;
    if (iVar7 == 0) {
      iVar7 = (*(code *)unaff_r11[3])();
      if (iVar7 == 0) {
        return 0;
      }
      pbVar12 = (byte *)*unaff_r11;
      iVar7 = unaff_r11[1];
    }
    else {
      pbVar12 = pbVar11 + 1;
    }
    iVar7 = iVar7 + -1;
    iVar6 = unaff_r4[9];
    puVar9 = (uint *)unaff_r4[0x36];
    pbVar11 = pbVar12 + 1;
    uVar3 = (uint)*pbVar12;
    puVar10 = puVar9;
    if (iVar6 < 1) {
LAB_0c2af4ce:
      *(undefined4 *)(*unaff_r4 + 0x14) = 5;
      iVar6 = *unaff_r4;
      *(uint *)(unaff_r7 + 8) = uVar3;
      *(uint *)(iVar6 + 0x18) = uVar8;
      (**(code **)*unaff_r4)();
      uVar3 = *(uint *)(unaff_r7 + 8);
    }
    else {
      if (uVar8 == *puVar9) {
        if (unaff_r4[0x53] == 0) goto LAB_0c2af4e4;
        puVar10 = puVar9 + 0x15;
        if (iVar6 != 1) goto LAB_0c2af49a;
        goto LAB_0c2af4ce;
      }
      puVar10 = puVar9 + 0x15;
      if (iVar6 == 1) goto LAB_0c2af4ce;
LAB_0c2af49a:
      puVar10 = puVar9 + 0x15;
      if ((uVar8 != *puVar10) || (unaff_r4[0x54] != 0)) {
        puVar10 = puVar9 + 0x2a;
        if (iVar6 != 2) {
          if ((uVar8 == puVar9[0x2a]) && (unaff_r4[0x55] == 0)) goto LAB_0c2af4e4;
          puVar10 = puVar9 + 0x3f;
          if (iVar6 != 3) {
            if ((uVar8 == puVar9[0x3f]) && (unaff_r4[0x56] == 0)) goto LAB_0c2af4e4;
            puVar10 = puVar9 + 0x54;
          }
        }
        goto LAB_0c2af4ce;
      }
    }
LAB_0c2af4e4:
    puVar1 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4);
    *puVar1 = puVar10;
    *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
    puVar10[6] = uVar3 & 0xf;
    puVar10[5] = (int)uVar3 >> 4;
    iVar6 = *unaff_r4;
    *(uint *)(iVar6 + 0x18) = uVar8;
    *(uint *)(iVar6 + 0x1c) = puVar10[5];
    *(uint *)(iVar6 + 0x20) = puVar10[6];
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x68;
    (**(code **)(*unaff_r4 + 4))();
    if (iVar4 != 0) {
      if (puVar10 == (uint *)unaff_r4[0x53]) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 5;
        *(uint *)(*unaff_r4 + 0x18) = uVar8;
        (**(code **)*unaff_r4)();
      }
      if (iVar4 != 1) {
        if (puVar10 == (uint *)unaff_r4[0x54]) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 5;
          *(uint *)(*unaff_r4 + 0x18) = uVar8;
          (**(code **)*unaff_r4)();
        }
        if (iVar4 != 2) {
          if (puVar10 == (uint *)unaff_r4[0x55]) {
            *(undefined4 *)(*unaff_r4 + 0x14) = 5;
            *(uint *)(*unaff_r4 + 0x18) = uVar8;
            (**(code **)*unaff_r4)();
          }
          if ((iVar4 == 4) && (puVar10 == (uint *)unaff_r4[0x56])) {
            *(undefined4 *)(*unaff_r4 + 0x14) = 5;
            *(uint *)(*unaff_r4 + 0x18) = uVar8;
            (**(code **)*unaff_r4)();
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < *(int *)(unaff_r7 + 4));
LAB_0c2af560:
  if (iVar7 == 0) {
    iVar7 = (*(code *)unaff_r11[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar11 = (byte *)*unaff_r11;
    iVar7 = unaff_r11[1];
  }
  unaff_r4[100] = (uint)*pbVar11;
  iVar7 = iVar7 + -1;
  if (iVar7 == 0) {
    iVar7 = (*(code *)unaff_r11[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar11 = (byte *)*unaff_r11;
    iVar7 = unaff_r11[1];
  }
  else {
    pbVar11 = pbVar11 + 1;
  }
  iVar7 = iVar7 + -1;
  unaff_r4[0x65] = (uint)*pbVar11;
  if (iVar7 == 0) {
    iVar7 = (*(code *)unaff_r11[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar11 = (byte *)*unaff_r11;
    iVar7 = unaff_r11[1];
  }
  else {
    pbVar11 = pbVar11 + 1;
  }
  bVar2 = *pbVar11;
  iVar4 = *unaff_r4;
  unaff_r4[0x66] = (int)(uint)bVar2 >> 4;
  unaff_r4[0x67] = bVar2 & 0xf;
  *(int *)(iVar4 + 0x18) = unaff_r4[100];
  *(int *)(iVar4 + 0x1c) = unaff_r4[0x65];
  *(int *)(iVar4 + 0x20) = unaff_r4[0x66];
  *(int *)(iVar4 + 0x24) = unaff_r4[0x67];
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x69;
  (**(code **)(*unaff_r4 + 4))();
  *(undefined4 *)(unaff_r4[0x6e] + 0x14) = 0;
  unaff_r4[0x24] = unaff_r4[0x24] + 1;
  *unaff_r11 = pbVar11 + 1;
  unaff_r11[1] = iVar7 + -1;
  unaff_r4[0x68] = 0;
  return 1;
}


