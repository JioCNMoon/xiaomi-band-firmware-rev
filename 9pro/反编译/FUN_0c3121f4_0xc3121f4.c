// FUN_0c3121f4 @ 0xc3121f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3121f4(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  short sVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 *unaff_r5;
  uint uVar14;
  char cVar15;
  undefined4 unaff_r6;
  int unaff_r7;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  
  if (*(int *)(unaff_r5[0x15] + 4) == 0) {
    uVar8 = 0x2c6f75f3;
LAB_0c31219c:
    iVar5 = 0;
    FUN_0c06b0e8(3,uVar8,0x2c6f79f9);
    goto LAB_0c3121a2;
  }
  func_0x0c4349c0(*(int *)(unaff_r5[0x15] + 4),0,0x20);
  *(undefined4 *)(unaff_r5[0x15] + 4) = 0x2c6f7d00;
  puVar4 = (undefined4 *)unaff_r5[0x15];
  uVar8 = FUN_0c071140(4);
  *puVar4 = uVar8;
  if (*(int *)unaff_r5[0x15] == 0) {
    uVar8 = 0x2c6f762e;
    goto LAB_0c31219c;
  }
  func_0x0c4349c0(*(int *)unaff_r5[0x15],0,4);
  unaff_r5[0xb] = unaff_r6;
  unaff_r5[3] = 0x2c6f7ab0;
  *unaff_r5 = 4;
  *(undefined1 *)(unaff_r5 + 2) = 0;
  iVar5 = FUN_0c04b9b8();
  if (-1 < iVar5) {
    iVar6 = unaff_r5[0x15];
    iVar5 = (**(code **)(*(int *)(iVar6 + 4) + 8))();
    if (-1 < iVar5) {
      FUN_0c06b0e8(6,0x2c6f7660,*(undefined1 *)(unaff_r7 + 0x20));
      sVar10 = 0;
      cVar15 = *(char *)(unaff_r7 + 0x20);
      *(char *)(iVar6 + 0x75) = cVar15;
      pcVar7 = (char *)0x2c6f7d20;
LAB_0c312290:
      if ((cVar15 != *pcVar7) || (cVar15 != -0x1b)) goto LAB_0c312304;
      FUN_0c06b0e8(6,0x2c6f7674);
      puVar11 = (undefined4 *)0x2c6f7902;
      puVar4 = (undefined4 *)(unaff_r7 + 0x20);
      do {
        uVar8 = *puVar11;
        uVar9 = puVar11[1];
        puVar11 = puVar11 + 2;
        *puVar4 = uVar8;
        puVar4[1] = uVar9;
        puVar4 = puVar4 + 2;
      } while (puVar11 != (undefined4 *)0x2c6f791a);
      cVar15 = '\0';
      *(undefined2 *)puVar4 = uRam2c6f791a;
      puVar13 = (undefined1 *)(unaff_r7 + 0x20);
      do {
        uVar1 = *puVar13;
        iVar5 = (**(code **)(*(int *)(unaff_r5[0x15] + 4) + 8))();
        if (iVar5 < 0) {
          FUN_0c06b0e8(3,0x2c5dc10d);
          break;
        }
        cVar15 = cVar15 + '\x01';
        FUN_0c06b0e8(6,0x2c6f768f,uVar1,*(undefined1 *)(unaff_r7 + 0x18));
        puVar13 = puVar13 + 1;
      } while (cVar15 != '\x1a');
      iVar5 = monkey_update_uinput_playback();
      if (iVar5 < 0) {
        uVar8 = 0x2c6f76bc;
        goto LAB_0c3122fc;
      }
      goto LAB_0c3121cc;
    }
    FUN_0c06b0e8(3,0x2c5dc10d,iVar5);
    goto LAB_0c312274;
  }
  FUN_0c06b0e8(1,0x2c5dbc4d);
LAB_0c3120ec:
  FUN_0c06b0e8(1,0x2c6f76e6,iVar5);
  goto LAB_0c3121cc;
LAB_0c312304:
  sVar10 = sVar10 + 1;
  pcVar7 = pcVar7 + 1;
  if (sVar10 == 7) goto FUN_0c31230c;
  goto LAB_0c312290;
FUN_0c31230c:
  iVar5 = -1;
LAB_0c312274:
  uVar8 = 0x2c6f78e2;
LAB_0c3122fc:
  FUN_0c06b0e8(3,uVar8);
LAB_0c3121a2:
  if (((int *)unaff_r5[0x15] != (int *)0x0) && (*(int *)unaff_r5[0x15] != 0)) {
    FUN_0c0707a4();
  }
  if ((unaff_r5[0x15] != 0) && (*(int *)(unaff_r5[0x15] + 4) != 0)) {
    FUN_0c0707a4();
  }
  if (unaff_r5[0x15] != 0) {
    FUN_0c0707a4();
  }
  FUN_0c0707a4();
  if (iVar5 != 0) goto LAB_0c3120ec;
LAB_0c3121cc:
  FUN_0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
  if (-1 < iVar5) {
    uVar8 = 0x2c6f77f6;
    goto LAB_0c3124ac;
  }
  FUN_0c06b0e8(1,0x2c6f770f,iVar5);
  iVar5 = FUN_0c071140(0x14);
  if (iVar5 == 0) {
    iVar5 = -0xc;
    goto LAB_0c3119f6;
  }
  iVar6 = FUN_0c06ea68(5);
  if ((iVar6 == 0) || (iVar3 = FUN_0c06eb28(), iVar3 == 0)) {
    FUN_0c0707a4(iVar5);
    iVar5 = -0x13;
    goto LAB_0c3119f6;
  }
  *(undefined1 *)(iVar5 + 4) = 0x2b;
  *(int *)(iVar5 + 0xc) = iVar6;
  *(int *)(iVar5 + 0x10) = iVar3;
  *(undefined4 *)(iVar5 + 8) = 400000;
  puVar4 = (undefined4 *)FUN_0c071140(0x58);
  if (puVar4 == (undefined4 *)0x0) goto LAB_0c31250e;
  puVar4[0xb] = iVar5;
  puVar4[3] = 0x2c6f7a5c;
  iVar5 = 0;
  *puVar4 = 4;
  *(undefined1 *)(puVar4 + 2) = 0;
  puVar4[10] = 200000;
  puRam200b39a0 = puVar4;
  iVar6 = monkey_dev_create();
  if (iVar6 == 0x73) {
    monkey_dev_delete();
    FUN_0c45bc52(unaff_r7 + 0x20);
    fVar25 = *(float *)(unaff_r7 + 0x20);
    uVar26 = FUN_0c486028(fVar25);
    fVar17 = *(float *)(unaff_r7 + 0x40);
    *(undefined8 *)(unaff_r7 + 8) = uVar26;
    fVar18 = *(float *)(unaff_r7 + 0x3c);
    FUN_0c486028(fVar17);
    FUN_0c486028(fVar18);
    fVar19 = *(float *)(unaff_r7 + 0x38);
    FUN_0c486028(fVar19);
    fVar20 = *(float *)(unaff_r7 + 0x34);
    FUN_0c486028(fVar20);
    fVar21 = *(float *)(unaff_r7 + 0x30);
    FUN_0c486028(fVar21);
    fVar22 = *(float *)(unaff_r7 + 0x2c);
    FUN_0c486028(fVar22);
    fVar23 = *(float *)(unaff_r7 + 0x28);
    FUN_0c486028(fVar23);
    fVar24 = *(float *)(unaff_r7 + 0x24);
    FUN_0c486028(fVar24);
    FUN_0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    piVar2 = _FUN_0c3125ec;
    fVar16 = *(float *)(unaff_r7 + 0x44) * 1000.0;
    iVar5 = (uint)(0.0 < fVar16) * (int)fVar16;
    if (iVar5 == 0) {
      iVar5 = 1000;
    }
    _FUN_0c3125ec[9] = iVar5;
    *piVar2 = (uint)(0.0 < fVar25) * (int)fVar25;
    piVar2[1] = (uint)(0.0 < fVar24) * (int)fVar24;
    piVar2[2] = (uint)(0.0 < fVar23) * (int)fVar23;
    piVar2[3] = (uint)(0.0 < fVar22) * (int)fVar22;
    piVar2[4] = (uint)(0.0 < fVar21) * (int)fVar21;
    piVar2[5] = (uint)(0.0 < fVar20) * (int)fVar20;
    piVar2[6] = (uint)(0.0 < fVar19) * (int)fVar19;
    piVar2[7] = (uint)(0.0 < fVar18) * (int)fVar18;
    piVar2[8] = (uint)(0.0 < fVar17) * (int)fVar17;
    FUN_0c06b0e8(6,0x2c6f7792);
    iVar5 = monkey_update_uinput_playback(puVar4,0);
    if (iVar5 < 0) goto LAB_0c3119de;
    FUN_0c06b0e8(6,0x2c6f77b8);
  }
  else {
    FUN_0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
    FUN_0c0707a4(puVar4);
    if (iVar5 != 0) goto LAB_0c3119ea;
  }
  uVar8 = 0x2c6f77d2;
LAB_0c3124ac:
  FUN_0c06b0e8(1,uVar8);
  while( true ) {
    iVar5 = bluelet_gattc_disconnect(_FUN_0c3125fc);
    if (iVar5 == 0) {
      FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,_FUN_0c3125fc);
    }
    iVar5 = bluelet_gattc_disconnect(0x2c6f7853);
    if (iVar5 == 0) {
      FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c6f7853);
    }
    func_0x0c4349c0(0x20097af8,0,0x52);
    iVar5 = FUN_0c06e7a6(_FUN_0c3125fc,0);
    if (iVar5 != 0) break;
    iVar6 = FUN_0c064138(_FUN_0c3125fc);
    iVar5 = _FUN_0c312618;
    uVar8 = _FUN_0c3125fc;
    if (iVar6 != 0) {
      uVar14 = (uint)*(byte *)(_FUN_0c312618 + 8);
      while (pcVar7 = (char *)FUN_0c064198(iVar6), pcVar7 != (char *)0x0) {
        if (*pcVar7 == '\b') {
          if (uVar14 == 0xffffffff) {
            FUN_0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,uVar8);
            FUN_0c064a70(unaff_r7 + 0x20);
          }
          else {
            FUN_0c068350(uVar14 * 0x29 + 0x14 + iVar5,0x29,0x2c70ab86,uVar8);
            uVar14 = uVar14 - 1;
            FUN_0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9);
          }
        }
        else {
          FUN_0c06b0e8(3,0x2c6f789a,0x2c6f794c,0xe3);
        }
      }
      tms_cityConfig_update_data(iVar6);
      return;
    }
    FUN_0c06b0e8(3,0x2c6f7862,0x2c6f794c,0xc9);
    FUN_0c06a344(1);
LAB_0c31250e:
    iVar5 = -0xc;
LAB_0c3119ea:
    FUN_0c06b0e8(3,0x2c6f3108,0x2c6f791c,iVar5);
LAB_0c3119f6:
    FUN_0c06b0e8(1,0x2c6f7819,iVar5);
  }
  iVar5 = FUN_0c2fe248(_FUN_0c3125fc,0x1c0);
  if (iVar5 == 0) {
    uVar12 = 0xf1;
    uVar8 = 4;
    uVar9 = 0x2c6f78c7;
  }
  else {
    uVar12 = 0xed;
    uVar8 = 3;
    uVar9 = 0x2c6f78af;
  }
  FUN_0c06b0e8(uVar8,uVar9,0x2c6f794c,uVar12);
  return;
}


