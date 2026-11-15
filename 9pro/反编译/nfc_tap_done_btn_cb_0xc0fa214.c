// nfc_tap_done_btn_cb @ 0xc0fa214  (thumb)

/* WARNING: Possible PIC construction at 0x0c0fa282: Changing call to branch */

undefined4 * nfc_tap_done_btn_cb(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r8;
  int iVar17;
  undefined4 *puVar18;
  uint unaff_r9;
  int *piVar19;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  
  widget_disable();
  uVar24 = 0xc0fa221;
  uVar26 = FUN_0c0f896c();
  puVar23 = (undefined1 *)register0x00000054;
SUB_0c0fa220:
  iVar3 = (int)uVar26;
  *(uint *)(puVar23 + -4) = param_4;
  *(int **)(puVar23 + -8) = param_3;
  *(int *)(puVar23 + -0xc) = (int)((ulonglong)uVar26 >> 0x20);
  *(undefined4 *)(puVar23 + -0x10) = uVar24;
  *(undefined1 **)(puVar23 + -0x14) = unaff_r7;
  puVar16 = *(undefined4 **)(iVar3 + 0x14);
  if (0 < *(int *)(*(int *)(iVar3 + 0x10) + 0xc)) {
    widget_enable();
  }
  piVar9 = (int *)(puVar23 + -8);
  *(int **)(puVar23 + -0x1c) = piVar9;
  uVar24 = func_0x0c1007e4(iVar3,*(undefined4 *)(puVar23 + -0xc));
  if (-1 < (int)((uint)*(ushort *)((int)puVar16 + 0x22) << 0x1e)) {
    *(undefined4 *)(puVar23 + -0x24) = uVar24;
    uVar24 = FUN_0c0f7182(puVar16);
    piVar9 = *(int **)(*(int *)(*(int *)*puVar16 + 0xc) + 0x4c);
    FUN_0c0f78f8(iVar3,*(undefined4 *)(puVar23 + -0x24),piVar9,uVar24);
  }
  uVar24 = 0xc0fa26d;
  uVar26 = calendar_create(iVar3);
  iVar7 = (int)((ulonglong)uVar26 >> 0x20);
  uVar2 = (undefined4)uVar26;
  *(undefined4 *)(puVar23 + -0x2c) = uVar24;
  *(undefined4 *)(puVar23 + -0x30) = unaff_r11;
  *(undefined4 *)(puVar23 + -0x34) = unaff_r10;
  *(uint *)(puVar23 + -0x38) = unaff_r9;
  *(int **)(puVar23 + -0x3c) = unaff_r8;
  *(undefined1 **)(puVar23 + -0x40) = puVar23 + -0x28;
  *(int **)(puVar23 + -0x44) = unaff_r6;
  *(undefined4 **)(puVar23 + -0x48) = puVar16;
  *(int *)(puVar23 + -0x4c) = iVar3;
  unaff_r7 = puVar23 + -0xe8;
  param_4 = (uint)*(byte *)(piVar9 + 2);
  if ((*(byte *)(piVar9 + 2) & 0xf) == 0) {
    uVar24 = 0x2c64a9e3;
    param_3 = piVar9;
  }
  else {
    if (param_4 != 0x13) goto LAB_0c0fa2ae;
    unaff_r8 = (int *)*piVar9;
    unaff_r9 = piVar9[1];
    iVar3 = func_0x0c0feca0(unaff_r8,unaff_r9,puVar23 + -0xd0,0);
    if (iVar3 != 0) {
      *(undefined4 *)(puVar23 + -0xe0) = *(undefined4 *)(puVar23 + -0xd0);
      *(undefined4 *)(puVar23 + -0xdc) = *(undefined4 *)(puVar23 + -0xcc);
      piVar9 = (int *)(puVar23 + -0xe0);
      puVar23[-0xd8] = 3;
LAB_0c0fa2ae:
      puVar16 = (undefined4 *)FUN_0c0f756c(iVar7,(char)piVar9[2],piVar9);
      if ((*(byte *)(puVar16 + 2) & 0xf) == 0) {
        puVar18 = puVar16;
        if (*(int *)(iVar7 + 0x14) != 0) {
LAB_0c0fa3a0:
          iVar3 = piVar9[1];
          puVar18[4] = *piVar9;
          puVar18[5] = iVar3;
          bVar1 = *(byte *)(piVar9 + 2);
          *(byte *)((int)puVar18 + 9) = bVar1;
          if (-1 < (int)((uint)bVar1 << 0x19)) {
            return puVar18;
          }
          if (-1 < (int)((uint)*(byte *)(iVar7 + 5) << 0x1a)) {
            return puVar18;
          }
          if ((*(byte *)(*piVar9 + 5) & 0x18) == 0) {
            return puVar18;
          }
          wxpay_key_time(uVar2,iVar7);
          return puVar18;
        }
      }
      else if (*(int *)(iVar7 + 0x14) != 0) {
        do {
          uVar15 = *(uint *)(iVar7 + 0x14);
          if (uVar15 <= *(uint *)(iVar7 + 0x10)) goto LAB_0c0fa2c8;
          puVar18 = (undefined4 *)(uVar15 - 0x18);
          *(undefined4 **)(iVar7 + 0x14) = puVar18;
        } while (*(char *)(uVar15 - 0xf) != '\0');
        puVar4 = (undefined4 *)FUN_0c0f756c(iVar7,*(undefined1 *)((int)puVar16 + 9),puVar16 + 4);
        if (puVar4 == puVar16) {
          if (puVar16[3] != 0) {
            *(int *)(uVar15 - 0xc) =
                 ((int)puVar16 + (puVar16[3] * 0x18 - (int)puVar18) >> 3) * -0x55555555;
          }
          puVar16[3] = ((int)puVar18 - (int)puVar16 >> 3) * -0x55555555;
        }
        else {
          do {
            puVar5 = puVar4;
            puVar4 = puVar5 + puVar5[3] * 6;
          } while (puVar5 + puVar5[3] * 6 != puVar16);
          puVar5[3] = ((int)puVar18 - (int)puVar5 >> 3) * -0x55555555;
          uVar24 = puVar16[1];
          uVar10 = puVar16[2];
          uVar13 = puVar16[3];
          *(undefined4 *)(uVar15 - 0x18) = *puVar16;
          *(undefined4 *)(uVar15 - 0x14) = uVar24;
          *(undefined4 *)(uVar15 - 0x10) = uVar10;
          *(undefined4 *)(uVar15 - 0xc) = uVar13;
          uVar24 = puVar16[5];
          *(undefined4 *)(uVar15 - 8) = puVar16[4];
          *(undefined4 *)(uVar15 - 4) = uVar24;
          if (puVar16[3] != 0) {
            *(int *)(uVar15 - 0xc) =
                 ((int)puVar16 - (int)puVar18 >> 3) * -0x55555555 + *(int *)(uVar15 - 0xc);
            puVar16[3] = 0;
          }
          *(undefined1 *)(puVar16 + 2) = 0x10;
          puVar18 = puVar16;
        }
        goto LAB_0c0fa3a0;
      }
LAB_0c0fa2c8:
      iVar3 = 0;
      piVar19 = (int *)(puVar23 + -0xd0);
      piVar11 = piVar19;
      do {
        iVar3 = iVar3 + 1;
        *piVar11 = 0;
        piVar11 = piVar11 + 1;
      } while (iVar3 != 0x20);
      uVar14 = 1;
      uVar26 = FUN_0c0f79c2(iVar7);
      iVar3 = (int)((ulonglong)uVar26 >> 0x20);
      uVar15 = (uint)uVar26;
      *(byte *)(iVar7 + 5) = *(byte *)(iVar7 + 5) & 0x7f;
      uVar21 = 1;
      iVar12 = 0;
      *(uint *)(iVar7 + 8) = uVar15;
      piVar11 = piVar19;
      do {
        uVar6 = uVar21;
        if ((uVar15 < uVar21) && (uVar6 = uVar15, uVar15 < uVar14)) break;
        iVar17 = 0;
        while (uVar14 <= uVar6) {
          iVar20 = uVar14 * 0x10;
          uVar14 = uVar14 + 1;
          if ((*(byte *)(*(int *)(iVar7 + 0xc) + iVar20 + -8) & 0xf) != 0) {
            iVar17 = iVar17 + 1;
          }
        }
        iVar3 = iVar3 + -1;
        *piVar11 = *piVar11 + iVar17;
        iVar12 = iVar12 + iVar17;
        uVar21 = uVar21 << 1;
        piVar11 = piVar11 + 1;
      } while (iVar3 != 0);
      iVar3 = 0;
      iVar17 = 0;
      iVar20 = 1 << *(sbyte *)(iVar7 + 7);
      while (bVar25 = iVar20 != 0, iVar20 = iVar20 + -1, bVar25) {
        iVar22 = iVar20 * 0x18 + *(int *)(iVar7 + 0x10);
        if ((*(byte *)(iVar22 + 8) & 0xf) != 0) {
          if (*(char *)(iVar22 + 9) == '\x03') {
            uVar15 = *(int *)(iVar22 + 0x14) + -1 + (uint)(*(int *)(iVar22 + 0x10) != 0);
            bVar25 = (0xffffffe < *(int *)(iVar22 + 0x10) - 1U) <= uVar15;
            if (uVar15 == 0 && bVar25) {
              *(int *)(puVar23 + -0xe4) = iVar12;
              iVar12 = func_0x0c0fec2c();
              piVar19[iVar12] = piVar19[iVar12] + 1;
              iVar12 = *(int *)(puVar23 + -0xe4);
            }
            iVar3 = iVar3 + (uint)(uVar15 == 0 && bVar25);
          }
          iVar17 = iVar17 + 1;
        }
      }
      uVar15 = iVar3 + iVar12;
      if ((char)piVar9[2] == '\x03') {
        iVar3 = *piVar9;
        uVar14 = iVar3 - 1;
        uVar21 = piVar9[1] + -1 + (uint)(iVar3 != 0);
        bVar25 = (0xffffffe < uVar14) <= uVar21;
        if (uVar21 == 0 && bVar25) {
          iVar3 = func_0x0c0fec2c(iVar3,uVar14,uVar21 - (0xffffffe >= uVar14));
          *(int *)(puVar23 + iVar3 * 4 + -0xd0) = *(int *)(puVar23 + iVar3 * 4 + -0xd0) + 1;
        }
        uVar15 = uVar15 + (uVar21 == 0 && bVar25);
      }
      uVar14 = 0;
      uVar8 = 1;
      uVar21 = 0;
      uVar6 = 0;
      iVar3 = 0;
      do {
        if (uVar15 <= uVar8 >> 1) break;
        iVar3 = iVar3 + 1;
        uVar6 = uVar6 + *piVar19;
        if (uVar8 >> 1 < uVar6) {
          uVar21 = uVar6;
          uVar14 = uVar8;
        }
        uVar8 = uVar8 << 1;
        piVar19 = piVar19 + 1;
      } while (iVar3 != 0x20);
      func_0x0c0fa594(uVar2,iVar7,uVar14,(iVar17 + iVar12 + 1) - uVar21);
      puVar16 = (undefined4 *)func_0x0c0fa524(uVar2,iVar7,piVar9);
      return puVar16;
    }
    param_3 = unaff_r8;
    param_4 = unaff_r9;
    iVar3 = func_0x0c4865a8(unaff_r8,unaff_r9);
    if (iVar3 != 0) goto LAB_0c0fa2ae;
    uVar24 = 0x2c64a9f6;
  }
  uVar26 = CONCAT44(uVar24,uVar2);
  uVar24 = 0xc0fa287;
  unaff_r6 = piVar9;
  unaff_r10 = uVar2;
  puVar23 = puVar23 + -0xe8;
  goto SUB_0c0fa220;
}


