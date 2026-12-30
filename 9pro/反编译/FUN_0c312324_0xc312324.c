// FUN_0c312324 @ 0xc312324  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c312324(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r5;
  uint uVar10;
  char unaff_r6;
  int unaff_r7;
  char in_ZR;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  
  while (in_ZR == '\0') {
    iVar4 = (**(code **)(*(int *)(*(int *)(unaff_r5 + 0x54) + 4) + 8))();
    if (iVar4 < 0) {
      FUN_0c06b0e8(3,0x2c5dc10d);
      break;
    }
    unaff_r6 = unaff_r6 + '\x01';
    FUN_0c06b0e8(6);
    in_ZR = unaff_r6 == '\x1a';
  }
  iVar4 = monkey_update_uinput_playback();
  if (iVar4 < 0) {
    FUN_0c06b0e8(3,0x2c6f76bc);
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
    if (iVar4 != 0) {
      FUN_0c06b0e8(1,0x2c6f76e6,iVar4);
    }
  }
  FUN_0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
  if (-1 < iVar4) {
    uVar7 = 0x2c6f77f6;
    goto LAB_0c3124ac;
  }
  FUN_0c06b0e8(1,0x2c6f770f,iVar4);
  iVar4 = FUN_0c071140(0x14);
  if (iVar4 == 0) {
    iVar4 = -0xc;
    goto LAB_0c3119f6;
  }
  iVar5 = FUN_0c06ea68(5);
  if ((iVar5 == 0) || (iVar2 = FUN_0c06eb28(), iVar2 == 0)) {
    FUN_0c0707a4(iVar4);
    iVar4 = -0x13;
    goto LAB_0c3119f6;
  }
  *(undefined1 *)(iVar4 + 4) = 0x2b;
  *(int *)(iVar4 + 0xc) = iVar5;
  *(int *)(iVar4 + 0x10) = iVar2;
  *(undefined4 *)(iVar4 + 8) = 400000;
  puVar3 = (undefined4 *)FUN_0c071140(0x58);
  if (puVar3 == (undefined4 *)0x0) goto LAB_0c31250e;
  puVar3[0xb] = iVar4;
  puVar3[3] = 0x2c6f7a5c;
  iVar4 = 0;
  *puVar3 = 4;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[10] = 200000;
  puRam200b39a0 = puVar3;
  iVar5 = monkey_dev_create();
  if (iVar5 == 0x73) {
    monkey_dev_delete();
    FUN_0c45bc52(unaff_r7 + 0x20);
    fVar20 = *(float *)(unaff_r7 + 0x20);
    uVar21 = FUN_0c486028(fVar20);
    fVar12 = *(float *)(unaff_r7 + 0x40);
    *(undefined8 *)(unaff_r7 + 8) = uVar21;
    fVar13 = *(float *)(unaff_r7 + 0x3c);
    FUN_0c486028(fVar12);
    FUN_0c486028(fVar13);
    fVar14 = *(float *)(unaff_r7 + 0x38);
    FUN_0c486028(fVar14);
    fVar15 = *(float *)(unaff_r7 + 0x34);
    FUN_0c486028(fVar15);
    fVar16 = *(float *)(unaff_r7 + 0x30);
    FUN_0c486028(fVar16);
    fVar17 = *(float *)(unaff_r7 + 0x2c);
    FUN_0c486028(fVar17);
    fVar18 = *(float *)(unaff_r7 + 0x28);
    FUN_0c486028(fVar18);
    fVar19 = *(float *)(unaff_r7 + 0x24);
    FUN_0c486028(fVar19);
    FUN_0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    piVar1 = _FUN_0c3125ec;
    fVar11 = *(float *)(unaff_r7 + 0x44) * 1000.0;
    iVar4 = (uint)(0.0 < fVar11) * (int)fVar11;
    if (iVar4 == 0) {
      iVar4 = 1000;
    }
    _FUN_0c3125ec[9] = iVar4;
    *piVar1 = (uint)(0.0 < fVar20) * (int)fVar20;
    piVar1[1] = (uint)(0.0 < fVar19) * (int)fVar19;
    piVar1[2] = (uint)(0.0 < fVar18) * (int)fVar18;
    piVar1[3] = (uint)(0.0 < fVar17) * (int)fVar17;
    piVar1[4] = (uint)(0.0 < fVar16) * (int)fVar16;
    piVar1[5] = (uint)(0.0 < fVar15) * (int)fVar15;
    piVar1[6] = (uint)(0.0 < fVar14) * (int)fVar14;
    piVar1[7] = (uint)(0.0 < fVar13) * (int)fVar13;
    piVar1[8] = (uint)(0.0 < fVar12) * (int)fVar12;
    FUN_0c06b0e8(6,0x2c6f7792);
    iVar4 = monkey_update_uinput_playback(puVar3,0);
    if (iVar4 < 0) goto LAB_0c3119de;
    FUN_0c06b0e8(6,0x2c6f77b8);
  }
  else {
    FUN_0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
    FUN_0c0707a4(puVar3);
    if (iVar4 != 0) goto LAB_0c3119ea;
  }
  uVar7 = 0x2c6f77d2;
LAB_0c3124ac:
  FUN_0c06b0e8(1,uVar7);
  while( true ) {
    iVar4 = bluelet_gattc_disconnect(_FUN_0c3125fc);
    if (iVar4 == 0) {
      FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,_FUN_0c3125fc);
    }
    iVar4 = bluelet_gattc_disconnect(0x2c6f7853);
    if (iVar4 == 0) {
      FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c6f7853);
    }
    func_0x0c4349c0(0x20097af8,0,0x52);
    iVar4 = FUN_0c06e7a6(_FUN_0c3125fc,0);
    if (iVar4 != 0) break;
    iVar5 = FUN_0c064138(_FUN_0c3125fc);
    iVar4 = _FUN_0c312618;
    uVar7 = _FUN_0c3125fc;
    if (iVar5 != 0) {
      uVar10 = (uint)*(byte *)(_FUN_0c312618 + 8);
      while (pcVar6 = (char *)FUN_0c064198(iVar5), pcVar6 != (char *)0x0) {
        if (*pcVar6 == '\b') {
          if (uVar10 == 0xffffffff) {
            FUN_0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,uVar7);
            FUN_0c064a70(unaff_r7 + 0x20);
          }
          else {
            FUN_0c068350(uVar10 * 0x29 + 0x14 + iVar4,0x29,0x2c70ab86,uVar7);
            uVar10 = uVar10 - 1;
            FUN_0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9);
          }
        }
        else {
          FUN_0c06b0e8(3,0x2c6f789a,0x2c6f794c,0xe3);
        }
      }
      tms_cityConfig_update_data(iVar5);
      return;
    }
    FUN_0c06b0e8(3,0x2c6f7862,0x2c6f794c,0xc9);
    FUN_0c06a344(1);
LAB_0c31250e:
    iVar4 = -0xc;
LAB_0c3119ea:
    FUN_0c06b0e8(3,0x2c6f3108,0x2c6f791c,iVar4);
LAB_0c3119f6:
    FUN_0c06b0e8(1,0x2c6f7819,iVar4);
  }
  iVar4 = FUN_0c2fe248(_FUN_0c3125fc,0x1c0);
  if (iVar4 == 0) {
    uVar9 = 0xf1;
    uVar7 = 4;
    uVar8 = 0x2c6f78c7;
  }
  else {
    uVar9 = 0xed;
    uVar7 = 3;
    uVar8 = 0x2c6f78af;
  }
  FUN_0c06b0e8(uVar7,uVar8,0x2c6f794c,uVar9);
  return;
}


