// calendar_create @ 0xc0fa1da  (thumb)

/* WARNING: Possible PIC construction at 0x0c0fa282: Changing call to branch */

undefined4 * calendar_create(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int *unaff_r6;
  int *unaff_r8;
  int iVar18;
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
  
  piVar8 = *(int **)(param_1 + 0x5c);
  if (piVar8 != (int *)0x0) {
    puVar13 = (undefined4 *)(*(int *)(param_1 + 0x20) + (int)piVar8);
    puVar9 = *(undefined4 **)(param_1 + 0xc);
    *puVar9 = puVar9[-4];
    puVar9[1] = puVar9[-3];
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(puVar9 + -2);
    iVar10 = *(int *)(param_1 + 0xc);
    unaff_r8 = (int *)*puVar13;
    unaff_r9 = puVar13[1];
    *(int **)(iVar10 + -0x10) = unaff_r8;
    *(uint *)(iVar10 + -0xc) = unaff_r9;
    *(undefined1 *)(iVar10 + -8) = *(undefined1 *)(puVar13 + 2);
    iVar10 = *(int *)(param_1 + 0xc);
    piVar8 = (int *)0x1;
    param_4 = iVar10 + 0x10;
    *(uint *)(param_1 + 0xc) = param_4;
    widget_disable(param_1,iVar10 + -0x10);
  }
  uVar24 = 0xc0fa221;
  uVar26 = FUN_0c0f896c(param_1,2);
  puVar23 = &stack0xfffffff8;
SUB_0c0fa220:
  iVar10 = (int)uVar26;
  *(uint *)(puVar23 + -4) = param_4;
  *(int **)(puVar23 + -8) = piVar8;
  *(int *)(puVar23 + -0xc) = (int)((ulonglong)uVar26 >> 0x20);
  *(undefined4 *)(puVar23 + -0x10) = uVar24;
  *(undefined1 **)(puVar23 + -0x14) = puVar23;
  puVar9 = *(undefined4 **)(iVar10 + 0x14);
  if (0 < *(int *)(*(int *)(iVar10 + 0x10) + 0xc)) {
    widget_enable();
  }
  piVar11 = (int *)(puVar23 + -8);
  *(int **)(puVar23 + -0x1c) = piVar11;
  uVar24 = func_0x0c1007e4(iVar10,*(undefined4 *)(puVar23 + -0xc));
  if (-1 < (int)((uint)*(ushort *)((int)puVar9 + 0x22) << 0x1e)) {
    *(undefined4 *)(puVar23 + -0x24) = uVar24;
    uVar24 = FUN_0c0f7182(puVar9);
    piVar11 = *(int **)(*(int *)(*(int *)*puVar9 + 0xc) + 0x4c);
    FUN_0c0f78f8(iVar10,*(undefined4 *)(puVar23 + -0x24),piVar11,uVar24);
  }
  uVar24 = 0xc0fa26d;
  uVar26 = calendar_create(iVar10);
  iVar6 = (int)((ulonglong)uVar26 >> 0x20);
  uVar2 = (undefined4)uVar26;
  *(undefined4 *)(puVar23 + -0x2c) = uVar24;
  *(undefined4 *)(puVar23 + -0x30) = unaff_r11;
  *(undefined4 *)(puVar23 + -0x34) = unaff_r10;
  *(uint *)(puVar23 + -0x38) = unaff_r9;
  *(int **)(puVar23 + -0x3c) = unaff_r8;
  *(undefined1 **)(puVar23 + -0x40) = puVar23 + -0x28;
  *(int **)(puVar23 + -0x44) = unaff_r6;
  *(undefined4 **)(puVar23 + -0x48) = puVar9;
  *(int *)(puVar23 + -0x4c) = iVar10;
  param_4 = (uint)*(byte *)(piVar11 + 2);
  if ((*(byte *)(piVar11 + 2) & 0xf) == 0) {
    uVar24 = 0x2c64a9e3;
    piVar8 = piVar11;
  }
  else {
    if (param_4 != 0x13) goto LAB_0c0fa2ae;
    unaff_r8 = (int *)*piVar11;
    unaff_r9 = piVar11[1];
    iVar10 = func_0x0c0feca0(unaff_r8,unaff_r9,puVar23 + -0xd0,0);
    if (iVar10 != 0) {
      *(undefined4 *)(puVar23 + -0xe0) = *(undefined4 *)(puVar23 + -0xd0);
      *(undefined4 *)(puVar23 + -0xdc) = *(undefined4 *)(puVar23 + -0xcc);
      piVar11 = (int *)(puVar23 + -0xe0);
      puVar23[-0xd8] = 3;
LAB_0c0fa2ae:
      puVar9 = (undefined4 *)FUN_0c0f756c(iVar6,(char)piVar11[2],piVar11);
      if ((*(byte *)(puVar9 + 2) & 0xf) == 0) {
        puVar13 = puVar9;
        if (*(int *)(iVar6 + 0x14) != 0) {
LAB_0c0fa3a0:
          iVar10 = piVar11[1];
          puVar13[4] = *piVar11;
          puVar13[5] = iVar10;
          bVar1 = *(byte *)(piVar11 + 2);
          *(byte *)((int)puVar13 + 9) = bVar1;
          if (-1 < (int)((uint)bVar1 << 0x19)) {
            return puVar13;
          }
          if (-1 < (int)((uint)*(byte *)(iVar6 + 5) << 0x1a)) {
            return puVar13;
          }
          if ((*(byte *)(*piVar11 + 5) & 0x18) == 0) {
            return puVar13;
          }
          wxpay_key_time(uVar2,iVar6);
          return puVar13;
        }
      }
      else if (*(int *)(iVar6 + 0x14) != 0) {
        do {
          uVar17 = *(uint *)(iVar6 + 0x14);
          if (uVar17 <= *(uint *)(iVar6 + 0x10)) goto LAB_0c0fa2c8;
          puVar13 = (undefined4 *)(uVar17 - 0x18);
          *(undefined4 **)(iVar6 + 0x14) = puVar13;
        } while (*(char *)(uVar17 - 0xf) != '\0');
        puVar3 = (undefined4 *)FUN_0c0f756c(iVar6,*(undefined1 *)((int)puVar9 + 9),puVar9 + 4);
        if (puVar3 == puVar9) {
          if (puVar9[3] != 0) {
            *(int *)(uVar17 - 0xc) =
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
          uVar24 = puVar9[1];
          uVar12 = puVar9[2];
          uVar15 = puVar9[3];
          *(undefined4 *)(uVar17 - 0x18) = *puVar9;
          *(undefined4 *)(uVar17 - 0x14) = uVar24;
          *(undefined4 *)(uVar17 - 0x10) = uVar12;
          *(undefined4 *)(uVar17 - 0xc) = uVar15;
          uVar24 = puVar9[5];
          *(undefined4 *)(uVar17 - 8) = puVar9[4];
          *(undefined4 *)(uVar17 - 4) = uVar24;
          if (puVar9[3] != 0) {
            *(int *)(uVar17 - 0xc) =
                 ((int)puVar9 - (int)puVar13 >> 3) * -0x55555555 + *(int *)(uVar17 - 0xc);
            puVar9[3] = 0;
          }
          *(undefined1 *)(puVar9 + 2) = 0x10;
          puVar13 = puVar9;
        }
        goto LAB_0c0fa3a0;
      }
LAB_0c0fa2c8:
      iVar10 = 0;
      piVar19 = (int *)(puVar23 + -0xd0);
      piVar8 = piVar19;
      do {
        iVar10 = iVar10 + 1;
        *piVar8 = 0;
        piVar8 = piVar8 + 1;
      } while (iVar10 != 0x20);
      uVar16 = 1;
      uVar26 = FUN_0c0f79c2(iVar6);
      iVar10 = (int)((ulonglong)uVar26 >> 0x20);
      uVar17 = (uint)uVar26;
      *(byte *)(iVar6 + 5) = *(byte *)(iVar6 + 5) & 0x7f;
      uVar21 = 1;
      iVar14 = 0;
      *(uint *)(iVar6 + 8) = uVar17;
      piVar8 = piVar19;
      do {
        uVar5 = uVar21;
        if ((uVar17 < uVar21) && (uVar5 = uVar17, uVar17 < uVar16)) break;
        iVar18 = 0;
        while (uVar16 <= uVar5) {
          iVar20 = uVar16 * 0x10;
          uVar16 = uVar16 + 1;
          if ((*(byte *)(*(int *)(iVar6 + 0xc) + iVar20 + -8) & 0xf) != 0) {
            iVar18 = iVar18 + 1;
          }
        }
        iVar10 = iVar10 + -1;
        *piVar8 = *piVar8 + iVar18;
        iVar14 = iVar14 + iVar18;
        uVar21 = uVar21 << 1;
        piVar8 = piVar8 + 1;
      } while (iVar10 != 0);
      iVar10 = 0;
      iVar18 = 0;
      iVar20 = 1 << *(sbyte *)(iVar6 + 7);
      while (bVar25 = iVar20 != 0, iVar20 = iVar20 + -1, bVar25) {
        iVar22 = iVar20 * 0x18 + *(int *)(iVar6 + 0x10);
        if ((*(byte *)(iVar22 + 8) & 0xf) != 0) {
          if (*(char *)(iVar22 + 9) == '\x03') {
            uVar17 = *(int *)(iVar22 + 0x14) + -1 + (uint)(*(int *)(iVar22 + 0x10) != 0);
            bVar25 = (0xffffffe < *(int *)(iVar22 + 0x10) - 1U) <= uVar17;
            if (uVar17 == 0 && bVar25) {
              *(int *)(puVar23 + -0xe4) = iVar14;
              iVar14 = func_0x0c0fec2c();
              piVar19[iVar14] = piVar19[iVar14] + 1;
              iVar14 = *(int *)(puVar23 + -0xe4);
            }
            iVar10 = iVar10 + (uint)(uVar17 == 0 && bVar25);
          }
          iVar18 = iVar18 + 1;
        }
      }
      uVar17 = iVar10 + iVar14;
      if ((char)piVar11[2] == '\x03') {
        iVar10 = *piVar11;
        uVar16 = iVar10 - 1;
        uVar21 = piVar11[1] + -1 + (uint)(iVar10 != 0);
        bVar25 = (0xffffffe < uVar16) <= uVar21;
        if (uVar21 == 0 && bVar25) {
          iVar10 = func_0x0c0fec2c(iVar10,uVar16,uVar21 - (0xffffffe >= uVar16));
          *(int *)(puVar23 + iVar10 * 4 + -0xd0) = *(int *)(puVar23 + iVar10 * 4 + -0xd0) + 1;
        }
        uVar17 = uVar17 + (uVar21 == 0 && bVar25);
      }
      uVar16 = 0;
      uVar7 = 1;
      uVar21 = 0;
      uVar5 = 0;
      iVar10 = 0;
      do {
        if (uVar17 <= uVar7 >> 1) break;
        iVar10 = iVar10 + 1;
        uVar5 = uVar5 + *piVar19;
        if (uVar7 >> 1 < uVar5) {
          uVar21 = uVar5;
          uVar16 = uVar7;
        }
        uVar7 = uVar7 << 1;
        piVar19 = piVar19 + 1;
      } while (iVar10 != 0x20);
      func_0x0c0fa594(uVar2,iVar6,uVar16,(iVar18 + iVar14 + 1) - uVar21);
      puVar9 = (undefined4 *)func_0x0c0fa524(uVar2,iVar6,piVar11);
      return puVar9;
    }
    piVar8 = unaff_r8;
    param_4 = unaff_r9;
    iVar10 = func_0x0c4865a8(unaff_r8,unaff_r9);
    if (iVar10 != 0) goto LAB_0c0fa2ae;
    uVar24 = 0x2c64a9f6;
  }
  uVar26 = CONCAT44(uVar24,uVar2);
  uVar24 = 0xc0fa287;
  unaff_r6 = piVar11;
  unaff_r10 = uVar2;
  puVar23 = puVar23 + -0xe8;
  goto SUB_0c0fa220;
}


