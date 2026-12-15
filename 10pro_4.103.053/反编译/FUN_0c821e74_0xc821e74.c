// FUN_0c821e74 @ 0xc821e74  (thumb)

undefined4 FUN_0c821e74(int param_1,int *param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  uint uVar16;
  bool bVar17;
  
  iVar7 = param_1 + 8;
  puVar2 = (uint *)FUN_0c8d2c28(iVar7);
  iVar3 = FUN_0c8d45a0(iVar7);
  if (iVar3 != 0) {
    *(undefined1 *)((int)param_2 + 0x19) = 1;
  }
  uVar13 = *(uint *)(param_1 + 0x9c);
  uVar9 = uVar13;
  if (puVar2 == (uint *)0x0) {
LAB_0c821efc:
    *(undefined1 *)(param_2 + 0x1d) = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa0);
    uVar16 = *puVar2;
    uVar8 = puVar2[0x25];
    if (iVar3 == 0) goto LAB_0c821efc;
    if (uVar16 < uVar13) {
      uVar9 = uVar16;
      if (*(char *)(uVar16 * 0x41 + iVar3 + 0x40) != '\0') {
        if (((char)puVar2[0x26] != '\0') && (uVar8 < uVar13)) goto LAB_0c82240c;
LAB_0c8223a4:
        pcVar5 = (char *)(uVar16 * 0x41 + iVar3);
        uVar8 = 0;
        uVar9 = uVar13;
        do {
          uVar11 = uVar9;
          if (*(char *)(iVar3 + 0x40) == '\0') {
            if (uVar9 == uVar13) {
              uVar11 = uVar8;
            }
            if (((uVar16 < uVar13) && (*pcVar5 != '\0')) &&
               (iVar4 = func_0x0c597140(iVar3,pcVar5), uVar9 = uVar8, iVar4 == 0)) break;
          }
          uVar9 = uVar11;
          uVar8 = uVar8 + 1;
          iVar3 = iVar3 + 0x41;
        } while (uVar8 < uVar13);
        uVar13 = *(uint *)(param_1 + 0x9c);
        iVar3 = *(int *)(param_1 + 0xa0);
        if ((iVar3 == 0) || (uVar13 <= uVar9)) goto LAB_0c821efc;
      }
    }
    else {
      if (((char)puVar2[0x26] == '\0') || (uVar13 <= uVar8)) {
        if (uVar13 != 0) goto LAB_0c8223a4;
        goto LAB_0c821efc;
      }
LAB_0c82240c:
      uVar9 = uVar8;
      if (*(char *)(uVar8 * 0x41 + iVar3 + 0x40) != '\0') goto LAB_0c8223a4;
    }
    pcVar5 = (char *)(uVar9 * 0x41 + iVar3);
    if (pcVar5[0x40] != '\0') goto LAB_0c821efc;
    uVar8 = 0;
    uVar16 = uVar13;
    do {
      uVar11 = uVar16;
      if (*(char *)(iVar3 + 0x40) == '\x02') {
        if (uVar16 == uVar13) {
          uVar11 = uVar8;
        }
        if ((*pcVar5 != '\0') && (iVar4 = func_0x0c597140(iVar3,pcVar5), uVar16 = uVar8, iVar4 == 0)
           ) break;
      }
      uVar16 = uVar11;
      uVar8 = uVar8 + 1;
      iVar3 = iVar3 + 0x41;
    } while (uVar8 != uVar13);
    if (((*(uint *)(param_1 + 0x9c) <= uVar9) || (*(uint *)(param_1 + 0x9c) <= uVar16)) ||
       (2 < (byte)puVar2[1])) goto LAB_0c821efc;
    *(undefined1 *)(param_2 + 0x1d) = 1;
    uVar13 = puVar2[1];
    *(undefined1 *)((int)param_2 + 0x19) = 1;
    *(char *)((int)param_2 + 0x75) = (char)uVar13;
  }
  *param_2 = iVar7;
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x90);
  iVar3 = FUN_0c8d2fd4(param_1);
  param_2[1] = iVar3;
  *(undefined1 *)((int)param_2 + 9) = 1;
  *(undefined1 *)((int)param_2 + 0xb) = 1;
  iVar3 = *(int *)(param_1 + 0x8c);
  *(undefined1 *)(param_2 + 6) = 1;
  param_2[4] = iVar3;
  param_2[5] = 0;
  *(undefined1 *)(param_2 + 0xc) = 1;
  iVar3 = FUN_0c874aec();
  if (iVar3 == 0x13) {
    uVar1 = 7;
  }
  else {
    uVar1 = 2;
  }
  *(undefined1 *)((int)param_2 + 0x31) = uVar1;
  *(undefined1 *)(param_2 + 0x16) = 1;
  uVar1 = FUN_0c823c50(iVar7);
  *(undefined1 *)((int)param_2 + 0x59) = uVar1;
  if ((param_4 < 2) ||
     (((uVar8 = FUN_0c823b98(), uVar13 = 1, uVar8 != 0 &&
       (uVar13 = (uint)*(byte *)((int)param_2 + 0x59), *(byte *)((int)param_2 + 0x59) == 0)) &&
      (uVar13 = uVar8, param_4 == 2)))) {
    uVar13 = 0;
  }
  *(char *)((int)param_2 + 10) = (char)uVar13;
  if (*(char *)(param_1 + 0x93) == '\0') {
    if (*(char *)(param_1 + 0x9a) != '\0') goto LAB_0c821f68;
  }
  else {
    if (*(char *)(param_1 + 0x9a) != '\0') {
      FUN_0ca4ef40(3,0,0x2ccb0bd4,0x2ccb1358,0x2cdecad8,iVar7);
      return 0xffffffff;
    }
LAB_0c821f68:
    *(undefined1 *)((int)param_2 + 0x49) = 1;
    *(undefined2 *)((int)param_2 + 0x47) = 0x101;
    *(undefined1 *)(param_2 + 0x15) = 1;
    param_2[0x14] = 0;
    *(undefined2 *)(param_2 + 0x13) = 0;
    if (*(char *)(param_1 + 0x93) != '\0') {
      *(undefined1 *)((int)param_2 + 0x55) = 8;
    }
    if (*(char *)(param_1 + 0x9a) != '\0') {
      *(undefined2 *)(param_2 + 0x19) = 0x101;
      *(undefined1 *)((int)param_2 + 0x55) = 5;
    }
  }
  iVar3 = ps_record_2(0x40,1);
  param_2[9] = iVar3;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb0c18,0x2ccb1358,0x2cdecad8);
    return 0xffffffff;
  }
  uVar13 = *(uint *)(param_1 + 0x9c);
  uVar8 = *(uint *)(param_1 + 0xa0);
  if (puVar2 == (uint *)0x0) {
    uVar16 = 0;
    if (uVar9 < uVar13) {
      uVar11 = uVar8;
      if (*(char *)(param_1 + 0x88) == '\x02') goto joined_r0x0c8223fa;
      uVar16 = uVar9;
      if (uVar8 == 0) {
        return 0;
      }
LAB_0c82207c:
      if (-1 < (int)uVar16) goto LAB_0c822080;
LAB_0c822086:
      FUN_0ca4ef40(3,0,0x2ccb0c3c,0x2ccb1358,0x2cdecad8,uVar16,uVar13 - 1);
      iVar7 = 0;
      iVar3 = param_2[9];
      uVar8 = *(uint *)(param_1 + 0xa0);
    }
    else {
      uVar11 = uVar13;
      if (uVar8 == 0) {
        return 0;
      }
joined_r0x0c8223fa:
      if (uVar11 == 0) {
        return 0;
      }
LAB_0c822080:
      if ((int)uVar13 <= (int)uVar16) goto LAB_0c822086;
      iVar7 = uVar16 * 0x41;
    }
    FUN_0ca46938(iVar3,0x40,0x2cbe8de4,uVar8 + iVar7);
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
  }
  else if (uVar9 < uVar13) {
    uVar11 = uVar8;
    if (*(char *)(param_1 + 0x88) == '\x02') goto joined_r0x0c8224f0;
joined_r0x0c822078:
    uVar16 = uVar9;
    if (uVar11 != 0) goto LAB_0c82207c;
  }
  else {
    uVar11 = uVar13;
    if (uVar8 != 0) {
joined_r0x0c8224f0:
      uVar9 = *puVar2;
      goto joined_r0x0c822078;
    }
  }
  uVar9 = puVar2[0xb];
  if ((uVar9 == 0) || (puVar2[10] == 0)) {
    if (puVar2[0xd] != 0) {
      *(short *)(param_2 + 0x13) = (short)puVar2[0xd];
      iVar3 = ps_record_2(puVar2[0xd],0x2c);
      param_2[0x14] = iVar3;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb0cd4,0x2ccb1358,0x2cdecab8);
      }
      else if (puVar2[0xd] != 0) {
        iVar7 = 0;
        do {
          puVar12 = (undefined4 *)(iVar7 * 0x2c + iVar3);
          iVar3 = iVar7 * 0x14;
          *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar2[0xc] + iVar7 * 0x14 + 0xc);
          puVar10 = (undefined4 *)(puVar2[0xc] + iVar7 * 0x14);
          if (*(char *)((int)puVar10 + 0xd) != '\0') {
            *(undefined1 *)(puVar12 + 9) = 1;
            puVar12[10] = *(undefined4 *)(puVar2[0xc] + iVar3 + 0x10);
            puVar10 = (undefined4 *)(puVar2[0xc] + iVar3);
          }
          iVar4 = func_0x0c5975d8(*puVar10);
          uVar14 = ps_record_2(iVar4 + 1);
          FUN_0ca46938(uVar14,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(puVar2[0xc] + iVar7 * 0x14));
          *puVar12 = uVar14;
          iVar4 = func_0x0c5975d8(*(undefined4 *)(puVar2[0xc] + iVar3 + 4));
          uVar14 = ps_record_2(iVar4 + 1);
          FUN_0ca46938(uVar14,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(puVar2[0xc] + iVar3 + 4));
          puVar12[2] = uVar14;
          if (*(int *)(puVar2[0xc] + iVar3 + 8) == 0) {
            puVar12[6] = 0;
            if (puVar2[0xd] <= iVar7 + 1U) break;
          }
          else {
            iVar4 = func_0x0c5975d8();
            uVar14 = ps_record_2(iVar4 + 1);
            FUN_0ca46938(uVar14,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(puVar2[0xc] + iVar3 + 8));
            puVar12[6] = uVar14;
            *(undefined1 *)(puVar12 + 5) = 1;
            if (puVar2[0xd] <= iVar7 + 1U) break;
          }
          iVar7 = iVar7 + 1;
          iVar3 = param_2[0x14];
        } while( true );
      }
    }
  }
  else {
    if (-1 < (int)puVar2[9]) {
      uVar14 = *(undefined4 *)(puVar2[10] + puVar2[9] * 4);
      iVar3 = func_0x0c5975d8(uVar14);
      iVar7 = ps_record_2(iVar3 + 1);
      param_2[8] = iVar7;
      if (iVar7 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb0c7c,0x2ccb1358,0x2cdecab8);
        goto LAB_0c8220c4;
      }
      FUN_0ca46938(iVar7,iVar3 + 1,0x2cbe8de4,uVar14);
      uVar9 = puVar2[0xb];
    }
    *(short *)((int)param_2 + 0x32) = (short)uVar9;
    iVar3 = ps_record_2(puVar2[0xb],4);
    param_2[0xd] = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb0324,0x2ccb1358,0x2cdecab8);
    }
    else if (puVar2[0xb] != 0) {
      uVar9 = 0;
      piVar15 = (int *)(iVar3 + -4);
      do {
        iVar3 = func_0x0c5975d8(*(undefined4 *)(puVar2[10] + uVar9 * 4));
        iVar7 = ps_record_2(iVar3 + 1);
        piVar15 = piVar15 + 1;
        *piVar15 = iVar7;
        if (iVar7 == 0) {
          FUN_0ca4ef40(3,0,0x2ccb0cac,0x2ccb1358,0x2cdecab8);
          break;
        }
        FUN_0ca46938(iVar7,iVar3 + 1,0x2cbe8de4,*(undefined4 *)(puVar2[10] + uVar9 * 4));
        uVar9 = uVar9 + 1;
      } while (uVar9 < puVar2[0xb]);
    }
  }
LAB_0c8220c4:
  bVar17 = (char)puVar2[0x16] != '\0';
  if (bVar17) {
    iVar3 = FUN_0ca57fd4(0xc);
    iVar7 = 0xc;
    FUN_0c81fdb8(iVar3,puVar2,puVar2 + 0x17,param_3);
    uVar9 = 2;
    uVar14 = 0x18;
  }
  else {
    uVar14 = 0xc;
    uVar9 = 1;
    iVar3 = 0;
    iVar7 = 0;
  }
  uVar13 = (uint)bVar17;
  if ((char)puVar2[0x11] != '\0') {
    iVar3 = norflash_calib_magic_word_valid_3(iVar3,uVar14);
    FUN_0c81fdb8(iVar3 + iVar7,puVar2,puVar2 + 0x12,param_3);
    uVar13 = uVar9;
  }
  if (puVar2[0x1b] != 0) {
    uVar9 = 0;
    iVar7 = uVar13 * 0xc;
    do {
      uVar8 = uVar9;
      iVar3 = norflash_calib_magic_word_valid_3(iVar3,iVar7 + 0xc);
      FUN_0c81fdb8(iVar3 + iVar7,puVar2,puVar2[0x1c] + uVar8 * 0x10,param_3);
      uVar9 = uVar8 + 1;
      iVar7 = iVar7 + 0xc;
    } while (uVar8 + 1 < puVar2[0x1b]);
    uVar13 = uVar13 + 1 + uVar8;
  }
  if (puVar2[0x1d] != 0) {
    uVar9 = 0;
    iVar7 = uVar13 * 0xc;
    do {
      uVar8 = uVar9;
      iVar3 = norflash_calib_magic_word_valid_3(iVar3,iVar7 + 0xc);
      FUN_0c81fdb8(iVar3 + iVar7,puVar2,puVar2[0x1e] + uVar8 * 0x10,param_3);
      uVar9 = uVar8 + 1;
      iVar7 = iVar7 + 0xc;
    } while (uVar8 + 1 < puVar2[0x1d]);
    uVar13 = uVar13 + 1 + uVar8;
  }
  *(short *)(param_2 + 0xe) = (short)uVar13;
  param_2[0xf] = iVar3;
  if ((*(int *)(param_1 + 0xac) < 1) || (*(int *)(param_1 + 0xb0) == 0)) {
    if ((char)puVar2[7] == '\0') goto LAB_0c8221b8;
    *(undefined1 *)((int)param_2 + 0x45) = 1;
    uVar13 = *(uint *)(param_1 + 0xa4);
    uVar9 = puVar2[8];
    if (0 < (int)uVar13) {
      uVar8 = 0;
      puVar6 = (uint *)(*(int *)(param_1 + 0xa8) + -4);
      do {
        puVar6 = puVar6 + 1;
        if (uVar9 == *puVar6) {
          if ((int)uVar8 < (int)uVar13) {
            iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x8c);
            goto LAB_0c822368;
          }
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar13);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x8c);
    uVar8 = uVar13;
    if (iVar3 != 0) {
      iVar7 = 0;
      puVar6 = (uint *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x90) + -4);
      do {
        puVar6 = puVar6 + 1;
        if (uVar9 == *puVar6) {
          uVar8 = iVar7 + uVar13;
          goto LAB_0c822368;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar3);
      uVar8 = iVar3 + uVar13;
    }
LAB_0c822368:
    uVar13 = uVar13 + iVar3;
    uVar11 = uVar13;
    uVar16 = uVar8;
    if (uVar13 <= uVar8) {
      uVar11 = 0;
      uVar16 = uVar11;
    }
    uVar1 = (undefined1)uVar11;
    if (uVar8 < uVar13) {
      uVar1 = (undefined1)uVar16;
    }
    *(undefined1 *)((int)param_2 + 0x46) = uVar1;
    *(undefined1 *)((int)param_2 + 0x66) = 1;
    param_2[0x1a] = uVar9;
    if (param_3 == 0) goto LAB_0c8221b8;
    uVar14 = 0x2ccb0d24;
  }
  else {
    *(undefined1 *)((int)param_2 + 0x45) = 1;
    uVar16 = puVar2[5];
    *(char *)((int)param_2 + 0x46) = (char)uVar16;
    if ((char)puVar2[7] != '\0') {
      *(undefined1 *)((int)param_2 + 0x66) = 1;
      param_2[0x1a] = puVar2[8];
    }
    if (param_3 == 0) goto LAB_0c8221b8;
    uVar14 = 0x2ccb0d04;
  }
  FUN_0ca4ef40(6,0,uVar14,0x2ccb1358,0x2cdeca7c,uVar16 & 0xff);
LAB_0c8221b8:
  iVar3 = FUN_0c81ff30(param_2,puVar2);
  if (0 < iVar3) {
    return 0xffffffff;
  }
  if (puVar2[0xf] != 0) {
    *(short *)(param_2 + 0x13) = (short)puVar2[0xf];
    iVar3 = ps_record_2(puVar2[0xf],0x2c);
    param_2[0x14] = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb0d40,0x2ccb1358,0x2cdeca3c);
    }
    else if (puVar2[0xf] != 0) {
      iVar7 = 0;
      do {
        puVar12 = (undefined4 *)(iVar7 * 0x2c + iVar3);
        iVar3 = iVar7 * 0x14;
        *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar2[0xe] + iVar7 * 0x14 + 0xc);
        puVar10 = (undefined4 *)(puVar2[0xe] + iVar7 * 0x14);
        if (*(char *)((int)puVar10 + 0xd) != '\0') {
          *(undefined1 *)(puVar12 + 9) = 1;
          puVar12[10] = *(undefined4 *)(puVar2[0xe] + iVar3 + 0x10);
          puVar10 = (undefined4 *)(puVar2[0xe] + iVar3);
        }
        iVar4 = func_0x0c5975d8(*puVar10);
        uVar14 = ps_record_2(iVar4 + 1);
        FUN_0ca46938(uVar14,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(puVar2[0xe] + iVar7 * 0x14));
        *puVar12 = uVar14;
        iVar4 = func_0x0c5975d8(*(undefined4 *)(puVar2[0xe] + iVar3 + 4));
        uVar14 = ps_record_2(iVar4 + 1);
        FUN_0ca46938(uVar14,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(puVar2[0xe] + iVar3 + 4));
        puVar12[2] = uVar14;
        if (*(int *)(puVar2[0xe] + iVar3 + 8) == 0) {
          puVar12[6] = 0;
          if (puVar2[0xf] <= iVar7 + 1U) {
            return 0;
          }
        }
        else {
          iVar4 = func_0x0c5975d8();
          uVar14 = ps_record_2(iVar4 + 1);
          FUN_0ca46938(uVar14,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(puVar2[0xe] + iVar3 + 8));
          puVar12[6] = uVar14;
          *(undefined1 *)(puVar12 + 5) = 1;
          if (puVar2[0xf] <= iVar7 + 1U) {
            return 0;
          }
        }
        iVar7 = iVar7 + 1;
        iVar3 = param_2[0x14];
      } while( true );
    }
  }
  return 0;
}


