// FUN_0c91b008 @ 0xc91b008  (thumb)

uint FUN_0c91b008(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte *unaff_r5;
  int *piVar11;
  int unaff_r7;
  undefined4 *puVar12;
  byte *unaff_r10;
  byte *pbVar13;
  undefined4 in_lr;
  
  *(byte **)(unaff_r7 + 8) = param_3;
  *(byte **)(unaff_r7 + 0xc) = param_3;
  puVar12 = (undefined4 *)(unaff_r7 + 0x14);
  puVar9 = (undefined4 *)(unaff_r7 + 8);
  *puVar12 = *puVar9;
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x50) = in_lr;
  *(undefined4 *)(unaff_r7 + 0x54) = in_lr;
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  *(undefined4 *)(unaff_r7 + 0x28) = param_4;
  *(undefined4 *)(unaff_r7 + 0x2c) = param_4;
  *(undefined4 *)(unaff_r7 + 0x30) = param_4;
  *(undefined4 *)(unaff_r7 + 0x34) = 0x100;
  *(char *)(unaff_r7 + 0x38) = (char)param_4;
  *(undefined4 *)(unaff_r7 + 0x3c) = param_4;
  pbVar13 = param_3;
  do {
    pbVar7 = pbVar13;
    pbVar13 = pbVar7 + 1;
    bVar1 = *pbVar7;
    uVar6 = (uint)(byte)(bVar1 - 9);
    if (0x17 < uVar6) {
      *(byte **)(unaff_r7 + 0x14) = pbVar7;
      *puVar9 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18);
      if (bVar1 != 0) goto LAB_0c91b062;
      *(int *)(unaff_r7 + 0x3c) = (int)pbVar7 - (int)param_3;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(int *)(unaff_r7 + 0x74) = (int)pbVar7 - (int)param_3;
      *(undefined1 *)(unaff_r7 + 0x38) = 1;
      *(undefined1 *)(unaff_r7 + 0x70) = 1;
      goto LAB_0c91b0e2;
    }
  } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
  *(byte **)(unaff_r7 + 0x14) = pbVar7;
  *puVar9 = *puVar12;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c91b062:
  FUN_0c797140(unaff_r7 + 0x20,puVar9);
  if (*(char *)(unaff_r7 + 0x38) != '\0') {
    *(char *)(unaff_r7 + 0x70) = *(char *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x3c);
LAB_0c91b0e2:
    do {
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
      *(undefined4 *)(unaff_r7 + 0x60) = 0;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      *(undefined4 *)(unaff_r7 + 0x68) = 0;
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
      if (*(int *)(unaff_r7 + 0x24) != 0) {
        FUN_0c688864(*(int *)(unaff_r7 + 0x24),1);
      }
      if (*(char *)(unaff_r7 + 0x70) != '\0') {
        uVar6 = 0;
        goto LAB_0c91b116;
      }
      sVar5 = *(short *)(unaff_r7 + 0x4e);
      uVar6 = 0;
      if (sVar5 != 4) {
        uVar6 = 0;
        goto LAB_0c91b116;
      }
      do {
        while( true ) {
          uVar10 = uVar6;
          if (*(uint *)(unaff_r7 + 0x40) <= uVar10) goto LAB_0c91b218;
          if ((int)((uint)*(ushort *)(*(int *)(unaff_r7 + 0x48) + uVar10 * 0x10 + 0xe) << 0x15) < 0)
          break;
          uVar6 = uVar10 + 1;
          if (sVar5 != 4) goto LAB_0c91b1da;
        }
        FUN_0c15dc40();
        FUN_0c15d6e0();
        sVar5 = *(short *)(unaff_r7 + 0x4e);
        uVar6 = uVar10 + 1;
      } while (sVar5 == 4);
LAB_0c91b1da:
      iVar2 = uVar10 + 1;
      FUN_0c124180(0x2cc8eadc,0x5c0,0);
LAB_0c91b1e6:
      FUN_0c124180(0x2cc8eadc,0x872,iVar2);
LAB_0c91b1f2:
      iVar2 = (int)pbVar13 - *(int *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 0x3c) = iVar2;
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
      *(int *)(unaff_r7 + 0x74) = iVar2;
      *(undefined1 *)(unaff_r7 + 0x38) = 2;
      *(undefined1 *)(unaff_r7 + 0x70) = 2;
    } while( true );
  }
  *puVar12 = *puVar9;
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
  pbVar7 = *(byte **)(unaff_r7 + 8);
  do {
    pbVar13 = pbVar7;
    uVar6 = *pbVar13 - 9 & 0xff;
    if (0x17 < uVar6) break;
    pbVar7 = pbVar13 + 1;
  } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
  *(byte **)(unaff_r7 + 0x14) = pbVar13;
  *puVar9 = *puVar12;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18);
  if (*pbVar13 != 0) goto LAB_0c91b1f2;
  pbVar13 = *(byte **)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined1 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
  iVar2 = 0;
  if ((int)pbVar13 - *(int *)(unaff_r7 + 0x60) != 0x10) goto LAB_0c91b1e6;
  pbVar7 = pbVar13 + -0x10;
  *(byte **)(unaff_r7 + 100) = pbVar7;
  if (pbVar7 != unaff_r5) {
    uVar3 = *(undefined4 *)(pbVar13 + -0xc);
    uVar4 = *(undefined4 *)(pbVar13 + -8);
    uVar8 = *(undefined4 *)(pbVar13 + -4);
    *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar7;
    *(undefined4 *)(unaff_r5 + 4) = uVar3;
    *(undefined4 *)(unaff_r5 + 8) = uVar4;
    *(undefined4 *)(unaff_r5 + 0xc) = uVar8;
    pbVar13[-0xffffffff00000002] = 0;
    pbVar13[-0xffffffff00000001] = 0;
    goto LAB_0c91b0e2;
  }
  FUN_0c124180(0x2cc8eadc,0x2f5,0);
LAB_0c91b218:
  if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r10 + 4);
    iVar2 = uVar6 - 1;
    pbVar13 = (byte *)(*(int *)(unaff_r10 + 8) + iVar2);
    if (*(char *)(*(int *)(unaff_r10 + 8) + iVar2) != '\n') goto LAB_0c91b22e;
    *(int *)(unaff_r10 + 4) = iVar2;
  }
  else {
    bVar1 = *unaff_r10 >> 1;
    uVar6 = (uint)bVar1;
    pbVar13 = unaff_r10 + uVar6;
    if (unaff_r10[uVar6] != 10) goto LAB_0c91b22e;
    *unaff_r10 = (bVar1 - 1) * '\x02';
  }
  *pbVar13 = 0;
  if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r10 + 4);
  }
  else {
    uVar6 = (uint)(*unaff_r10 >> 1);
  }
LAB_0c91b22e:
  if (uVar6 != 0) {
    uVar6 = 1;
  }
LAB_0c91b116:
  piVar11 = *(int **)(unaff_r7 + 0x54);
  if (piVar11 != (int *)0x0) {
    iVar2 = *piVar11;
    while (iVar2 != 0) {
      if (iVar2 == piVar11[2]) {
        *(undefined4 *)(iVar2 + 4) = 0;
        break;
      }
      iVar2 = *(int *)(iVar2 + 8);
      aod_alarm_cb();
      *piVar11 = iVar2;
    }
    if (piVar11[4] != 0) {
      FUN_0c688864(piVar11[4],1);
    }
    FUN_0c688864(piVar11,0x14);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
  if (*(int *)(unaff_r7 + 0x5c) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x5c),1);
  }
  return uVar6;
}


