// nfc_tap_done_btn_cb @ 0xc0fa214  (thumb)

undefined4 *
nfc_tap_done_btn_cb(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *puVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  undefined8 uVar25;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  int aiStack_d0 [33];
  int iStack_4c;
  undefined4 *puStack_48;
  int iStack_8;
  undefined4 uStack_4;
  
  FUN_0c0fa1a0();
  uVar25 = FUN_0c0f896c();
  iVar4 = (int)uVar25;
  puVar17 = *(undefined4 **)(iVar4 + 0x14);
  iStack_8 = param_3;
  uStack_4 = param_4;
  if (0 < *(int *)(*(int *)(iVar4 + 0x10) + 0xc)) {
    FUN_0c0f9e4e();
  }
  piVar10 = &iStack_8;
  uVar2 = FUN_0c1007e4(iVar4,(int)((ulonglong)uVar25 >> 0x20));
  if (-1 < (int)((uint)*(ushort *)((int)puVar17 + 0x22) << 0x1e)) {
    uVar3 = FUN_0c0f7182(puVar17);
    piVar10 = *(int **)(*(int *)(*(int *)*puVar17 + 0xc) + 0x4c);
    FUN_0c0f78f8(iVar4,uVar2,piVar10,uVar3);
  }
  uVar25 = FUN_0c0fa1da(iVar4);
  iVar8 = (int)((ulonglong)uVar25 >> 0x20);
  uVar2 = (undefined4)uVar25;
  puStack_48 = puVar17;
  iStack_4c = iVar4;
  uVar13 = (uint)*(byte *)(piVar10 + 2);
  piVar11 = piVar10;
  if ((*(byte *)(piVar10 + 2) & 0xf) != 0) goto LAB_0c0fa286;
  uVar3 = 0x2c64a9e3;
  piVar18 = piVar10;
  while( true ) {
    FUN_0c0fa220(uVar2,uVar3);
    piVar11 = piVar18;
LAB_0c0fa286:
    if (uVar13 != 0x13) goto LAB_0c0fa2ae;
    piVar18 = (int *)*piVar11;
    uVar13 = piVar11[1];
    iVar4 = FUN_0c0feca0(piVar18,uVar13,aiStack_d0,0);
    if (iVar4 != 0) break;
    iVar4 = FUN_0c4865a8(piVar18,uVar13);
    if (iVar4 != 0) goto LAB_0c0fa2ae;
    uVar3 = 0x2c64a9f6;
  }
  iStack_e0 = aiStack_d0[0];
  uStack_dc = aiStack_d0[1];
  piVar10 = &iStack_e0;
  uStack_d8 = 3;
LAB_0c0fa2ae:
  puVar17 = (undefined4 *)FUN_0c0f756c(iVar8,(char)piVar10[2],piVar10);
  if ((*(byte *)(puVar17 + 2) & 0xf) == 0) {
    puVar20 = puVar17;
    if (*(int *)(iVar8 + 0x14) != 0) {
LAB_0c0fa3a0:
      iVar4 = piVar10[1];
      puVar20[4] = *piVar10;
      puVar20[5] = iVar4;
      bVar1 = *(byte *)(piVar10 + 2);
      *(byte *)((int)puVar20 + 9) = bVar1;
      if (-1 < (int)((uint)bVar1 << 0x19)) {
        return puVar20;
      }
      if (-1 < (int)((uint)*(byte *)(iVar8 + 5) << 0x1a)) {
        return puVar20;
      }
      if ((*(byte *)(*piVar10 + 5) & 0x18) == 0) {
        return puVar20;
      }
      wxpay_key_time(uVar2,iVar8);
      return puVar20;
    }
  }
  else if (*(int *)(iVar8 + 0x14) != 0) {
    do {
      uVar13 = *(uint *)(iVar8 + 0x14);
      if (uVar13 <= *(uint *)(iVar8 + 0x10)) goto LAB_0c0fa2c8;
      puVar20 = (undefined4 *)(uVar13 - 0x18);
      *(undefined4 **)(iVar8 + 0x14) = puVar20;
    } while (*(char *)(uVar13 - 0xf) != '\0');
    puVar5 = (undefined4 *)FUN_0c0f756c(iVar8,*(undefined1 *)((int)puVar17 + 9),puVar17 + 4);
    if (puVar5 == puVar17) {
      if (puVar17[3] != 0) {
        *(int *)(uVar13 - 0xc) =
             ((int)puVar17 + (puVar17[3] * 0x18 - (int)puVar20) >> 3) * -0x55555555;
      }
      puVar17[3] = ((int)puVar20 - (int)puVar17 >> 3) * -0x55555555;
    }
    else {
      do {
        puVar6 = puVar5;
        puVar5 = puVar6 + puVar6[3] * 6;
      } while (puVar6 + puVar6[3] * 6 != puVar17);
      puVar6[3] = ((int)puVar20 - (int)puVar6 >> 3) * -0x55555555;
      uVar3 = puVar17[1];
      uVar12 = puVar17[2];
      uVar15 = puVar17[3];
      *(undefined4 *)(uVar13 - 0x18) = *puVar17;
      *(undefined4 *)(uVar13 - 0x14) = uVar3;
      *(undefined4 *)(uVar13 - 0x10) = uVar12;
      *(undefined4 *)(uVar13 - 0xc) = uVar15;
      uVar3 = puVar17[5];
      *(undefined4 *)(uVar13 - 8) = puVar17[4];
      *(undefined4 *)(uVar13 - 4) = uVar3;
      if (puVar17[3] != 0) {
        *(int *)(uVar13 - 0xc) =
             ((int)puVar17 - (int)puVar20 >> 3) * -0x55555555 + *(int *)(uVar13 - 0xc);
        puVar17[3] = 0;
      }
      *(undefined1 *)(puVar17 + 2) = 0x10;
      puVar20 = puVar17;
    }
    goto LAB_0c0fa3a0;
  }
LAB_0c0fa2c8:
  iVar4 = 0;
  piVar11 = aiStack_d0;
  do {
    iVar4 = iVar4 + 1;
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  } while (iVar4 != 0x20);
  uVar16 = 1;
  uVar25 = FUN_0c0f79c2(iVar8);
  iVar4 = (int)((ulonglong)uVar25 >> 0x20);
  uVar13 = (uint)uVar25;
  *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0x7f;
  uVar22 = 1;
  iVar14 = 0;
  *(uint *)(iVar8 + 8) = uVar13;
  piVar11 = aiStack_d0;
  do {
    uVar7 = uVar22;
    if ((uVar13 < uVar22) && (uVar7 = uVar13, uVar13 < uVar16)) break;
    iVar19 = 0;
    while (uVar16 <= uVar7) {
      iVar21 = uVar16 * 0x10;
      uVar16 = uVar16 + 1;
      if ((*(byte *)(*(int *)(iVar8 + 0xc) + iVar21 + -8) & 0xf) != 0) {
        iVar19 = iVar19 + 1;
      }
    }
    iVar4 = iVar4 + -1;
    *piVar11 = *piVar11 + iVar19;
    iVar14 = iVar14 + iVar19;
    uVar22 = uVar22 << 1;
    piVar11 = piVar11 + 1;
  } while (iVar4 != 0);
  iVar4 = 0;
  iVar19 = 0;
  iVar21 = 1 << *(sbyte *)(iVar8 + 7);
  while (bVar24 = iVar21 != 0, iVar21 = iVar21 + -1, bVar24) {
    iVar23 = iVar21 * 0x18 + *(int *)(iVar8 + 0x10);
    if ((*(byte *)(iVar23 + 8) & 0xf) != 0) {
      if (*(char *)(iVar23 + 9) == '\x03') {
        uVar13 = *(int *)(iVar23 + 0x14) + -1 + (uint)(*(int *)(iVar23 + 0x10) != 0);
        bVar24 = (0xffffffe < *(int *)(iVar23 + 0x10) - 1U) <= uVar13;
        if (uVar13 == 0 && bVar24) {
          iVar23 = FUN_0c0fec2c();
          aiStack_d0[iVar23] = aiStack_d0[iVar23] + 1;
        }
        iVar4 = iVar4 + (uint)(uVar13 == 0 && bVar24);
      }
      iVar19 = iVar19 + 1;
    }
  }
  uVar13 = iVar4 + iVar14;
  if ((char)piVar10[2] == '\x03') {
    iVar4 = *piVar10;
    uVar16 = iVar4 - 1;
    uVar22 = piVar10[1] + -1 + (uint)(iVar4 != 0);
    bVar24 = (0xffffffe < uVar16) <= uVar22;
    if (uVar22 == 0 && bVar24) {
      iVar4 = FUN_0c0fec2c(iVar4,uVar16,uVar22 - (0xffffffe >= uVar16));
      aiStack_d0[iVar4] = aiStack_d0[iVar4] + 1;
    }
    uVar13 = uVar13 + (uVar22 == 0 && bVar24);
  }
  uVar16 = 0;
  uVar9 = 1;
  uVar22 = 0;
  uVar7 = 0;
  iVar4 = 0;
  piVar11 = aiStack_d0;
  do {
    if (uVar13 <= uVar9 >> 1) break;
    iVar4 = iVar4 + 1;
    uVar7 = uVar7 + *piVar11;
    if (uVar9 >> 1 < uVar7) {
      uVar22 = uVar7;
      uVar16 = uVar9;
    }
    uVar9 = uVar9 << 1;
    piVar11 = piVar11 + 1;
  } while (iVar4 != 0x20);
  nfc_tap_pay_success_finish(uVar2,iVar8,uVar16,(iVar19 + iVar14 + 1) - uVar22);
  puVar17 = (undefined4 *)widget_get_data(uVar2,iVar8,piVar10);
  return puVar17;
}


