// lv_indev_drv_register @ 0xc0ba6e4  (thumb)

uint lv_indev_drv_register(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int unaff_r4;
  uint uVar10;
  uint unaff_r5;
  int *piVar11;
  uint *unaff_r6;
  uint uVar12;
  uint *unaff_r7;
  uint unaff_r10;
  int iVar13;
  uint *puVar14;
  int in_r12;
  int *piVar15;
  int iVar16;
  
  while( true ) {
    if (unaff_r5 < param_1) {
      *(uint *)(param_2 + in_r12) = unaff_r5;
    }
    if ((uint)(ushort)unaff_r7[0xc] < param_3 + 1) break;
    *unaff_r7 = param_4;
    unaff_r7[4] = param_3 + 1;
    iVar7 = FUN_0c0b624c();
    param_3 = unaff_r7[4];
    in_r12 = param_3 * 4;
    *(uint *)(unaff_r6[0x12] + param_3 * 4) = unaff_r7[5] + iVar7 * 2;
    param_4 = *unaff_r7;
    uVar4 = *(uint *)(unaff_r6[0x12] + param_3 * 4);
    if (uVar4 < param_4) {
      *(uint *)(unaff_r6[0x12] + param_3 * 4) = param_4;
    }
    param_2 = unaff_r6[0x12];
    if (uVar4 >= param_4) {
      param_4 = uVar4;
    }
    param_1 = *(uint *)(param_2 + in_r12);
  }
  unaff_r6[0x11] = (uint)(ushort)unaff_r7[0xc];
  FUN_0c0b6dca();
  if (*(short *)((int)unaff_r7 + 0x2a) != 0) {
    uVar4 = FUN_0c0b61a8();
    unaff_r7[7] = uVar4;
    if (uVar4 == 0) {
      uVar4 = FUN_0c0b6cf8();
      unaff_r7[7] = uVar4;
      if (uVar4 == 0) {
        uVar4 = FUN_0c0b6396();
        uVar10 = unaff_r7[7];
        unaff_r6[0x10] = uVar4;
        if (uVar10 == 0) {
          for (; uVar10 < *(ushort *)((int)unaff_r7 + 0x2a); uVar10 = uVar10 + 1) {
            for (uVar4 = 0; uVar12 = unaff_r7[10], uVar4 < (ushort)uVar12; uVar4 = uVar4 + 1) {
              sVar3 = FUN_0c0b624c();
              *(int *)(unaff_r6[0x10] + ((ushort)uVar12 * uVar10 + uVar4) * 4) = (int)sVar3 << 2;
            }
          }
          unaff_r6[0xf] = (uint)*(ushort *)((int)unaff_r7 + 0x2a);
          FUN_0c0b6dca();
          goto LAB_0c0ba4e4;
        }
        FUN_0c0b6dca();
      }
    }
    FUN_0c0b66ba();
    unaff_r6[0x11] = 0;
    unaff_r6[0x12] = 0;
  }
LAB_0c0ba4e4:
  unaff_r7[6] = unaff_r7[7];
  if (unaff_r7[7] != 0) goto LAB_0c0ba570;
  if (unaff_r6[1] == 0) {
    uVar4 = FUN_0c0b6396();
    uVar10 = unaff_r7[6];
    unaff_r6[1] = uVar4;
    if (uVar10 != 0) goto LAB_0c0ba570;
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  piVar6 = (int *)unaff_r6[2];
  unaff_r7[4] = *(uint *)unaff_r7[3];
  if (piVar6 == (int *)0x0) {
    uVar4 = FUN_0c0b6396();
    uVar10 = unaff_r7[6];
    unaff_r6[2] = uVar4;
    if (uVar10 != 0) goto LAB_0c0ba570;
    uVar4 = 1;
LAB_0c0ba75c:
    unaff_r7[5] = uVar4;
  }
  else {
    piVar11 = piVar6;
    for (uVar4 = 0; unaff_r10 != uVar4; uVar4 = uVar4 + 1) {
      if (*piVar11 != *(int *)(unaff_r7[2] + uVar4 * 4)) {
        bVar1 = true;
        unaff_r7[5] = 2;
        goto LAB_0c0ba536;
      }
      piVar11 = piVar11 + 1;
    }
    bVar1 = false;
    unaff_r7[5] = 0;
LAB_0c0ba536:
    piVar11 = piVar11 + -1;
    uVar10 = uVar4;
    if ((*(uint *)(unaff_r4 + 4) & 0x7fff0000) == 0) {
      while (uVar10 < unaff_r7[4]) {
        piVar11 = piVar11 + 1;
        uVar10 = uVar10 + 1;
        if (*piVar11 != 0) {
          bVar1 = true;
        }
      }
    }
    else {
      piVar15 = (int *)((unaff_r7[4] * ((*(uint *)(unaff_r4 + 4) >> 0x10) - 1) + uVar4) * 4 + -4 +
                       unaff_r6[5]);
      while (uVar10 < unaff_r7[4]) {
        piVar11 = piVar11 + 1;
        piVar15 = piVar15 + 1;
        uVar10 = uVar10 + 1;
        if (*piVar11 != *piVar15) {
          bVar1 = true;
        }
      }
    }
    if (!bVar1) {
      *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
      return 0xffffffff;
    }
    for (; uVar4 < unaff_r7[4]; uVar4 = uVar4 + 1) {
      if (piVar6[uVar4] != 0) {
        uVar4 = 2;
        goto LAB_0c0ba75c;
      }
    }
  }
  uVar4 = unaff_r7[2];
  *unaff_r6 = *(uint *)unaff_r7[3];
  func_0x0c4349f0(unaff_r6[2],uVar4,unaff_r10 << 2);
  if (unaff_r7[1] != 0) {
    if (bVar2) {
      unaff_r10 = *unaff_r6;
    }
    puVar14 = *(uint **)(unaff_r4 + 0x2e0);
    piVar6 = (int *)unaff_r6[1];
    uVar10 = unaff_r6[2];
    uVar12 = 0;
    uVar4 = *puVar14;
    if (unaff_r10 <= *puVar14) {
      uVar4 = unaff_r10;
    }
    for (; uVar8 = uVar12, uVar4 != uVar12; uVar12 = uVar12 + 1) {
      piVar6[uVar12] = *(int *)(uVar10 + uVar12 * 4);
    }
    for (; uVar8 < unaff_r10; uVar8 = uVar8 + 1) {
      piVar6[uVar8] = 0;
    }
    puVar9 = (ushort *)puVar14[7];
    if (puVar9 != (ushort *)0x0) {
      unaff_r7[4] = (uint)(piVar6 + uVar12);
      for (piVar11 = piVar6; (int *)unaff_r7[4] != piVar11; piVar11 = piVar11 + 1) {
        for (uVar4 = 1; uVar4 < *puVar9; uVar4 = uVar4 + 1) {
          iVar16 = *(int *)(puVar9 + 2);
          piVar15 = (int *)(iVar16 + uVar4 * 8);
          iVar7 = piVar15[1];
          if (*piVar11 < iVar7) {
            iVar5 = uVar4 * 8 + -8;
            iVar13 = *(int *)(iVar16 + iVar5);
            iVar16 = *(int *)(iVar16 + iVar5 + 4);
            iVar7 = FUN_0c0b52e8(*piVar11 - iVar16,*piVar15 - iVar13,iVar7 - iVar16);
            *piVar11 = iVar7 + iVar13;
            break;
          }
        }
        puVar9 = puVar9 + 4;
      }
    }
    piVar11 = piVar6 + uVar12;
    iVar7 = *(int *)(puVar14[3] + 0xc);
    for (; piVar6 != piVar11; piVar6 = piVar6 + 1) {
      iVar16 = *piVar6;
      iVar5 = *(int *)(iVar7 + 8);
      if (iVar16 < 0) {
        iVar13 = iVar5 - *(int *)(iVar7 + 4);
LAB_0c0ba8e8:
        iVar16 = FUN_0c0b50c8(iVar16,iVar13);
        iVar5 = iVar5 + iVar16;
      }
      else if (iVar16 != 0) {
        iVar13 = *(int *)(iVar7 + 0xc) - iVar5;
        goto LAB_0c0ba8e8;
      }
      *piVar6 = iVar5;
      iVar7 = iVar7 + 0x18;
    }
  }
  *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
  if (*(int *)(unaff_r4 + 0x2c0) != 0) {
    if (unaff_r7[5] == 1) {
      uVar4 = FUN_0c0ba084();
    }
    else {
      if (unaff_r7[5] != 2) goto LAB_0c0ba80a;
      FUN_0c0b66ba();
      *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
      uVar4 = func_0x0c0bfee0();
    }
    unaff_r7[6] = uVar4;
  }
LAB_0c0ba80a:
  FUN_0c0b66ba();
  *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
LAB_0c0ba570:
  return unaff_r7[6];
}


