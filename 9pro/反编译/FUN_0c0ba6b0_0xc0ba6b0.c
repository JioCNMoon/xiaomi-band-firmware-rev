// FUN_0c0ba6b0 @ 0xc0ba6b0  (thumb)

uint FUN_0c0ba6b0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  int unaff_r4;
  uint unaff_r5;
  int *piVar11;
  uint *unaff_r6;
  uint uVar12;
  uint *unaff_r7;
  uint unaff_r10;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  int iVar16;
  
  do {
    *unaff_r7 = param_4;
    unaff_r7[4] = param_3;
    iVar4 = FUN_0c0b624c();
    uVar8 = unaff_r7[4];
    *(uint *)(unaff_r6[0x12] + uVar8 * 4) = unaff_r7[5] + iVar4 * 2;
    param_4 = *unaff_r7;
    uVar5 = *(uint *)(unaff_r6[0x12] + uVar8 * 4);
    if (uVar5 < param_4) {
      *(uint *)(unaff_r6[0x12] + uVar8 * 4) = param_4;
    }
    if (uVar5 >= param_4) {
      param_4 = uVar5;
    }
    param_3 = uVar8 + 1;
    if (unaff_r5 < *(uint *)(unaff_r6[0x12] + uVar8 * 4)) {
      *(uint *)(unaff_r6[0x12] + uVar8 * 4) = unaff_r5;
    }
  } while (param_3 <= (ushort)unaff_r7[0xc]);
  unaff_r6[0x11] = (uint)(ushort)unaff_r7[0xc];
  FUN_0c0b6dca();
  if (*(short *)((int)unaff_r7 + 0x2a) != 0) {
    uVar5 = FUN_0c0b61a8();
    unaff_r7[7] = uVar5;
    if (uVar5 == 0) {
      uVar5 = FUN_0c0b6cf8();
      unaff_r7[7] = uVar5;
      if (uVar5 == 0) {
        uVar5 = FUN_0c0b6396();
        uVar8 = unaff_r7[7];
        unaff_r6[0x10] = uVar5;
        if (uVar8 == 0) {
          for (; uVar8 < *(ushort *)((int)unaff_r7 + 0x2a); uVar8 = uVar8 + 1) {
            for (uVar5 = 0; uVar12 = unaff_r7[10], uVar5 < (ushort)uVar12; uVar5 = uVar5 + 1) {
              sVar3 = FUN_0c0b624c();
              *(int *)(unaff_r6[0x10] + ((ushort)uVar12 * uVar8 + uVar5) * 4) = (int)sVar3 << 2;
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
    uVar5 = FUN_0c0b6396();
    uVar8 = unaff_r7[6];
    unaff_r6[1] = uVar5;
    if (uVar8 != 0) goto LAB_0c0ba570;
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  piVar7 = (int *)unaff_r6[2];
  unaff_r7[4] = *(uint *)unaff_r7[3];
  if (piVar7 == (int *)0x0) {
    uVar5 = FUN_0c0b6396();
    uVar8 = unaff_r7[6];
    unaff_r6[2] = uVar5;
    if (uVar8 != 0) goto LAB_0c0ba570;
    uVar5 = 1;
LAB_0c0ba75c:
    unaff_r7[5] = uVar5;
  }
  else {
    piVar11 = piVar7;
    for (uVar5 = 0; unaff_r10 != uVar5; uVar5 = uVar5 + 1) {
      if (*piVar11 != *(int *)(unaff_r7[2] + uVar5 * 4)) {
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
    uVar8 = uVar5;
    if ((*(uint *)(unaff_r4 + 4) & 0x7fff0000) == 0) {
      while (uVar8 < unaff_r7[4]) {
        piVar11 = piVar11 + 1;
        uVar8 = uVar8 + 1;
        if (*piVar11 != 0) {
          bVar1 = true;
        }
      }
    }
    else {
      piVar15 = (int *)((unaff_r7[4] * ((*(uint *)(unaff_r4 + 4) >> 0x10) - 1) + uVar5) * 4 + -4 +
                       unaff_r6[5]);
      while (uVar8 < unaff_r7[4]) {
        piVar11 = piVar11 + 1;
        piVar15 = piVar15 + 1;
        uVar8 = uVar8 + 1;
        if (*piVar11 != *piVar15) {
          bVar1 = true;
        }
      }
    }
    if (!bVar1) {
      *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
      return 0xffffffff;
    }
    for (; uVar5 < unaff_r7[4]; uVar5 = uVar5 + 1) {
      if (piVar7[uVar5] != 0) {
        uVar5 = 2;
        goto LAB_0c0ba75c;
      }
    }
  }
  uVar5 = unaff_r7[2];
  *unaff_r6 = *(uint *)unaff_r7[3];
  func_0x0c4349f0(unaff_r6[2],uVar5,unaff_r10 << 2);
  if (unaff_r7[1] != 0) {
    if (bVar2) {
      unaff_r10 = *unaff_r6;
    }
    puVar14 = *(uint **)(unaff_r4 + 0x2e0);
    piVar7 = (int *)unaff_r6[1];
    uVar8 = unaff_r6[2];
    uVar12 = 0;
    uVar5 = *puVar14;
    if (unaff_r10 <= *puVar14) {
      uVar5 = unaff_r10;
    }
    for (; uVar9 = uVar12, uVar5 != uVar12; uVar12 = uVar12 + 1) {
      piVar7[uVar12] = *(int *)(uVar8 + uVar12 * 4);
    }
    for (; uVar9 < unaff_r10; uVar9 = uVar9 + 1) {
      piVar7[uVar9] = 0;
    }
    puVar10 = (ushort *)puVar14[7];
    if (puVar10 != (ushort *)0x0) {
      unaff_r7[4] = (uint)(piVar7 + uVar12);
      for (piVar11 = piVar7; (int *)unaff_r7[4] != piVar11; piVar11 = piVar11 + 1) {
        for (uVar5 = 1; uVar5 < *puVar10; uVar5 = uVar5 + 1) {
          iVar16 = *(int *)(puVar10 + 2);
          piVar15 = (int *)(iVar16 + uVar5 * 8);
          iVar4 = piVar15[1];
          if (*piVar11 < iVar4) {
            iVar6 = uVar5 * 8 + -8;
            iVar13 = *(int *)(iVar16 + iVar6);
            iVar16 = *(int *)(iVar16 + iVar6 + 4);
            iVar4 = FUN_0c0b52e8(*piVar11 - iVar16,*piVar15 - iVar13,iVar4 - iVar16);
            *piVar11 = iVar4 + iVar13;
            break;
          }
        }
        puVar10 = puVar10 + 4;
      }
    }
    piVar11 = piVar7 + uVar12;
    iVar4 = *(int *)(puVar14[3] + 0xc);
    for (; piVar7 != piVar11; piVar7 = piVar7 + 1) {
      iVar16 = *piVar7;
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar16 < 0) {
        iVar13 = iVar6 - *(int *)(iVar4 + 4);
LAB_0c0ba8e8:
        iVar16 = FUN_0c0b50c8(iVar16,iVar13);
        iVar6 = iVar6 + iVar16;
      }
      else if (iVar16 != 0) {
        iVar13 = *(int *)(iVar4 + 0xc) - iVar6;
        goto LAB_0c0ba8e8;
      }
      *piVar7 = iVar6;
      iVar4 = iVar4 + 0x18;
    }
  }
  *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
  if (*(int *)(unaff_r4 + 0x2c0) != 0) {
    if (unaff_r7[5] == 1) {
      uVar5 = FUN_0c0ba084();
    }
    else {
      if (unaff_r7[5] != 2) goto LAB_0c0ba80a;
      FUN_0c0b66ba();
      *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
      uVar5 = FUN_0c0bfee0();
    }
    unaff_r7[6] = uVar5;
  }
LAB_0c0ba80a:
  FUN_0c0b66ba();
  *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
LAB_0c0ba570:
  return unaff_r7[6];
}


