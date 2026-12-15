// FUN_0c22f13c @ 0xc22f13c  (thumb)

ulonglong FUN_0c22f13c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,longlong *param_6)

{
  byte bVar1;
  longlong lVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_4 - 2U < 2) {
    uVar13 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar13 = FUN_0c21a550();
  }
  iVar6 = (int)(uVar13 >> 0x20);
  piVar5 = (int *)uVar13;
  if (iVar6 == 6) {
    return 0x600000000;
  }
  uVar4 = *(uint *)((int)param_6 + 4);
  lVar16 = *param_6;
  lVar2 = *param_6;
  if (uVar4 < 0xfffffff5) {
    uVar8 = uVar4 + 0xb;
    lVar2 = *param_6;
    if (uVar8 < 0x12) {
      if (3 < (int)uVar4) {
        if (uVar4 != 6) goto LAB_0c22f2be;
        goto LAB_0c22f2e0;
      }
      goto LAB_0c22f174;
    }
LAB_0c22f274:
    uVar3 = (undefined4)lVar2;
    iVar10 = (int)((ulonglong)lVar2 >> 0x20) + 0x7ff8000c;
    iVar7 = FUN_0ca9d940(uVar3,iVar10,uVar3,iVar10);
    if (iVar7 == 0) {
      iVar7 = FUN_0ca9d8f0(uVar3,iVar10,0,0xc3e00000);
      if ((iVar7 == 0) && (iVar7 = FUN_0ca9d92c(uVar3,iVar10,0,0x43e00000), iVar7 == 0)) {
        uVar15 = FUN_0ca9de14(uVar3,iVar10);
        goto LAB_0c22f17c;
      }
      goto LAB_0c22f30c;
    }
    uVar4 = piVar5[1] & 0x7fffffff;
    if (uVar4 == 0) {
      return uVar13;
    }
    uVar8 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar16 = lVar2;
LAB_0c22f174:
    while (lVar16 < 0) {
LAB_0c22f2be:
      do {
        lVar16 = FUN_0c2217d4(param_1);
        iVar7 = (int)((ulonglong)lVar16 >> 0x20);
        uVar8 = iVar7 + 0xb;
        if (iVar7 == 6) goto LAB_0c22f2e0;
        lVar2 = lVar16;
        if (0x11 < uVar8) goto LAB_0c22f274;
      } while (0x3ffffffff < lVar16);
    }
    uVar15 = (ulonglong)(int)lVar16;
LAB_0c22f17c:
    uVar11 = (uint)(uVar15 >> 0x20);
    uVar8 = (uint)uVar15;
    if (uVar11 != 0 || uVar11 < (0x7fffffff < uVar8)) {
LAB_0c22f30c:
      FUN_0c22b8a0(param_1,0x2cbe25ec);
      uVar8 = extraout_r1_01;
      goto LAB_0c22f2e0;
    }
    uVar4 = piVar5[1] & 0x7fffffff;
    if (uVar4 == 0) {
      return uVar13;
    }
    if (uVar8 == 1) {
      return uVar13;
    }
    lVar16 = (ulonglong)uVar4 * (uVar15 & 0xffffffff);
    if ((int)(uint)((uint)lVar16 < 0x40000000) <=
        (int)(uVar4 * uVar11 + (int)((ulonglong)lVar16 >> 0x20))) {
      FUN_0c22c384(param_1,0x2cbe1ccc);
      uVar8 = extraout_r1_02;
      goto LAB_0c22f2e0;
    }
  }
  uVar11 = uVar8 * uVar4;
  bVar1 = *(byte *)((int)piVar5 + 7) >> 7;
  uStack_30 = (uint)bVar1;
  iStack_38 = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  uStack_34 = uVar11;
  uVar14 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                     (*(undefined4 **)(param_1 + 0x10) + 4,
                      (uVar11 << uStack_30) + (0x11 - uStack_30));
  puStack_3c = (undefined4 *)uVar14;
  if (puStack_3c != (undefined4 *)0x0) {
    puStack_3c[2] = 0;
    puStack_3c[3] = 0;
    *puStack_3c = 1;
    uVar11 = puStack_3c[1] & 0x80000000 | uVar11 & 0x7fffffff;
    puStack_3c[1] = uVar11;
    *(byte *)((int)puStack_3c + 7) = (byte)(uVar11 >> 0x18) & 0x7f | bVar1 << 7;
    if (uVar4 == 1) {
      if (*(char *)((int)piVar5 + 7) < '\0') {
        uVar9 = *(ushort *)(piVar5 + 4);
      }
      else {
        uVar9 = (ushort)*(byte *)(piVar5 + 4);
      }
LAB_0c22f32a:
      do {
        puStack_3c = (undefined4 *)uVar14;
        bVar12 = uVar8 == 0;
        uVar8 = uVar8 - 1;
        if (bVar12) break;
        if (iStack_38 < (int)uStack_34) {
          if (uStack_30 != 0) {
            uVar14 = CONCAT44(iStack_38 + 1,puStack_3c);
            *(ushort *)((int)puStack_3c + (iStack_38 + 8) * 2) = uVar9;
            iStack_38 = iStack_38 + 1;
            goto LAB_0c22f32a;
          }
          if (uVar9 < 0x100) {
            uVar14 = CONCAT44(iStack_38 + 1,puStack_3c);
            *(char *)((int)puStack_3c + iStack_38 + 0x10) = (char)uVar9;
            iStack_38 = iStack_38 + 1;
            goto LAB_0c22f32a;
          }
        }
        uVar17 = FUN_0c22ea20(&iStack_40,uVar9);
        uVar14 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),puStack_3c);
      } while ((int)uVar17 == 0);
    }
    else if (uVar8 != 0) {
      iVar7 = uVar8 - 1;
      do {
        while (-1 < *(char *)((int)piVar5 + 7)) {
          FUN_0c22e870(&iStack_40,piVar5 + 4,uVar4);
          uVar14 = CONCAT44(extraout_r1,puStack_3c);
          bVar12 = iVar7 == 0;
          iVar7 = iVar7 + -1;
          if (bVar12) goto LAB_0c22f244;
        }
        FUN_0c22e7bc(&iStack_40,piVar5,0,uVar4);
        uVar14 = CONCAT44(extraout_r1_00,puStack_3c);
        bVar12 = iVar7 != 0;
        iVar7 = iVar7 + -1;
      } while (bVar12);
    }
LAB_0c22f244:
    puStack_3c = (undefined4 *)uVar14;
    if ((0xfffffff4ffffffff < uVar13) && (iVar7 = *piVar5, *piVar5 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar14 >> 0x20),piVar5,iVar6);
    }
    uVar13 = FUN_0c212220(&iStack_40);
    return uVar13;
  }
  FUN_0c22c470(param_1);
  puStack_3c = (undefined4 *)0x0;
  uVar8 = extraout_r1_03;
LAB_0c22f2e0:
  if ((0xfffffff4ffffffff < uVar13) && (iVar7 = *piVar5, *piVar5 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piVar5,iVar6);
  }
  return 0x600000000;
}


