// FUN_0c312260 @ 0xc312260  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c312260(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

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
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  int unaff_r5;
  uint uVar13;
  char cVar14;
  short unaff_r6;
  int unaff_r7;
  int unaff_r8;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  
  iVar5 = (*param_4)(param_1,param_2,unaff_r7 + 0x20);
  if (-1 < iVar5) {
    FUN_0c06b0e8(6,0x2c6f7660,*(undefined1 *)(unaff_r7 + 0x20));
    cVar14 = *(char *)(unaff_r7 + 0x20);
    *(char *)(unaff_r8 + 0x75) = cVar14;
    pcVar7 = (char *)0x2c6f7d20;
LAB_0c312290:
    if ((cVar14 != *pcVar7) || (cVar14 != -0x1b)) goto LAB_0c312304;
    FUN_0c06b0e8(6,0x2c6f7674);
    puVar10 = (undefined4 *)0x2c6f7902;
    puVar4 = (undefined4 *)(unaff_r7 + 0x20);
    do {
      uVar8 = *puVar10;
      uVar9 = puVar10[1];
      puVar10 = puVar10 + 2;
      *puVar4 = uVar8;
      puVar4[1] = uVar9;
      puVar4 = puVar4 + 2;
    } while (puVar10 != (undefined4 *)0x2c6f791a);
    cVar14 = '\0';
    *(undefined2 *)puVar4 = uRam2c6f791a;
    puVar12 = (undefined1 *)(unaff_r7 + 0x20);
    do {
      uVar1 = *puVar12;
      iVar5 = (**(code **)(*(int *)(*(int *)(unaff_r5 + 0x54) + 4) + 8))();
      if (iVar5 < 0) {
        FUN_0c06b0e8(3,0x2c5dc10d);
        break;
      }
      cVar14 = cVar14 + '\x01';
      FUN_0c06b0e8(6,0x2c6f768f,uVar1,*(undefined1 *)(unaff_r7 + 0x18));
      puVar12 = puVar12 + 1;
    } while (cVar14 != '\x1a');
    iVar5 = monkey_update_uinput_playback();
    if (iVar5 < 0) {
      uVar8 = 0x2c6f76bc;
      goto LAB_0c3121a2;
    }
    goto LAB_0c3121cc;
  }
  FUN_0c06b0e8(3,0x2c5dc10d,iVar5);
LAB_0c312274:
  uVar8 = 0x2c6f78e2;
LAB_0c3121a2:
  FUN_0c06b0e8(3,uVar8);
  if ((*(int **)(unaff_r5 + 0x54) != (int *)0x0) && (**(int **)(unaff_r5 + 0x54) != 0)) {
    FUN_0c0707a4();
  }
  if ((*(int *)(unaff_r5 + 0x54) != 0) && (*(int *)(*(int *)(unaff_r5 + 0x54) + 4) != 0)) {
    FUN_0c0707a4();
  }
  if (*(int *)(unaff_r5 + 0x54) != 0) {
    FUN_0c0707a4();
  }
  FUN_0c0707a4();
  if (iVar5 != 0) {
    FUN_0c06b0e8(1,0x2c6f76e6,iVar5);
  }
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
    fVar24 = *(float *)(unaff_r7 + 0x20);
    uVar25 = FUN_0c486028(fVar24);
    fVar16 = *(float *)(unaff_r7 + 0x40);
    *(undefined8 *)(unaff_r7 + 8) = uVar25;
    fVar17 = *(float *)(unaff_r7 + 0x3c);
    FUN_0c486028(fVar16);
    FUN_0c486028(fVar17);
    fVar18 = *(float *)(unaff_r7 + 0x38);
    FUN_0c486028(fVar18);
    fVar19 = *(float *)(unaff_r7 + 0x34);
    FUN_0c486028(fVar19);
    fVar20 = *(float *)(unaff_r7 + 0x30);
    FUN_0c486028(fVar20);
    fVar21 = *(float *)(unaff_r7 + 0x2c);
    FUN_0c486028(fVar21);
    fVar22 = *(float *)(unaff_r7 + 0x28);
    FUN_0c486028(fVar22);
    fVar23 = *(float *)(unaff_r7 + 0x24);
    FUN_0c486028(fVar23);
    FUN_0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    piVar2 = _FUN_0c3125ec;
    fVar15 = *(float *)(unaff_r7 + 0x44) * 1000.0;
    iVar5 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (iVar5 == 0) {
      iVar5 = 1000;
    }
    _FUN_0c3125ec[9] = iVar5;
    *piVar2 = (uint)(0.0 < fVar24) * (int)fVar24;
    piVar2[1] = (uint)(0.0 < fVar23) * (int)fVar23;
    piVar2[2] = (uint)(0.0 < fVar22) * (int)fVar22;
    piVar2[3] = (uint)(0.0 < fVar21) * (int)fVar21;
    piVar2[4] = (uint)(0.0 < fVar20) * (int)fVar20;
    piVar2[5] = (uint)(0.0 < fVar19) * (int)fVar19;
    piVar2[6] = (uint)(0.0 < fVar18) * (int)fVar18;
    piVar2[7] = (uint)(0.0 < fVar17) * (int)fVar17;
    piVar2[8] = (uint)(0.0 < fVar16) * (int)fVar16;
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
      uVar13 = (uint)*(byte *)(_FUN_0c312618 + 8);
      while (pcVar7 = (char *)FUN_0c064198(iVar6), pcVar7 != (char *)0x0) {
        if (*pcVar7 == '\b') {
          if (uVar13 == 0xffffffff) {
            FUN_0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,uVar8);
            FUN_0c064a70(unaff_r7 + 0x20);
          }
          else {
            FUN_0c068350(uVar13 * 0x29 + 0x14 + iVar5,0x29,0x2c70ab86,uVar8);
            uVar13 = uVar13 - 1;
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
    uVar11 = 0xf1;
    uVar8 = 4;
    uVar9 = 0x2c6f78c7;
  }
  else {
    uVar11 = 0xed;
    uVar8 = 3;
    uVar9 = 0x2c6f78af;
  }
  FUN_0c06b0e8(uVar8,uVar9,0x2c6f794c,uVar11);
  return;
LAB_0c312304:
  unaff_r6 = unaff_r6 + 1;
  pcVar7 = pcVar7 + 1;
  if (unaff_r6 == 7) goto FUN_0c31230c;
  goto LAB_0c312290;
FUN_0c31230c:
  iVar5 = -1;
  goto LAB_0c312274;
}


