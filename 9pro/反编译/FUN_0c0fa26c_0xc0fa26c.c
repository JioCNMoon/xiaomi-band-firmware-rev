// FUN_0c0fa26c @ 0xc0fa26c  (thumb)

undefined4 * FUN_0c0fa26c(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  int aiStack_a8 [33];
  
  uVar11 = (uint)*(byte *)(param_3 + 2);
  piVar9 = param_3;
  if ((*(byte *)(param_3 + 2) & 0xf) != 0) goto LAB_0c0fa286;
  uVar7 = 0x2c64a9e3;
  piVar15 = param_3;
  while( true ) {
    FUN_0c0fa220(param_1,uVar7);
    piVar9 = piVar15;
LAB_0c0fa286:
    if (uVar11 != 0x13) goto LAB_0c0fa2ae;
    piVar15 = (int *)*piVar9;
    uVar11 = piVar9[1];
    iVar2 = FUN_0c0feca0(piVar15,uVar11,aiStack_a8,0);
    if (iVar2 != 0) break;
    iVar2 = FUN_0c4865a8(piVar15,uVar11);
    if (iVar2 != 0) goto LAB_0c0fa2ae;
    uVar7 = 0x2c64a9f6;
  }
  iStack_b8 = aiStack_a8[0];
  uStack_b4 = aiStack_a8[1];
  param_3 = &iStack_b8;
  uStack_b0 = 3;
LAB_0c0fa2ae:
  puVar3 = (undefined4 *)FUN_0c0f756c(param_2,(char)param_3[2],param_3);
  if ((*(byte *)(puVar3 + 2) & 0xf) == 0) {
    puVar17 = puVar3;
    if (*(int *)(param_2 + 0x14) != 0) {
LAB_0c0fa3a0:
      iVar2 = param_3[1];
      puVar17[4] = *param_3;
      puVar17[5] = iVar2;
      bVar1 = *(byte *)(param_3 + 2);
      *(byte *)((int)puVar17 + 9) = bVar1;
      if (-1 < (int)((uint)bVar1 << 0x19)) {
        return puVar17;
      }
      if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1a)) {
        return puVar17;
      }
      if ((*(byte *)(*param_3 + 5) & 0x18) == 0) {
        return puVar17;
      }
      wxpay_key_time(param_1,param_2);
      return puVar17;
    }
  }
  else if (*(int *)(param_2 + 0x14) != 0) {
    do {
      uVar11 = *(uint *)(param_2 + 0x14);
      if (uVar11 <= *(uint *)(param_2 + 0x10)) goto LAB_0c0fa2c8;
      puVar17 = (undefined4 *)(uVar11 - 0x18);
      *(undefined4 **)(param_2 + 0x14) = puVar17;
    } while (*(char *)(uVar11 - 0xf) != '\0');
    puVar4 = (undefined4 *)FUN_0c0f756c(param_2,*(undefined1 *)((int)puVar3 + 9),puVar3 + 4);
    if (puVar4 == puVar3) {
      if (puVar3[3] != 0) {
        *(int *)(uVar11 - 0xc) =
             ((int)puVar3 + (puVar3[3] * 0x18 - (int)puVar17) >> 3) * -0x55555555;
      }
      puVar3[3] = ((int)puVar17 - (int)puVar3 >> 3) * -0x55555555;
    }
    else {
      do {
        puVar5 = puVar4;
        puVar4 = puVar5 + puVar5[3] * 6;
      } while (puVar5 + puVar5[3] * 6 != puVar3);
      puVar5[3] = ((int)puVar17 - (int)puVar5 >> 3) * -0x55555555;
      uVar7 = puVar3[1];
      uVar10 = puVar3[2];
      uVar13 = puVar3[3];
      *(undefined4 *)(uVar11 - 0x18) = *puVar3;
      *(undefined4 *)(uVar11 - 0x14) = uVar7;
      *(undefined4 *)(uVar11 - 0x10) = uVar10;
      *(undefined4 *)(uVar11 - 0xc) = uVar13;
      uVar7 = puVar3[5];
      *(undefined4 *)(uVar11 - 8) = puVar3[4];
      *(undefined4 *)(uVar11 - 4) = uVar7;
      if (puVar3[3] != 0) {
        *(int *)(uVar11 - 0xc) =
             ((int)puVar3 - (int)puVar17 >> 3) * -0x55555555 + *(int *)(uVar11 - 0xc);
        puVar3[3] = 0;
      }
      *(undefined1 *)(puVar3 + 2) = 0x10;
      puVar17 = puVar3;
    }
    goto LAB_0c0fa3a0;
  }
LAB_0c0fa2c8:
  iVar2 = 0;
  piVar9 = aiStack_a8;
  do {
    iVar2 = iVar2 + 1;
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  } while (iVar2 != 0x20);
  uVar14 = 1;
  uVar22 = FUN_0c0f79c2(param_2);
  iVar2 = (int)((ulonglong)uVar22 >> 0x20);
  uVar11 = (uint)uVar22;
  *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0x7f;
  uVar19 = 1;
  iVar12 = 0;
  *(uint *)(param_2 + 8) = uVar11;
  piVar9 = aiStack_a8;
  do {
    uVar6 = uVar19;
    if ((uVar11 < uVar19) && (uVar6 = uVar11, uVar11 < uVar14)) break;
    iVar16 = 0;
    while (uVar14 <= uVar6) {
      iVar18 = uVar14 * 0x10;
      uVar14 = uVar14 + 1;
      if ((*(byte *)(*(int *)(param_2 + 0xc) + iVar18 + -8) & 0xf) != 0) {
        iVar16 = iVar16 + 1;
      }
    }
    iVar2 = iVar2 + -1;
    *piVar9 = *piVar9 + iVar16;
    iVar12 = iVar12 + iVar16;
    uVar19 = uVar19 << 1;
    piVar9 = piVar9 + 1;
  } while (iVar2 != 0);
  iVar2 = 0;
  iVar16 = 0;
  iVar18 = 1 << *(sbyte *)(param_2 + 7);
  while (bVar21 = iVar18 != 0, iVar18 = iVar18 + -1, bVar21) {
    iVar20 = iVar18 * 0x18 + *(int *)(param_2 + 0x10);
    if ((*(byte *)(iVar20 + 8) & 0xf) != 0) {
      if (*(char *)(iVar20 + 9) == '\x03') {
        uVar11 = *(int *)(iVar20 + 0x14) + -1 + (uint)(*(int *)(iVar20 + 0x10) != 0);
        bVar21 = (0xffffffe < *(int *)(iVar20 + 0x10) - 1U) <= uVar11;
        if (uVar11 == 0 && bVar21) {
          iVar20 = FUN_0c0fec2c();
          aiStack_a8[iVar20] = aiStack_a8[iVar20] + 1;
        }
        iVar2 = iVar2 + (uint)(uVar11 == 0 && bVar21);
      }
      iVar16 = iVar16 + 1;
    }
  }
  uVar11 = iVar2 + iVar12;
  if ((char)param_3[2] == '\x03') {
    iVar2 = *param_3;
    uVar14 = iVar2 - 1;
    uVar19 = param_3[1] + -1 + (uint)(iVar2 != 0);
    bVar21 = (0xffffffe < uVar14) <= uVar19;
    if (uVar19 == 0 && bVar21) {
      iVar2 = FUN_0c0fec2c(iVar2,uVar14,uVar19 - (0xffffffe >= uVar14));
      aiStack_a8[iVar2] = aiStack_a8[iVar2] + 1;
    }
    uVar11 = uVar11 + (uVar19 == 0 && bVar21);
  }
  uVar14 = 0;
  uVar8 = 1;
  uVar19 = 0;
  uVar6 = 0;
  iVar2 = 0;
  piVar9 = aiStack_a8;
  do {
    if (uVar11 <= uVar8 >> 1) break;
    iVar2 = iVar2 + 1;
    uVar6 = uVar6 + *piVar9;
    if (uVar8 >> 1 < uVar6) {
      uVar19 = uVar6;
      uVar14 = uVar8;
    }
    uVar8 = uVar8 << 1;
    piVar9 = piVar9 + 1;
  } while (iVar2 != 0x20);
  nfc_tap_pay_success_finish(param_1,param_2,uVar14,(iVar16 + iVar12 + 1) - uVar19);
  puVar3 = (undefined4 *)widget_get_data(param_1,param_2,param_3);
  return puVar3;
}


