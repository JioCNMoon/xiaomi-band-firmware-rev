// FUN_0c0fa1da @ 0xc0fa1da  (thumb)

undefined4 * FUN_0c0fa1da(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  undefined8 uVar25;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  int aiStack_d8 [33];
  int iStack_54;
  undefined4 *puStack_50;
  int iStack_10;
  int iStack_c;
  
  iVar8 = *(int *)(param_1 + 0x5c);
  if (iVar8 != 0) {
    puVar13 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar8);
    puVar9 = *(undefined4 **)(param_1 + 0xc);
    *puVar9 = puVar9[-4];
    puVar9[1] = puVar9[-3];
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(puVar9 + -2);
    iVar8 = *(int *)(param_1 + 0xc);
    uVar20 = puVar13[1];
    *(undefined4 *)(iVar8 + -0x10) = *puVar13;
    *(undefined4 *)(iVar8 + -0xc) = uVar20;
    *(undefined1 *)(iVar8 + -8) = *(undefined1 *)(puVar13 + 2);
    iVar6 = *(int *)(param_1 + 0xc);
    iVar8 = 1;
    param_4 = iVar6 + 0x10;
    *(int *)(param_1 + 0xc) = param_4;
    FUN_0c0fa1a0(param_1,iVar6 + -0x10);
  }
  uVar25 = FUN_0c0f896c(param_1,2);
  iVar6 = (int)uVar25;
  puVar9 = *(undefined4 **)(iVar6 + 0x14);
  iStack_10 = iVar8;
  iStack_c = param_4;
  if (0 < *(int *)(*(int *)(iVar6 + 0x10) + 0xc)) {
    FUN_0c0f9e4e();
  }
  piVar10 = &iStack_10;
  uVar20 = FUN_0c1007e4(iVar6,(int)((ulonglong)uVar25 >> 0x20));
  if (-1 < (int)((uint)*(ushort *)((int)puVar9 + 0x22) << 0x1e)) {
    uVar2 = FUN_0c0f7182(puVar9);
    piVar10 = *(int **)(*(int *)(*(int *)*puVar9 + 0xc) + 0x4c);
    FUN_0c0f78f8(iVar6,uVar20,piVar10,uVar2);
  }
  uVar25 = FUN_0c0fa1da(iVar6);
  iVar8 = (int)((ulonglong)uVar25 >> 0x20);
  uVar20 = (undefined4)uVar25;
  puStack_50 = puVar9;
  iStack_54 = iVar6;
  uVar14 = (uint)*(byte *)(piVar10 + 2);
  piVar11 = piVar10;
  if ((*(byte *)(piVar10 + 2) & 0xf) != 0) goto LAB_0c0fa286;
  uVar2 = 0x2c64a9e3;
  piVar18 = piVar10;
  while( true ) {
    FUN_0c0fa220(uVar20,uVar2);
    piVar11 = piVar18;
LAB_0c0fa286:
    if (uVar14 != 0x13) goto LAB_0c0fa2ae;
    piVar18 = (int *)*piVar11;
    uVar14 = piVar11[1];
    iVar6 = FUN_0c0feca0(piVar18,uVar14,aiStack_d8,0);
    if (iVar6 != 0) break;
    iVar6 = FUN_0c4865a8(piVar18,uVar14);
    if (iVar6 != 0) goto LAB_0c0fa2ae;
    uVar2 = 0x2c64a9f6;
  }
  iStack_e8 = aiStack_d8[0];
  uStack_e4 = aiStack_d8[1];
  piVar10 = &iStack_e8;
  uStack_e0 = 3;
LAB_0c0fa2ae:
  puVar9 = (undefined4 *)FUN_0c0f756c(iVar8,(char)piVar10[2],piVar10);
  if ((*(byte *)(puVar9 + 2) & 0xf) == 0) {
    puVar13 = puVar9;
    if (*(int *)(iVar8 + 0x14) != 0) {
LAB_0c0fa3a0:
      iVar6 = piVar10[1];
      puVar13[4] = *piVar10;
      puVar13[5] = iVar6;
      bVar1 = *(byte *)(piVar10 + 2);
      *(byte *)((int)puVar13 + 9) = bVar1;
      if (-1 < (int)((uint)bVar1 << 0x19)) {
        return puVar13;
      }
      if (-1 < (int)((uint)*(byte *)(iVar8 + 5) << 0x1a)) {
        return puVar13;
      }
      if ((*(byte *)(*piVar10 + 5) & 0x18) == 0) {
        return puVar13;
      }
      wxpay_key_time(uVar20,iVar8);
      return puVar13;
    }
  }
  else if (*(int *)(iVar8 + 0x14) != 0) {
    do {
      uVar14 = *(uint *)(iVar8 + 0x14);
      if (uVar14 <= *(uint *)(iVar8 + 0x10)) goto LAB_0c0fa2c8;
      puVar13 = (undefined4 *)(uVar14 - 0x18);
      *(undefined4 **)(iVar8 + 0x14) = puVar13;
    } while (*(char *)(uVar14 - 0xf) != '\0');
    puVar3 = (undefined4 *)FUN_0c0f756c(iVar8,*(undefined1 *)((int)puVar9 + 9),puVar9 + 4);
    if (puVar3 == puVar9) {
      if (puVar9[3] != 0) {
        *(int *)(uVar14 - 0xc) =
             ((int)puVar9 + (puVar9[3] * 0x18 - (int)puVar13) >> 3) * -0x55555555;
      }
      puVar9[3] = ((int)puVar13 - (int)puVar9 >> 3) * -0x55555555;
    }
    else {
      do {
        puVar4 = puVar3;
        puVar3 = puVar4 + puVar4[3] * 6;
      } while (puVar4 + puVar4[3] * 6 != puVar9);
      puVar4[3] = ((int)puVar13 - (int)puVar4 >> 3) * -0x55555555;
      uVar2 = puVar9[1];
      uVar12 = puVar9[2];
      uVar16 = puVar9[3];
      *(undefined4 *)(uVar14 - 0x18) = *puVar9;
      *(undefined4 *)(uVar14 - 0x14) = uVar2;
      *(undefined4 *)(uVar14 - 0x10) = uVar12;
      *(undefined4 *)(uVar14 - 0xc) = uVar16;
      uVar2 = puVar9[5];
      *(undefined4 *)(uVar14 - 8) = puVar9[4];
      *(undefined4 *)(uVar14 - 4) = uVar2;
      if (puVar9[3] != 0) {
        *(int *)(uVar14 - 0xc) =
             ((int)puVar9 - (int)puVar13 >> 3) * -0x55555555 + *(int *)(uVar14 - 0xc);
        puVar9[3] = 0;
      }
      *(undefined1 *)(puVar9 + 2) = 0x10;
      puVar13 = puVar9;
    }
    goto LAB_0c0fa3a0;
  }
LAB_0c0fa2c8:
  iVar6 = 0;
  piVar11 = aiStack_d8;
  do {
    iVar6 = iVar6 + 1;
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  } while (iVar6 != 0x20);
  uVar17 = 1;
  uVar25 = FUN_0c0f79c2(iVar8);
  iVar6 = (int)((ulonglong)uVar25 >> 0x20);
  uVar14 = (uint)uVar25;
  *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0x7f;
  uVar22 = 1;
  iVar15 = 0;
  *(uint *)(iVar8 + 8) = uVar14;
  piVar11 = aiStack_d8;
  do {
    uVar5 = uVar22;
    if ((uVar14 < uVar22) && (uVar5 = uVar14, uVar14 < uVar17)) break;
    iVar19 = 0;
    while (uVar17 <= uVar5) {
      iVar21 = uVar17 * 0x10;
      uVar17 = uVar17 + 1;
      if ((*(byte *)(*(int *)(iVar8 + 0xc) + iVar21 + -8) & 0xf) != 0) {
        iVar19 = iVar19 + 1;
      }
    }
    iVar6 = iVar6 + -1;
    *piVar11 = *piVar11 + iVar19;
    iVar15 = iVar15 + iVar19;
    uVar22 = uVar22 << 1;
    piVar11 = piVar11 + 1;
  } while (iVar6 != 0);
  iVar6 = 0;
  iVar19 = 0;
  iVar21 = 1 << *(sbyte *)(iVar8 + 7);
  while (bVar24 = iVar21 != 0, iVar21 = iVar21 + -1, bVar24) {
    iVar23 = iVar21 * 0x18 + *(int *)(iVar8 + 0x10);
    if ((*(byte *)(iVar23 + 8) & 0xf) != 0) {
      if (*(char *)(iVar23 + 9) == '\x03') {
        uVar14 = *(int *)(iVar23 + 0x14) + -1 + (uint)(*(int *)(iVar23 + 0x10) != 0);
        bVar24 = (0xffffffe < *(int *)(iVar23 + 0x10) - 1U) <= uVar14;
        if (uVar14 == 0 && bVar24) {
          iVar23 = FUN_0c0fec2c();
          aiStack_d8[iVar23] = aiStack_d8[iVar23] + 1;
        }
        iVar6 = iVar6 + (uint)(uVar14 == 0 && bVar24);
      }
      iVar19 = iVar19 + 1;
    }
  }
  uVar14 = iVar6 + iVar15;
  if ((char)piVar10[2] == '\x03') {
    iVar6 = *piVar10;
    uVar17 = iVar6 - 1;
    uVar22 = piVar10[1] + -1 + (uint)(iVar6 != 0);
    bVar24 = (0xffffffe < uVar17) <= uVar22;
    if (uVar22 == 0 && bVar24) {
      iVar6 = FUN_0c0fec2c(iVar6,uVar17,uVar22 - (0xffffffe >= uVar17));
      aiStack_d8[iVar6] = aiStack_d8[iVar6] + 1;
    }
    uVar14 = uVar14 + (uVar22 == 0 && bVar24);
  }
  uVar17 = 0;
  uVar7 = 1;
  uVar22 = 0;
  uVar5 = 0;
  iVar6 = 0;
  piVar11 = aiStack_d8;
  do {
    if (uVar14 <= uVar7 >> 1) break;
    iVar6 = iVar6 + 1;
    uVar5 = uVar5 + *piVar11;
    if (uVar7 >> 1 < uVar5) {
      uVar22 = uVar5;
      uVar17 = uVar7;
    }
    uVar7 = uVar7 << 1;
    piVar11 = piVar11 + 1;
  } while (iVar6 != 0x20);
  nfc_tap_pay_success_finish(uVar20,iVar8,uVar17,(iVar19 + iVar15 + 1) - uVar22);
  puVar9 = (undefined4 *)widget_get_data(uVar20,iVar8,piVar10);
  return puVar9;
}


