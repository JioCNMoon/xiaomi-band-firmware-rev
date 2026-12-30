// FUN_0c1aed30 @ 0xc1aed30  (thumb)

void FUN_0c1aed30(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  byte bVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char acStack_364 [16];
  float fStack_354;
  byte abStack_298 [4];
  undefined1 auStack_294 [200];
  undefined1 auStack_1cc [204];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  
  bVar7 = *(byte *)(param_2 + 10);
  if (bVar7 == 3) {
    FUN_0c474a80(param_1 + 0x250);
    FUN_0c1a7628(param_1);
    uVar9 = (uint)uRam200a1ab8;
    if ((uVar9 < 0x10) && (-1 < (-0x8477 >> (uVar9 & 0xff)) << 0x1f)) {
      *(undefined1 *)(param_1 + 0x26c) = 1;
      if (cRam200a1aba == '\x01') {
        if (uVar9 != 6) {
LAB_0c1aedde:
          *(undefined1 *)(param_1 + 0x26c) = 0;
        }
      }
      else if (cRam200a1aba == '\x02') goto LAB_0c1aedde;
      if (*(int *)(param_1 + 0x14) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x60) = 0;
        FUN_0c17fdac();
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      puVar1 = (ushort *)app_watchface_mass_data_handle(0x68);
      uVar12 = 0x40a00000;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[0x20] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0x40a0;
      func_0x0c4349c0(puVar1 + 0x14,0,0x18);
      func_0x0c4349c0(puVar1 + 0x24,0,0x18);
      uVar8 = uRam200a1ab8;
      uVar9 = (uint)uRam200a1ab8;
      puVar1[0x30] = 0;
      puVar1[0x31] = 0;
      puVar1[0x32] = 0;
      puVar1[0x33] = 0;
      *(ushort **)(param_1 + 0x14) = puVar1;
      if (1 < uVar9 - 1) {
        switch(uVar8) {
        case 4:
          uVar12 = 0x41000000;
          break;
        default:
          uVar12 = 0x40a00000;
          break;
        case 6:
          uVar12 = 0x41700000;
        }
      }
      *puVar1 = uVar8;
      *(undefined4 *)(puVar1 + 4) = uVar12;
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 != 0) {
        *(undefined **)(iVar10 + 0x60) = &UNK_0c22864d;
        *(int *)(iVar10 + 100) = param_1;
      }
    }
    if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x14) == 0)) {
      return;
    }
    if (*(char *)(param_1 + 0x26c) != '\0') {
      FUN_0c18795c(param_1,0x2c674c80,0,0,0);
    }
    if (*(char *)(param_1 + 0x26e) != '\0') {
      FUN_0c18795c(param_1,0x2c5ebaac,1,0,0);
    }
    uVar12 = 0x2c679d7b;
    uVar8 = uRam200a1ab8;
    goto LAB_0c1aee2e;
  }
  if (bVar7 == 6) {
    FUN_0c474a80(param_1 + 0x250);
    FUN_0c1a7628(param_1);
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x26e) != '\0') {
      FUN_0c18795c(param_1,0x2c5ebaac,1,0,0);
    }
    uVar12 = 0x2c679dcd;
    uVar8 = uRam200a1ab8;
    goto LAB_0c1aee2e;
  }
  if (6 < bVar7) {
    if (bVar7 == 0x10) {
      if (*(int *)(param_1 + 0x10) == 0) {
        return;
      }
      if (cRam200a1aba != '\x01') {
        return;
      }
      if (0xf < uRam200a1ab8) {
        return;
      }
      if ((-0x8077 >> (uRam200a1ab8 & 0xff) & 1U) != 0) {
        return;
      }
      FUN_0c18795c(param_1,0x2c674c80,0,0,0);
      *(undefined1 *)(param_1 + 0x26c) = 1;
      *(undefined1 *)(param_1 + 0x240) = 1;
      uVar12 = FUN_0c18b524();
      uVar13 = 0x2c679f57;
      *(undefined4 *)(param_1 + 0x22c) = uVar12;
    }
    else {
      if (bVar7 != 0x11) {
        return;
      }
      FUN_0c1879ac(param_1,0x2c674c80,0);
      uVar13 = 0x2c679f66;
      *(undefined1 *)(param_1 + 0x26c) = 0;
      *(undefined1 *)(param_1 + 0x240) = 0;
    }
    FUN_0c06b0e8(6,uVar13,0x2c676d30);
    return;
  }
  if (bVar7 != 2) {
    if (bVar7 != 5) {
      return;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    FUN_0c1a6fe0();
    if (*(char *)(param_1 + 0x26e) != '\0') {
      FUN_0c1879ac(param_1,0x2c5ebaac,1,0);
    }
    uVar12 = 0x2c679da4;
    uVar8 = uRam200a1ab8;
    goto LAB_0c1aee2e;
  }
  if (*(short *)(param_1 + 0x210) == 3) {
    FUN_0c486028(*(undefined4 *)(param_1 + 0x218));
    uVar12 = *(undefined4 *)(param_2 + 0x1c);
    FUN_0c06b0e8(6,0x2c679df7,0x2c676d30,*(undefined4 *)(param_2 + 0x18),uVar12);
    if ((*(int *)(param_2 + 0x18) != 0) && (*(int *)(param_2 + 0x1c) != 0)) {
      func_0x0c4349c0(acStack_364,0,0xcc);
      FUN_0c44be68(acStack_364);
      fVar17 = (float)*(uint *)(param_2 + 0x18);
      fVar16 = *(float *)(param_1 + 0x218);
      if ((acStack_364[0] == '\0') || (fStack_354 == 0.0 || fStack_354 < 0.0 != NAN(fStack_354))) {
        fStack_354 = 1.0;
      }
      if ((int)((uint)(fVar16 < 200.0) << 0x1f) < 0) {
LAB_0c1af214:
        uVar12 = 0x11;
LAB_0c1af20c:
        uVar13 = 3;
        uVar6 = 0x2c679f0f;
      }
      else {
        fVar14 = fVar16 - fVar17;
        if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
          fVar14 = -fVar14;
        }
        fVar14 = fVar14 / fVar16;
        if (fVar14 != 0.75 && fVar14 < 0.75 == NAN(fVar14)) {
          uVar12 = 0x10;
          goto LAB_0c1af20c;
        }
        if (fVar14 <= 0.055) goto LAB_0c1af114;
        if ((int)((uint)(fVar17 < 200.0) << 0x1f) < 0) goto LAB_0c1af214;
        if (*(uint *)(param_2 + 0x1c) < 0x12d) {
          uVar12 = 0x12;
          goto LAB_0c1af20c;
        }
        if (*(uint *)(param_1 + 0x214) < 0x65) {
          uVar12 = 0x13;
          goto LAB_0c1af20c;
        }
        fVar15 = (float)*(uint *)(param_1 + 0x214);
        fVar14 = (float)*(uint *)(param_2 + 0x1c);
        fVar18 = (fVar15 * 60.0) / fVar14;
        if (((((fVar18 == 0.6 || fVar18 < 0.6 != NAN(fVar18)) ||
              (-1 < (int)((uint)(fVar18 < 300.0) << 0x1f))) ||
             (fVar14 = fVar16 / fVar14, fVar14 == 0.5 || fVar14 < 0.5 != NAN(fVar14))) ||
            ((-1 < (int)((uint)(fVar14 < 10.0) << 0x1f) ||
             (fVar15 = fVar17 / fVar15, fVar15 == 0.3 || fVar15 < 0.3 != NAN(fVar15))))) ||
           (-1 < (int)((uint)(fVar15 < 3.0) << 0x1f))) {
          uVar12 = 0x14;
          goto LAB_0c1af20c;
        }
        abStack_298[0] = 1;
        func_0x0c4349c0(auStack_294,0,200);
        pbVar11 = abStack_298;
        for (bVar7 = 0; bVar7 < abStack_298[0]; bVar7 = bVar7 + 1) {
          *(float *)(pbVar11 + 4) = fVar18;
          *(float *)(pbVar11 + 8) = fVar14;
          *(float *)(pbVar11 + 0xc) = fVar15;
          *(float *)(pbVar11 + 0x10) = (fVar17 / fVar16) * fStack_354;
          pbVar11 = pbVar11 + 0x14;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
        }
        func_0x0c4349f0(auStack_1cc,abStack_298,0xcc);
        func_0x0c4349f0(&uStack_100,auStack_1cc,0xcc);
        FUN_0c06b0e8(6,0x2c679e27,0x2c676d30,(byte)uStack_100);
        iVar10 = 0;
        puVar3 = (undefined4 *)((int)&uStack_100 + 4);
        while( true ) {
          iVar2 = (uint)(byte)uStack_100 * 5;
          if ((int)(iVar10 + (uint)(byte)uStack_100 * -5) < 0 == SBORROW4(iVar10,iVar2)) break;
          uVar12 = FUN_0c486028(*puVar3);
          FUN_0c06b0e8(6,0x2c679e48,0x2c676d30);
          iVar10 = iVar10 + 1;
          puVar3 = puVar3 + 1;
        }
        iVar2 = clearExcept(0x2c679e69,6,0x1b6,iVar2,uVar12);
        iVar10 = iVar2;
        FUN_0c06b0e8(6,0x2c679ea1,0x2c676d30,0x2c679e96,iVar2);
        if (iVar2 < 0) {
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar13 = *puVar3;
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar12 = CURL_SSLVERSION_TLSv1_3(*puVar3);
          FUN_0c06b0e8(3,0x2c679ebb,0x2c676d30,0x2c679e96,uVar13,uVar12);
          goto LAB_0c1af114;
        }
        iVar4 = FUN_0c2ff0fc(iVar2,&uStack_100,0xcc);
        if (iVar4 != 0xcc) {
          piVar5 = (int *)nfc_app_bridge_sem_timedwait();
          iVar10 = *piVar5;
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar12 = CURL_SSLVERSION_TLSv1_3(*puVar3);
          FUN_0c06b0e8(3,0x2c679ed4,0x2c676d30,0x2c679e96,iVar10,uVar12);
        }
        FUN_0c06b0e8(6,0x2c679eee,0x2c676d30,0x2c679e96,iVar10);
        FUN_0c2fdba4(iVar2);
        uVar13 = 6;
        uVar12 = 0x2c679e96;
        uVar6 = 0x2c679f00;
      }
      FUN_0c06b0e8(uVar13,uVar6,0x2c676d30,uVar12);
    }
  }
LAB_0c1af114:
  FUN_0c1a6fe0(param_1);
  iVar10 = *(int *)(param_1 + 0x14);
  if (iVar10 != 0) {
    uStack_100 = *(undefined8 *)(iVar10 + 0x28);
    uStack_f8 = *(undefined8 *)(iVar10 + 0x30);
    if (*(code **)(iVar10 + 0x60) != (code *)0x0) {
      (**(code **)(iVar10 + 0x60))(*(undefined4 *)(iVar10 + 100));
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x60) = 0;
      FUN_0c17fdac();
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(char *)(param_1 + 0x26e) != '\0') {
    FUN_0c1879ac(param_1,0x2c5ebaac,1,0);
  }
  FUN_0c06b0e8(6,0x2c679f21,0x2c676d30,*(undefined1 *)(param_2 + 0x10));
  if ((*(char *)(param_2 + 0x10) != '\a') && (*(char *)(param_1 + 0x26c) != '\0')) {
    FUN_0c1879ac(param_1,0x2c674c80,0);
  }
  uVar12 = 0x2c679f2f;
  uVar8 = *(ushort *)(param_1 + 0x210);
LAB_0c1aee2e:
  FUN_0c06b0e8(7,uVar12,0x2c676d30,uVar8);
  return;
}


