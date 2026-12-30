// FUN_0c91b0c8 @ 0xc91b0c8  (thumb)

uint FUN_0c91b0c8(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int unaff_r4;
  uint uVar9;
  uint uVar10;
  undefined4 *unaff_r5;
  int *piVar11;
  int unaff_r7;
  byte *unaff_r10;
  int in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') goto LAB_0c91b1e6;
  puVar6 = (undefined4 *)(in_r12 + -0x10);
  *(undefined4 **)(unaff_r7 + 100) = puVar6;
  if (puVar6 != unaff_r5) {
    uVar3 = *(undefined4 *)(in_r12 + -0xc);
    uVar4 = *(undefined4 *)(in_r12 + -8);
    uVar7 = *(undefined4 *)(in_r12 + -4);
    *unaff_r5 = *puVar6;
    unaff_r5[1] = uVar3;
    unaff_r5[2] = uVar4;
    unaff_r5[3] = uVar7;
    *(short *)(in_r12 + -2) = (short)unaff_r4;
    while( true ) {
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
      *(undefined4 *)(unaff_r7 + 0x60) = 0;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      *(undefined4 *)(unaff_r7 + 0x68) = 0;
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
      if (*(int *)(unaff_r7 + 0x24) != 0) {
        FUN_0c688864(*(int *)(unaff_r7 + 0x24),1);
      }
      if (*(char *)(unaff_r7 + 0x70) != '\0') break;
      sVar5 = *(short *)(unaff_r7 + 0x4e);
      uVar10 = 0;
      if (sVar5 != 4) {
        uVar10 = 0;
        goto LAB_0c91b116;
      }
      do {
        while( true ) {
          uVar9 = uVar10;
          if (*(uint *)(unaff_r7 + 0x40) <= uVar9) goto LAB_0c91b218;
          if ((int)((uint)*(ushort *)(*(int *)(unaff_r7 + 0x48) + uVar9 * 0x10 + 0xe) << 0x15) < 0)
          break;
          uVar10 = uVar9 + 1;
          if (sVar5 != 4) goto LAB_0c91b1da;
        }
        FUN_0c15dc40();
        FUN_0c15d6e0();
        sVar5 = *(short *)(unaff_r7 + 0x4e);
        uVar10 = uVar9 + 1;
      } while (sVar5 == 4);
LAB_0c91b1da:
      unaff_r4 = uVar9 + 1;
      FUN_0c124180(0x2cc8eadc,0x5c0,0);
LAB_0c91b1e6:
      FUN_0c124180(0x2cc8eadc,0x872,unaff_r4);
      iVar2 = in_r12 - *(int *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 0x3c) = iVar2;
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
      *(int *)(unaff_r7 + 0x74) = iVar2;
      *(undefined1 *)(unaff_r7 + 0x38) = 2;
      *(undefined1 *)(unaff_r7 + 0x70) = 2;
    }
    uVar10 = 0;
    goto LAB_0c91b116;
  }
  FUN_0c124180(0x2cc8eadc,0x2f5);
LAB_0c91b218:
  if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
    uVar10 = *(uint *)(unaff_r10 + 4);
    iVar2 = uVar10 - 1;
    pbVar8 = (byte *)(*(int *)(unaff_r10 + 8) + iVar2);
    if (*(char *)(*(int *)(unaff_r10 + 8) + iVar2) == '\n') {
      *(int *)(unaff_r10 + 4) = iVar2;
LAB_0c91b24c:
      *pbVar8 = 0;
      if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
        uVar10 = *(uint *)(unaff_r10 + 4);
      }
      else {
        uVar10 = (uint)(*unaff_r10 >> 1);
      }
    }
  }
  else {
    bVar1 = *unaff_r10 >> 1;
    uVar10 = (uint)bVar1;
    pbVar8 = unaff_r10 + uVar10;
    if (unaff_r10[uVar10] == 10) {
      *unaff_r10 = (bVar1 - 1) * '\x02';
      goto LAB_0c91b24c;
    }
  }
  if (uVar10 != 0) {
    uVar10 = 1;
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
  return uVar10;
}


