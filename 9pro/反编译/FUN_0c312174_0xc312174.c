// FUN_0c312174 @ 0xc312174  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c312174(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  short sVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  char cVar16;
  undefined4 *unaff_r6;
  int unaff_r7;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  
  uVar8 = *unaff_r6;
  iVar11 = unaff_r6[1];
  puVar14 = (undefined4 *)unaff_r6[2];
  *(char *)(param_3 + 0x14) = (char)unaff_r6[3];
  uVar1 = *(undefined1 *)(unaff_r7 + 7);
  *(char *)(param_3 + 0x16) = (char)iVar11;
  *(char *)(iVar11 + 0x1b) = (char)(10 - param_3);
  iVar11 = FUN_0c071140(0xb0,uVar1,param_3,uVar8);
  puVar14[0x15] = iVar11;
  if (iVar11 == 0) {
    uVar8 = 0x2c6f75be;
LAB_0c31219c:
    iVar11 = 0;
    FUN_0c06b0e8(3,uVar8,0x2c6f79f9);
    goto LAB_0c3121a2;
  }
  func_0x0c4349c0(iVar11,0,0xb0);
  iVar11 = puVar14[0x15];
  uVar8 = FUN_0c071140(0x20);
  *(undefined4 *)(iVar11 + 4) = uVar8;
  if (*(int *)(puVar14[0x15] + 4) == 0) {
    uVar8 = 0x2c6f75f3;
    goto LAB_0c31219c;
  }
  func_0x0c4349c0(*(int *)(puVar14[0x15] + 4),0,0x20);
  *(undefined4 *)(puVar14[0x15] + 4) = 0x2c6f7d00;
  puVar12 = (undefined4 *)puVar14[0x15];
  uVar8 = FUN_0c071140(4);
  *puVar12 = uVar8;
  if (*(int *)puVar14[0x15] == 0) {
    uVar8 = 0x2c6f762e;
    goto LAB_0c31219c;
  }
  func_0x0c4349c0(*(int *)puVar14[0x15],0,4);
  puVar14[0xb] = 10 - param_3;
  puVar14[3] = 0x2c6f7ab0;
  *puVar14 = 4;
  *(undefined1 *)(puVar14 + 2) = 0;
  iVar11 = FUN_0c04b9b8(puVar14);
  if (-1 < iVar11) {
    iVar4 = puVar14[0x15];
    iVar11 = (**(code **)(*(int *)(iVar4 + 4) + 8))(puVar14,0x3e,unaff_r7 + 0x20);
    if (-1 < iVar11) {
      FUN_0c06b0e8(6,0x2c6f7660,*(undefined1 *)(unaff_r7 + 0x20));
      sVar7 = 0;
      cVar16 = *(char *)(unaff_r7 + 0x20);
      *(char *)(iVar4 + 0x75) = cVar16;
      pcVar5 = (char *)0x2c6f7d20;
LAB_0c312290:
      if ((cVar16 != *pcVar5) || (cVar16 != -0x1b)) goto LAB_0c312304;
      FUN_0c06b0e8(6,0x2c6f7674);
      puVar9 = (undefined4 *)0x2c6f7902;
      puVar12 = (undefined4 *)(unaff_r7 + 0x20);
      do {
        uVar8 = *puVar9;
        uVar6 = puVar9[1];
        puVar9 = puVar9 + 2;
        *puVar12 = uVar8;
        puVar12[1] = uVar6;
        puVar12 = puVar12 + 2;
      } while (puVar9 != (undefined4 *)0x2c6f791a);
      cVar16 = '\0';
      *(undefined2 *)puVar12 = uRam2c6f791a;
      puVar13 = (undefined1 *)(unaff_r7 + 0x20);
      do {
        uVar1 = *puVar13;
        iVar11 = (**(code **)(*(int *)(puVar14[0x15] + 4) + 8))(puVar14,uVar1,unaff_r7 + 0x18);
        if (iVar11 < 0) {
          FUN_0c06b0e8(3,0x2c5dc10d);
          break;
        }
        cVar16 = cVar16 + '\x01';
        FUN_0c06b0e8(6,0x2c6f768f,uVar1,*(undefined1 *)(unaff_r7 + 0x18));
        puVar13 = puVar13 + 1;
      } while (cVar16 != '\x1a');
      iVar11 = monkey_update_uinput_playback(puVar14,0);
      if (iVar11 < 0) {
        uVar8 = 0x2c6f76bc;
        goto LAB_0c3122fc;
      }
      goto LAB_0c3121cc;
    }
    FUN_0c06b0e8(3,0x2c5dc10d,iVar11);
    goto LAB_0c312274;
  }
  FUN_0c06b0e8(1,0x2c5dbc4d);
LAB_0c3120ec:
  FUN_0c06b0e8(1,0x2c6f76e6,iVar11);
  goto LAB_0c3121cc;
LAB_0c312304:
  sVar7 = sVar7 + 1;
  pcVar5 = pcVar5 + 1;
  if (sVar7 == 7) goto FUN_0c31230c;
  goto LAB_0c312290;
FUN_0c31230c:
  iVar11 = -1;
LAB_0c312274:
  uVar8 = 0x2c6f78e2;
LAB_0c3122fc:
  FUN_0c06b0e8(3,uVar8);
LAB_0c3121a2:
  if (((int *)puVar14[0x15] != (int *)0x0) && (*(int *)puVar14[0x15] != 0)) {
    FUN_0c0707a4();
  }
  if ((puVar14[0x15] != 0) && (*(int *)(puVar14[0x15] + 4) != 0)) {
    FUN_0c0707a4();
  }
  if (puVar14[0x15] != 0) {
    FUN_0c0707a4();
  }
  FUN_0c0707a4(puVar14);
  if (iVar11 != 0) goto LAB_0c3120ec;
LAB_0c3121cc:
  FUN_0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
  if (-1 < iVar11) {
    uVar8 = 0x2c6f77f6;
    goto LAB_0c3124ac;
  }
  FUN_0c06b0e8(1,0x2c6f770f,iVar11);
  iVar11 = FUN_0c071140(0x14);
  if (iVar11 == 0) {
    iVar11 = -0xc;
    goto LAB_0c3119f6;
  }
  iVar4 = FUN_0c06ea68(5);
  if ((iVar4 == 0) || (iVar3 = FUN_0c06eb28(), iVar3 == 0)) {
    FUN_0c0707a4(iVar11);
    iVar11 = -0x13;
    goto LAB_0c3119f6;
  }
  *(undefined1 *)(iVar11 + 4) = 0x2b;
  *(int *)(iVar11 + 0xc) = iVar4;
  *(int *)(iVar11 + 0x10) = iVar3;
  *(undefined4 *)(iVar11 + 8) = 400000;
  puVar14 = (undefined4 *)FUN_0c071140(0x58);
  if (puVar14 == (undefined4 *)0x0) goto LAB_0c31250e;
  puVar14[0xb] = iVar11;
  puVar14[3] = 0x2c6f7a5c;
  iVar11 = 0;
  *puVar14 = 4;
  *(undefined1 *)(puVar14 + 2) = 0;
  puVar14[10] = 200000;
  puRam200b39a0 = puVar14;
  iVar4 = monkey_dev_create();
  if (iVar4 == 0x73) {
    monkey_dev_delete();
    FUN_0c45bc52(unaff_r7 + 0x20);
    fVar26 = *(float *)(unaff_r7 + 0x20);
    uVar27 = FUN_0c486028(fVar26);
    fVar18 = *(float *)(unaff_r7 + 0x40);
    *(undefined8 *)(unaff_r7 + 8) = uVar27;
    fVar19 = *(float *)(unaff_r7 + 0x3c);
    FUN_0c486028(fVar18);
    FUN_0c486028(fVar19);
    fVar20 = *(float *)(unaff_r7 + 0x38);
    FUN_0c486028(fVar20);
    fVar21 = *(float *)(unaff_r7 + 0x34);
    FUN_0c486028(fVar21);
    fVar22 = *(float *)(unaff_r7 + 0x30);
    FUN_0c486028(fVar22);
    fVar23 = *(float *)(unaff_r7 + 0x2c);
    FUN_0c486028(fVar23);
    fVar24 = *(float *)(unaff_r7 + 0x28);
    FUN_0c486028(fVar24);
    fVar25 = *(float *)(unaff_r7 + 0x24);
    FUN_0c486028(fVar25);
    FUN_0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    piVar2 = _FUN_0c3125ec;
    fVar17 = *(float *)(unaff_r7 + 0x44) * 1000.0;
    iVar11 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (iVar11 == 0) {
      iVar11 = 1000;
    }
    _FUN_0c3125ec[9] = iVar11;
    *piVar2 = (uint)(0.0 < fVar26) * (int)fVar26;
    piVar2[1] = (uint)(0.0 < fVar25) * (int)fVar25;
    piVar2[2] = (uint)(0.0 < fVar24) * (int)fVar24;
    piVar2[3] = (uint)(0.0 < fVar23) * (int)fVar23;
    piVar2[4] = (uint)(0.0 < fVar22) * (int)fVar22;
    piVar2[5] = (uint)(0.0 < fVar21) * (int)fVar21;
    piVar2[6] = (uint)(0.0 < fVar20) * (int)fVar20;
    piVar2[7] = (uint)(0.0 < fVar19) * (int)fVar19;
    piVar2[8] = (uint)(0.0 < fVar18) * (int)fVar18;
    FUN_0c06b0e8(6,0x2c6f7792);
    iVar11 = monkey_update_uinput_playback(puVar14,0);
    if (iVar11 < 0) goto LAB_0c3119de;
    FUN_0c06b0e8(6,0x2c6f77b8);
  }
  else {
    FUN_0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
    FUN_0c0707a4(puVar14);
    if (iVar11 != 0) goto LAB_0c3119ea;
  }
  uVar8 = 0x2c6f77d2;
LAB_0c3124ac:
  FUN_0c06b0e8(1,uVar8);
  while( true ) {
    iVar11 = bluelet_gattc_disconnect(_FUN_0c3125fc);
    if (iVar11 == 0) {
      FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,_FUN_0c3125fc);
    }
    iVar11 = bluelet_gattc_disconnect(0x2c6f7853);
    if (iVar11 == 0) {
      FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c6f7853);
    }
    func_0x0c4349c0(0x20097af8,0,0x52);
    iVar11 = FUN_0c06e7a6(_FUN_0c3125fc,0);
    if (iVar11 != 0) break;
    iVar4 = FUN_0c064138(_FUN_0c3125fc);
    iVar11 = _FUN_0c312618;
    uVar8 = _FUN_0c3125fc;
    if (iVar4 != 0) {
      uVar15 = (uint)*(byte *)(_FUN_0c312618 + 8);
      while (pcVar5 = (char *)FUN_0c064198(iVar4), pcVar5 != (char *)0x0) {
        if (*pcVar5 == '\b') {
          if (uVar15 == 0xffffffff) {
            FUN_0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,uVar8);
            FUN_0c064a70(unaff_r7 + 0x20);
          }
          else {
            FUN_0c068350(uVar15 * 0x29 + 0x14 + iVar11,0x29,0x2c70ab86,uVar8);
            uVar15 = uVar15 - 1;
            FUN_0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9);
          }
        }
        else {
          FUN_0c06b0e8(3,0x2c6f789a,0x2c6f794c,0xe3);
        }
      }
      tms_cityConfig_update_data(iVar4);
      return;
    }
    FUN_0c06b0e8(3,0x2c6f7862,0x2c6f794c,0xc9);
    FUN_0c06a344(1);
LAB_0c31250e:
    iVar11 = -0xc;
LAB_0c3119ea:
    FUN_0c06b0e8(3,0x2c6f3108,0x2c6f791c,iVar11);
LAB_0c3119f6:
    FUN_0c06b0e8(1,0x2c6f7819,iVar11);
  }
  iVar11 = FUN_0c2fe248(_FUN_0c3125fc,0x1c0);
  if (iVar11 == 0) {
    uVar10 = 0xf1;
    uVar8 = 4;
    uVar6 = 0x2c6f78c7;
  }
  else {
    uVar10 = 0xed;
    uVar8 = 3;
    uVar6 = 0x2c6f78af;
  }
  FUN_0c06b0e8(uVar8,uVar6,0x2c6f794c,uVar10);
  return;
}


