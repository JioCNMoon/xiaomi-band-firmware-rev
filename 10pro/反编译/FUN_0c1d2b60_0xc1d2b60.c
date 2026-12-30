// FUN_0c1d2b60 @ 0xc1d2b60  (thumb)

ulonglong FUN_0c1d2b60(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,longlong *param_6)

{
  byte bVar1;
  longlong lVar2;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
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
    uVar13 = ActResBP(param_1,0x2cb3b088);
  }
  else {
    uVar13 = FUN_0c1bdc28();
  }
  iVar8 = (int)(uVar13 >> 0x20);
  piVar6 = (int *)uVar13;
  if (iVar8 == 6) {
    return 0x600000000;
  }
  uVar4 = *(uint *)((int)param_6 + 4);
  lVar16 = *param_6;
  lVar2 = *param_6;
  if (uVar4 < 0xfffffff5) {
    uVar7 = uVar4 + 0xb;
    lVar2 = *param_6;
    if (uVar7 < 0x12) {
      if (3 < (int)uVar4) {
        if (uVar4 != 6) goto LAB_0c1d2cbe;
        goto LAB_0c1d2ce0;
      }
      goto LAB_0c1d2b96;
    }
LAB_0c1d2c74:
    uVar3 = (undefined4)lVar2;
    iVar10 = (int)((ulonglong)lVar2 >> 0x20) + 0x7ff8000c;
    iVar5 = FUN_0c67e3e0(uVar3,iVar10,uVar3,iVar10);
    if (iVar5 == 0) {
      iVar5 = FUN_0c67e390(uVar3,iVar10,0,0xc3e00000);
      if ((iVar5 == 0) && (iVar5 = FUN_0c67e3cc(uVar3,iVar10,0,0x43e00000), iVar5 == 0)) {
        uVar15 = _fusion_center_update_device(uVar3,iVar10);
        goto LAB_0c1d2b9e;
      }
      goto LAB_0c1d2d0c;
    }
    uVar4 = piVar6[1] & 0x7fffffff;
    if (uVar4 == 0) {
      return uVar13;
    }
    uVar7 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar16 = lVar2;
LAB_0c1d2b96:
    while (lVar16 < 0) {
LAB_0c1d2cbe:
      do {
        lVar16 = FUN_0c1c4fdc(param_1);
        iVar5 = (int)((ulonglong)lVar16 >> 0x20);
        uVar7 = iVar5 + 0xb;
        if (iVar5 == 6) goto LAB_0c1d2ce0;
        lVar2 = lVar16;
        if (0x11 < uVar7) goto LAB_0c1d2c74;
      } while (0x3ffffffff < lVar16);
    }
    uVar15 = (ulonglong)(int)lVar16;
LAB_0c1d2b9e:
    uVar11 = (uint)(uVar15 >> 0x20);
    uVar7 = (uint)uVar15;
    if (uVar11 != 0 || uVar11 < (0x7fffffff < uVar7)) {
LAB_0c1d2d0c:
      FUN_0c1cf28c(param_1,0x2cb3b254);
      uVar7 = extraout_r1_00;
      goto LAB_0c1d2ce0;
    }
    uVar4 = piVar6[1] & 0x7fffffff;
    if (uVar4 == 0) {
      return uVar13;
    }
    if (uVar7 == 1) {
      return uVar13;
    }
    lVar16 = (ulonglong)uVar4 * (uVar15 & 0xffffffff);
    if ((int)(uint)((uint)lVar16 < 0x40000000) <=
        (int)(uVar4 * uVar11 + (int)((ulonglong)lVar16 >> 0x20))) {
      FUN_0c1cfd50(param_1,0x2cb3a920);
      uVar7 = extraout_r1_01;
      goto LAB_0c1d2ce0;
    }
  }
  uVar11 = uVar7 * uVar4;
  bVar1 = *(byte *)((int)piVar6 + 7) >> 7;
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
      if (*(char *)((int)piVar6 + 7) < '\0') {
        uVar9 = *(ushort *)(piVar6 + 4);
      }
      else {
        uVar9 = (ushort)*(byte *)(piVar6 + 4);
      }
LAB_0c1d2d2a:
      do {
        puStack_3c = (undefined4 *)uVar14;
        bVar12 = uVar7 == 0;
        uVar7 = uVar7 - 1;
        if (bVar12) break;
        if (iStack_38 < (int)uStack_34) {
          if (uStack_30 != 0) {
            uVar14 = CONCAT44(iStack_38 + 1,puStack_3c);
            *(ushort *)((int)puStack_3c + (iStack_38 + 8) * 2) = uVar9;
            iStack_38 = iStack_38 + 1;
            goto LAB_0c1d2d2a;
          }
          if (uVar9 < 0x100) {
            uVar14 = CONCAT44(iStack_38 + 1,puStack_3c);
            *(char *)((int)puStack_3c + iStack_38 + 0x10) = (char)uVar9;
            iStack_38 = iStack_38 + 1;
            goto LAB_0c1d2d2a;
          }
        }
        uVar17 = ActStrView(&iStack_40,uVar9);
        uVar14 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),puStack_3c);
      } while ((int)uVar17 == 0);
    }
    else if (uVar7 != 0) {
      do {
        uVar7 = uVar7 - 1;
        FUN_0c1d22f4(&iStack_40,piVar6,0,uVar4);
        uVar14 = CONCAT44(extraout_r1,puStack_3c);
      } while (uVar7 != 0);
    }
    puStack_3c = (undefined4 *)uVar14;
    if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar14 >> 0x20),piVar6,iVar8);
    }
    uVar13 = FUN_0c1b636c(&iStack_40);
    return uVar13;
  }
  FUN_0c1cfe3c(param_1);
  puStack_3c = (undefined4 *)0x0;
  uVar7 = extraout_r1_02;
LAB_0c1d2ce0:
  if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,piVar6,iVar8);
  }
  return 0x600000000;
}


