// on_resume @ 0xc153860  (thumb)

uint on_resume(int param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar13;
  int iVar14;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int iVar15;
  int unaff_r9;
  uint uVar16;
  int unaff_r10;
  int unaff_r11;
  uint *puVar17;
  uint *puVar18;
  
  while (param_2 != unaff_r8) {
    bVar3 = true;
    uVar4 = *(uint *)(param_3 + param_1 * 8) & 0x3ffffff;
    param_4 = unaff_r9;
    while (uVar4 == 0) {
      if (bVar3) {
        unaff_r7[2] = unaff_r9;
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1d)) goto LAB_0c153902;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1c)) {
        iVar15 = *(int *)((uint)*(ushort *)(unaff_r4 + 6) * 0x18 +
                          *(int *)(*(int *)(unaff_r6 + 0x18) + 0x44) + 0x14);
        if ((iVar15 != 0) && (pcVar9 = *(code **)(iVar15 + 8), pcVar9 != (code *)0x0)) {
          uVar4 = (*pcVar9)();
          return uVar4;
        }
        goto LAB_0c153902;
      }
      iVar15 = FUN_0c14beec();
      if (iVar15 == 0) goto LAB_0c153902;
      uVar4 = unaff_r7[3];
      if (*(uint *)(unaff_r4 + 0x30) <= uVar4) goto LAB_0c153902;
      if ((*(short *)(unaff_r4 + 6) != 2) && (*(short *)(unaff_r4 + 6) != 8)) {
        return 0;
      }
      if (uVar4 == *(uint *)(unaff_r4 + 0x30) - 1) {
        FUN_0c14c0d0();
        *(uint *)(unaff_r4 + 0x30) = uVar4;
        goto LAB_0c153902;
      }
      iVar15 = on_create();
      if (iVar15 != 0) goto LAB_0c153a8a;
      bVar3 = false;
      iVar15 = *(int *)(unaff_r4 + 0x18);
      unaff_r10 = (unaff_r8 & *(uint *)(iVar15 + 0x20)) * -4 + -4;
      param_4 = 0;
      param_3 = iVar15 + 0x38;
      uVar4 = *(uint *)(iVar15 + unaff_r10);
    }
    param_1 = uVar4 + unaff_r11;
    unaff_r9 = param_3 + param_1 * 8;
    unaff_r5 = param_1 * 8;
    param_2 = *(uint *)(unaff_r9 + 4);
  }
  bVar2 = *(byte *)(unaff_r9 + 3);
  unaff_r7[2] = unaff_r9;
  uVar4 = ((uint)bVar2 << 0x1d) >> 0x1f;
  if ((int)((uint)bVar2 << 0x1d) < 0) {
    if (param_4 == 0) {
      iVar15 = 0;
    }
    else {
      iVar15 = param_4 - param_3 >> 3;
    }
    unaff_r7[1] = param_4;
    iVar5 = on_language_changed();
    if (iVar5 == 0) {
      puVar17 = (uint *)unaff_r7[2];
      iVar5 = *(int *)(unaff_r4 + 0x18);
      if (unaff_r7[1] == 0) {
        *(uint *)(iVar5 + unaff_r10) = *puVar17 & 0x3ffffff;
      }
      else {
        iVar15 = iVar5 + iVar15 * 8;
        *(uint *)(iVar15 + 0x38) = *(uint *)(iVar15 + 0x38) & 0xfc000000 | *puVar17 & 0x3ffffff;
      }
      *(int *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x2c) + 1;
      puVar13 = (undefined4 *)(unaff_r5 + *(int *)(unaff_r4 + 0x1c));
      FUN_0c14c434(*(undefined4 *)(unaff_r6 + 0x18),puVar13,*(byte *)((int)puVar17 + 3) >> 2);
      FUN_0c14ae90();
      uVar4 = 0;
      puVar17[1] = 0;
      *(byte *)((int)puVar17 + 3) = *(byte *)((int)puVar17 + 3) & 3;
      *puVar13 = 0;
      puVar13[1] = 3;
      if ((7 < (int)*(uint *)(iVar5 + 0x2c)) &&
         (*(uint *)(iVar5 + 0x28) >> 1 <= *(uint *)(iVar5 + 0x2c))) {
        iVar15 = *(int *)(unaff_r4 + 0x18);
        uVar11 = (uint)*(byte *)(iVar15 + 0x18);
        if (uVar11 == 0) goto LAB_0c153936;
        uVar7 = 0x1290;
        while( true ) {
          while( true ) {
            func_0x0c064b8a(0x2c65dea0,uVar7,uVar4);
LAB_0c153936:
            uVar4 = uVar11;
            uVar16 = *(int *)(iVar15 + 0x28) - *(int *)(iVar15 + 0x2c);
            if ((int)uVar16 < 2) {
              uVar16 = 2;
            }
            if (uVar16 <= *(uint *)(iVar15 + 0x24)) break;
            uVar7 = 0x1294;
            uVar11 = uVar4;
          }
          uVar4 = *(int *)(iVar15 + 0x20) + 1;
          do {
            uVar11 = uVar4;
            uVar4 = uVar11 >> 1;
          } while (uVar16 <= uVar11 >> 1);
          unaff_r7[1] = uVar11 - 1;
          iVar5 = FUN_0c14da68();
          if (iVar5 == 0) goto LAB_0c153902;
          iVar14 = iVar5 + uVar11 * 4;
          FUN_0c14ac2e(iVar15 + 8);
          func_0x0c4349f0(iVar14,iVar15,0x38);
          iVar10 = *(int *)(unaff_r6 + 0x18);
          piVar1 = (int *)(iVar10 + 0x50);
          iVar6 = *piVar1;
          *(int *)(iVar6 + 4) = iVar14 + 8;
          *(int *)(iVar14 + 8) = iVar6;
          *(int **)(iVar14 + 0xc) = piVar1;
          *(int *)(iVar10 + 0x50) = iVar14 + 8;
          func_0x0c4349c0(iVar5,0,uVar11 << 2);
          puVar12 = *(undefined8 **)(unaff_r4 + 0x1c);
          iVar5 = iVar15 + 0x38;
          *unaff_r7 = (int)puVar12;
          uVar11 = 0;
          puVar17 = (uint *)(iVar14 + 0x38);
          for (uVar4 = 0; uVar4 < *(uint *)(iVar14 + 0x28); uVar4 = uVar4 + 1) {
            uVar8 = uVar11;
            puVar18 = puVar17;
            if (*(uint *)(iVar5 + 4) != 0) {
              puVar17[1] = *(uint *)(iVar5 + 4);
              *(byte *)((int)puVar17 + 3) =
                   *(byte *)((int)puVar17 + 3) & 3 | *(byte *)(iVar5 + 3) & 0xfc;
              iVar6 = (*(uint *)(iVar5 + 4) & unaff_r7[1]) * -4 + -4;
              puVar18 = puVar17 + 2;
              *puVar17 = *puVar17 & 0xfc000000 | *(uint *)(iVar14 + iVar6) & 0x3ffffff;
              uVar8 = uVar11 + 1;
              *(uint *)(iVar14 + iVar6) = uVar8;
              *(undefined8 *)(*unaff_r7 + uVar11 * 8) = *puVar12;
            }
            iVar5 = iVar5 + 8;
            puVar12 = puVar12 + 1;
            uVar11 = uVar8;
            puVar17 = puVar18;
          }
          if (*(uint *)(iVar14 + 0x28) - *(int *)(iVar14 + 0x2c) == uVar11) break;
          uVar4 = 0;
          uVar7 = 0x12b9;
        }
        *(int *)(iVar14 + 0x20) = unaff_r7[1];
        *(uint *)(iVar14 + 0x24) = uVar16;
        *(uint *)(iVar14 + 0x28) = uVar11;
        *(undefined4 *)(iVar14 + 0x2c) = 0;
        *(int *)(unaff_r4 + 0x18) = iVar14;
        FUN_0c14ad84();
        iVar15 = FUN_0c14e1ae();
        if (iVar15 != 0) {
          *(int *)(unaff_r4 + 0x1c) = iVar15;
        }
      }
LAB_0c153902:
      uVar4 = 1;
    }
    else {
LAB_0c153a8a:
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}


