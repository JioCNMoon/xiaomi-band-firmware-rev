// FUN_0c5f9178 @ 0xc5f9178  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5f9178(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  int *unaff_r8;
  byte *pbVar11;
  int iVar12;
  bool bVar13;
  
  *(short *)(unaff_r7 + unaff_r6) = (short)(param_1 >> 0xb);
  *(undefined2 *)((int)unaff_r5 + unaff_r6) = 0;
  *(short *)(unaff_r4 + unaff_r6) = (short)unaff_r4;
  *(short *)(unaff_r4 * 2) = (short)unaff_r4;
  *(undefined1 *)((unaff_r7 >> 0x11) + param_2) = 0;
  *(undefined2 *)((unaff_r7 >> 0x11) * 2) = 0x12;
  iVar2 = *unaff_r5;
  if (iVar2 < 0) {
    if ((*(char *)(_FUN_0c5f917c + 0x14) != '\0') &&
       (iVar2 = FUN_0c6531b4(0x2cc00c1c,0x14), iVar2 != 0)) {
      FUN_0c130d20(3,0x2cc00674,0x14);
    }
    if (*unaff_r8 != 0) {
      aod_alarm_cb();
      *unaff_r8 = 0;
    }
    FUN_0c130d20(6,0x2cc00cc0);
  }
  else {
    uVar7 = unaff_r5[2];
    iVar9 = unaff_r5[3];
    uVar6 = unaff_r5[4];
    iVar12 = unaff_r5[5];
    iVar3 = iVar9 + (uint)CARRY4(unaff_r6,uVar7);
    bVar13 = uVar6 < unaff_r6 + uVar7;
    puVar4 = (undefined1 *)*unaff_r8;
    if ((int)((iVar12 - iVar3) - (uint)bVar13) < 0 !=
        (SBORROW4(iVar12,iVar3) != SBORROW4(iVar12 - iVar3,(uint)bVar13))) {
      unaff_r6 = uVar6 - uVar7;
    }
    if (puVar4 == (undefined1 *)0x0) {
      FUN_0c130d20(6,0x2cc00cdc);
    }
    else {
      *puVar4 = 0x40;
      puVar4[1] = (char)(unaff_r6 >> 0x18);
      puVar4[2] = (char)(unaff_r6 >> 0x10);
      puVar4[4] = (char)unaff_r6;
      puVar4[3] = (char)(unaff_r6 >> 8);
      if (unaff_r6 != 0) {
        uVar10 = 0;
        iVar3 = 5;
        uVar6 = 0;
FUN_0c5f8c48:
        uVar7 = unaff_r6 - uVar10;
        if ((uint)(unaff_r5[7] - iVar3) <= unaff_r6 - uVar10) {
          uVar7 = unaff_r5[7] - iVar3;
        }
        iVar2 = FUN_0c11129c(iVar2,puVar4 + iVar3,uVar7);
        cVar1 = cRam201253cc;
        if (iVar2 < 1) {
          FUN_0c130d20(6,0x2cc00cfc);
          uVar6 = unaff_r5[4];
          iVar12 = unaff_r5[5];
          unaff_r5[2] = uVar10 + uVar6;
          unaff_r5[3] = iVar12 + (uint)CARRY4(uVar10,uVar6);
          goto LAB_0c5f8ba6;
        }
        iVar9 = *unaff_r8;
        pbVar11 = (byte *)(iVar3 + iVar2);
        pbVar5 = (byte *)(iVar3 + -1 + iVar9);
        do {
          pbVar8 = pbVar5 + (2 - iVar9);
          uVar6 = uVar6 + pbVar5[1];
          pbVar5 = pbVar5 + 1;
        } while (pbVar8 < pbVar11);
        uVar10 = uVar10 + iVar2;
        if (uVar10 < unaff_r6) {
          if (cRam201253cc != '\0') goto LAB_0c5f8c94;
          FUN_0c135d0c(20000);
LAB_0c5f8caa:
          iVar3 = 0;
          iVar2 = *unaff_r5;
          puVar4 = (undefined1 *)*unaff_r8;
          goto FUN_0c5f8c48;
        }
        *(uint *)(pbVar11 + iVar9) =
             uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
        pbVar11 = pbVar11 + 4;
        if (cVar1 != '\0') {
LAB_0c5f8c94:
          iVar2 = FUN_0c6531b4(iVar9,(uint)pbVar11 & 0xffff);
          if (iVar2 != 0) {
            FUN_0c130d20(3,0x2cc00674,pbVar11);
          }
          FUN_0c135d0c(20000);
          if (unaff_r6 <= uVar10) goto LAB_0c5f8cd8;
          goto LAB_0c5f8caa;
        }
        FUN_0c135d0c(20000);
LAB_0c5f8cd8:
        uVar6 = unaff_r5[4];
        iVar12 = unaff_r5[5];
        uVar7 = uVar10 + unaff_r5[2];
        iVar9 = unaff_r5[3] + (uint)CARRY4(uVar10,unaff_r5[2]);
      }
      unaff_r5[2] = uVar7;
      unaff_r5[3] = iVar9;
      if ((int)((iVar9 - iVar12) - (uint)(uVar7 < uVar6)) < 0 !=
          (SBORROW4(iVar9,iVar12) != SBORROW4(iVar9 - iVar12,(uint)(uVar7 < uVar6)))) {
        return;
      }
LAB_0c5f8ba6:
      if (2 < *unaff_r5) {
        FUN_0c0f9e48();
        uVar6 = unaff_r5[4];
        iVar12 = unaff_r5[5];
      }
      unaff_r5[2] = 0;
      unaff_r5[3] = 0;
      *unaff_r5 = -1;
      if (uVar6 == 0 && iVar12 == 0) {
        if ((cRam201253cc != '\0') && (iVar2 = FUN_0c6531b4(0x2cc00c1c,0x14), iVar2 != 0)) {
          FUN_0c130d20(3,0x2cc00674,0x14);
        }
        FUN_0c130d20(6,0x2cc00d18);
      }
      if (*unaff_r8 != 0) {
        aod_alarm_cb();
        *unaff_r8 = 0;
      }
      FUN_0c130d20(6,0x2cc00d2c);
    }
  }
  return;
}


