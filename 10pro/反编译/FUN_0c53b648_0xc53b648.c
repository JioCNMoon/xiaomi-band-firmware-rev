// FUN_0c53b648 @ 0xc53b648  (thumb)

void FUN_0c53b648(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uStack_30;
  uint auStack_2c [2];
  
  puVar3 = puRam20119b4c;
  iVar7 = iRam20119b48;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f764,0x2cb47da8);
    return;
  }
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 0:
    uVar11 = *puRam20119b4c;
    if (param_2 == 4) {
      uVar12 = *(uint *)(iRam20119b48 + 0x9c);
      uVar4 = uVar11 + 1;
      if (uVar4 < uVar12) {
        iVar7 = *(int *)(iRam20119b48 + 0xa0) + uVar11 * 0x41;
        do {
          if (*(char *)(iVar7 + 0x81) == '\0') {
            if (uVar12 <= uVar4) {
              return;
            }
            goto code_r0x0c53b76e;
          }
          uVar4 = uVar4 + 1;
          iVar7 = iVar7 + 0x41;
        } while (uVar4 < uVar12);
      }
    }
    else {
      uVar4 = uVar11 - 1;
      if (-1 < (int)uVar4) {
        iVar7 = *(int *)(iRam20119b48 + 0xa0) + uVar11 * 0x41;
        do {
          if (*(char *)(iVar7 + -1) == '\0') goto code_r0x0c53b76e;
          uVar4 = uVar4 - 1;
          iVar7 = iVar7 + -0x41;
        } while (uVar4 != 0xffffffff);
      }
    }
    break;
  case 1:
    uVar11 = 0;
    auStack_2c[0] = 0;
    puVar3 = (uint *)FUN_0c9d6acc(iRam20119b44,auStack_2c);
    if (auStack_2c[0] == 0) {
      return;
    }
    if (puVar3 == (uint *)0x0) {
      return;
    }
    if (0 < (int)auStack_2c[0]) {
      puVar9 = puVar3 + -1;
      do {
        puVar9 = puVar9 + 1;
        if (puRam20119b4c[4] == *puVar9) {
          if ((int)uVar11 < (int)auStack_2c[0]) {
            if (param_2 == 4) {
              iVar7 = uVar11 + 1;
              if ((int)auStack_2c[0] <= iVar7) {
                iVar7 = auStack_2c[0] - 1;
              }
              puVar3 = puVar3 + iVar7;
            }
            else if (uVar11 != 0) {
              puVar3 = puVar3 + (uVar11 - 1);
            }
          }
          break;
        }
        uVar11 = uVar11 + 1;
      } while (auStack_2c[0] != uVar11);
    }
    puRam20119b4c[4] = *puVar3;
    puRam20119b4c[3] = auStack_2c[0];
    FUN_0c9d6220(iRam20119b44,puRam20119b4c);
    FUN_0c9d5a88(iRam20119b44);
code_r0x0c53bbc8:
    FUN_0c9d5abc(iRam20119b44);
    FUN_0c9d5a88(iRam20119b44);
    goto code_r0x0c53b6d6;
  case 2:
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar8 = 0x2cbcd05c;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x4c);
      if (iVar7 != 0) {
        uVar11 = *(uint *)(param_1 + 0x30);
        if (param_2 == 4) {
          uVar11 = uVar11 + 1;
          if (*(uint *)(iVar7 + 0xc) <= uVar11) {
            uVar11 = *(uint *)(iVar7 + 0xc) - 1;
            iVar16 = uVar11 * 4;
            goto code_r0x0c53bbf8;
          }
        }
        else if (param_2 == 8) {
          if (uVar11 == 0) {
            iVar16 = 0;
            goto code_r0x0c53bbf8;
          }
          uVar11 = uVar11 - 1;
        }
        iVar16 = uVar11 << 2;
code_r0x0c53bbf8:
        *(uint *)(param_1 + 0x30) = uVar11;
        puVar3 = puRam20119b4c;
        uVar11 = *(uint *)(*(int *)(iVar7 + 0x10) + iVar16);
        *(uint *)(param_1 + 0x44) = uVar11;
        iVar7 = iRam20119b44;
        puVar3[0x13] = uVar11;
        FUN_0c9d6a2c(iVar7,param_1 + 0x38);
        FUN_0c53a7c0(param_1,2);
        FUN_0c9d62e4(iRam20119b44);
        return;
      }
      uVar8 = 0x2cbcce24;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f56c,uVar8);
    break;
  case 3:
    uVar11 = puRam20119b4c[2];
    if (param_2 == 4) {
      uVar11 = uVar11 + 1;
      if (puRam20119b4c[1] <= uVar11) {
        uVar11 = puRam20119b4c[1] - 1;
      }
    }
    else if ((param_2 == 8) && (uVar11 != 0)) {
      uVar11 = uVar11 - 1;
    }
    if (*(uint *)(param_1 + 0x208) == uVar11) {
      FUN_0c130d20(3,0x2cbcd08c,0x2cbcc0bc,0x2cd2f538,uVar11);
      return;
    }
    *(uint *)(param_1 + 0x208) = uVar11;
    puVar3[2] = uVar11;
    FUN_0c9d6a54(iRam20119b44,uVar11);
    iVar7 = FUN_0c9d6ba4(iRam20119b44,*puRam20119b4c,&UNK_0c5f9c8d,param_1);
    if (iVar7 < 0) {
      FUN_0c130d20(3,0x2cbcd0a8,0x2cbcc0bc,0x2cd2f538);
      return;
    }
    if (*(char *)(param_1 + 0x10) != '\0') {
      FUN_0c53a7c0(param_1,2);
    }
    if (*(char *)(param_1 + 0x15) != '\0') {
      FUN_0c53a7c0(param_1,7);
    }
    if (*(char *)(param_1 + 0x12) != '\0') {
      FUN_0c53a7c0(param_1,4);
    }
    if (*(char *)(param_1 + 0x13) != '\0') {
      FUN_0c53a7c0(param_1,5);
    }
code_r0x0c53b6d6:
    FUN_0c9d62e4(iRam20119b44);
    break;
  case 4:
    if (*(int *)(param_1 + 0x94) == 0) {
      uVar8 = 0x2cbcd074;
    }
    else {
      iVar7 = *(int *)(param_1 + 200);
      if (iVar7 != 0) {
        uVar11 = *(uint *)(param_1 + 0xac);
        if (param_2 == 4) {
          uVar11 = uVar11 + 1;
          if (*(uint *)(iVar7 + 0xc) <= uVar11) {
            uVar11 = *(uint *)(iVar7 + 0xc) - 1;
            iVar16 = uVar11 * 4;
            goto code_r0x0c53bc46;
          }
        }
        else if (param_2 == 8) {
          if (uVar11 == 0) {
            iVar16 = 0;
            goto code_r0x0c53bc46;
          }
          uVar11 = uVar11 - 1;
        }
        iVar16 = uVar11 << 2;
code_r0x0c53bc46:
        *(uint *)(param_1 + 0xac) = uVar11;
        puVar3 = puRam20119b4c;
        iVar15 = iRam20119b44;
        uVar11 = *(uint *)(*(int *)(iVar7 + 0x10) + iVar16);
        *(uint *)(param_1 + 0xc0) = uVar11;
        puVar3[0x18] = uVar11;
        FUN_0c9d6a2c(iVar15,param_1 + 0xb4);
        FUN_0c53a7c0(param_1,4);
        return;
      }
      uVar8 = 0x2cbcce24;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f554,uVar8);
    break;
  case 5:
    iVar7 = *(int *)(param_1 + 0x194);
    iVar16 = *(int *)(iVar7 + 4);
    if (iVar7 == iVar16) {
      return;
    }
    iVar15 = *(int *)(iVar16 + 0x2c);
    if (iVar15 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f500,0x2cbcd0c4);
      return;
    }
    uVar11 = *(uint *)(iVar16 + 0x10);
    if (param_2 == 4) {
      uVar11 = uVar11 + 1;
      if (uVar11 < *(uint *)(iVar15 + 0xc)) goto code_r0x0c53bc8e;
      uVar11 = *(uint *)(iVar15 + 0xc) - 1;
      iVar19 = uVar11 * 4;
    }
    else {
      if (param_2 == 8) {
        if (uVar11 == 0) {
          iVar19 = 0;
          goto code_r0x0c53bc92;
        }
        uVar11 = uVar11 - 1;
      }
code_r0x0c53bc8e:
      iVar19 = uVar11 << 2;
    }
code_r0x0c53bc92:
    iVar18 = 0;
    while( true ) {
      if (iVar15 != 0) {
        if (uVar11 < *(uint *)(iVar15 + 0xc)) {
          *(uint *)(iVar16 + 0x10) = uVar11;
          puVar3 = puRam20119b4c;
          uVar8 = *(undefined4 *)(*(int *)(iVar15 + 0x10) + iVar19);
          *(undefined4 *)(iVar16 + 0x24) = uVar8;
          *(undefined4 *)(puVar3[0x1c] + iVar18 + 0xc) = uVar8;
        }
        FUN_0c9d6a2c(iRam20119b44,iVar16 + 0x18);
        iVar7 = *(int *)(param_1 + 0x194);
      }
      iVar16 = *(int *)(iVar16 + 4);
      iVar18 = iVar18 + 0x10;
      if (iVar16 == iVar7) break;
      iVar15 = *(int *)(iVar16 + 0x2c);
    }
    FUN_0c53a7c0(param_1,5);
    break;
  case 6:
    uVar11 = (uint)(byte)puRam20119b4c[5];
    uVar4 = *(uint *)(iRam20119b48 + 0xa4);
    if (uVar11 == 0) {
code_r0x0c53b6f6:
      if (param_2 == 4) {
        uVar11 = uVar11 + 1;
      }
      else {
code_r0x0c53b6fc:
        uVar11 = uVar11 - 1;
      }
      if ((int)uVar11 < (int)uVar4) {
        uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
        goto code_r0x0c53b70e;
      }
    }
    else {
      if (*(int *)(iRam20119b48 + 0xa8) == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f754,0x2cbccc70);
        uVar11 = 0xffffffff;
        uVar4 = *(uint *)(iVar7 + 0xa4);
        goto code_r0x0c53b6f6;
      }
      if (0 < (int)uVar4) {
        uVar11 = 0;
        puVar9 = (uint *)(*(int *)(iRam20119b48 + 0xa8) + -4);
        do {
          puVar9 = puVar9 + 1;
          if (puRam20119b4c[6] == *puVar9) goto code_r0x0c53b6f6;
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar4);
        uVar11 = 0xffffffff;
        goto code_r0x0c53b6f6;
      }
      if (param_2 != 4) {
        uVar11 = 0xffffffff;
        goto code_r0x0c53b6fc;
      }
    }
    iVar16 = iRam20119b44;
    uVar11 = uVar4 - 1;
    if (uVar4 != 0) {
code_r0x0c53b70e:
      iVar16 = iRam20119b44;
      *(undefined1 *)(puVar3 + 5) = 1;
      puVar3[6] = *(uint *)(*(int *)(iVar7 + 0xa8) + uVar11 * 4);
      FUN_0c9d69f0(iVar16,1,*(undefined4 *)(*(int *)(iVar7 + 0xa8) + uVar11 * 4));
      return;
    }
    *(undefined1 *)(puVar3 + 5) = 0;
    FUN_0c9d69f0(iVar16,0);
  }
  return;
code_r0x0c53b76e:
  if (uVar11 == uVar4) {
    return;
  }
  *puRam20119b4c = uVar4;
  uStack_30 = 0;
  auStack_2c[0] = 0;
  iVar7 = FUN_0c538e78(&uStack_30,auStack_2c);
  if (((int)uStack_30 < 1) || (iVar7 == 0)) {
    *(undefined1 *)(param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
  }
  else {
    iVar16 = *(int *)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined1 *)(param_1 + 0xf) = 1;
    if (iVar16 == 0) {
      FUN_0c53984c(uRam20119b34,param_1);
      iVar16 = *(int *)(param_1 + 4);
    }
    func_0x0c4c7c08(iVar16,0);
    FUN_0c531a1c(*(undefined4 *)(param_1 + 4),iVar7,uStack_30);
    FUN_0c531a74(*(undefined4 *)(param_1 + 4),auStack_2c[0]);
    aod_alarm_cb(iVar7);
    puRam20119b4c[3] = uStack_30;
  }
  FUN_0c9d6220(iRam20119b44,puRam20119b4c);
  if ((*(char *)(iRam20119b48 + 0x93) != '\0') &&
     ((puRam20119b4c[9] != 0 || (puRam20119b4c[0xb] != 0)))) {
    FUN_0c9d630c(iRam20119b44);
  }
  if ((*(char *)(iRam20119b48 + 0x99) != '\0') && (puRam20119b4c[0xd] != 0)) {
    FUN_0c9d6574(iRam20119b44);
  }
  iVar7 = FUN_0c53a22c(iRam20119b44,uVar11,2,param_1 + 0x20);
  *(byte *)(param_1 + 0x10) = (byte)~(byte)((uint)iVar7 >> 0x18) >> 7;
  if ((-1 < iVar7) && (*(char *)(param_1 + 0x11) == '\0')) {
    uVar10 = 0;
    if (*(int *)(param_1 + 0x4c) != 0) {
      uVar12 = *(uint *)(*(int *)(param_1 + 0x4c) + 0x14);
      uVar4 = uVar12;
      if (uVar12 < 2) {
        uVar4 = 0;
      }
      uVar10 = (undefined1)uVar4;
      if (1 < uVar12) {
        uVar10 = 1;
      }
    }
    *(undefined1 *)(param_1 + 0x11) = uVar10;
  }
  iVar7 = FUN_0c53a22c(iRam20119b44,uVar11,4,param_1 + 0x9c);
  *(byte *)(param_1 + 0x12) = (byte)~(byte)((uint)iVar7 >> 0x18) >> 7;
  if ((-1 < iVar7) && (*(char *)(param_1 + 0x11) == '\0')) {
    uVar10 = 0;
    if (*(int *)(param_1 + 200) != 0) {
      uVar12 = *(uint *)(*(int *)(param_1 + 200) + 0x14);
      uVar4 = uVar12;
      if (uVar12 < 2) {
        uVar4 = 0;
      }
      uVar10 = (undefined1)uVar4;
      if (1 < uVar12) {
        uVar10 = 1;
      }
    }
    *(undefined1 *)(param_1 + 0x11) = uVar10;
  }
  iVar7 = iRam20119b44;
  uVar4 = *puRam20119b4c;
  iVar16 = async_complete_screen_state_change(1,8);
  if (iVar16 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f678,0x2cbccfb8);
    iVar16 = *(int *)(param_1 + 0x118);
code_r0x0c53c07a:
    *(undefined1 *)(param_1 + 0x15) = 0;
    if (iVar16 != 0) {
code_r0x0c53c086:
      iVar7 = *(int *)(iVar16 + 4);
      if (iVar7 != iVar16) goto code_r0x0c53b8f6;
      goto code_r0x0c53bda0;
    }
  }
  else {
    *(int *)iVar16 = iVar16;
    *(int *)(iVar16 + 4) = iVar16;
    iVar7 = FUN_0c9d6ba4(iVar7,uVar4,&UNK_0c5f9df1,iVar16);
    if (iVar7 < 0) {
      FUN_0c130d20(3,0x2cbccfc4,0x2cbcc0bc,0x2cd2f678,uVar4);
      iVar16 = *(int *)(param_1 + 0x118);
      goto code_r0x0c53c07a;
    }
    piVar13 = *(int **)(param_1 + 0x118);
    if (piVar13 != (int *)0x0) {
      if (piVar13 != (int *)piVar13[1]) {
        do {
          piVar17 = (int *)*piVar13;
          if (piVar17 == piVar13) goto code_r0x0c53c14c;
          iVar7 = *piVar17;
          *(int *)piVar17[1] = iVar7;
          *(int *)(iVar7 + 4) = piVar17[1];
          *piVar17 = 0;
          piVar17[1] = 0;
          FUN_0c539388(uVar11,piVar17);
          if ((undefined4 *)piVar17[0xb] != (undefined4 *)0x0) {
            if (iRam20119b44 == 0) {
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
            }
            else {
              FUN_0c9d6b7c(iRam20119b44,uVar11,*(undefined4 *)piVar17[0xb]);
            }
          }
          aod_alarm_cb(piVar17);
          piVar13 = *(int **)(param_1 + 0x118);
        } while (piVar13 != (int *)piVar13[1]);
      }
      aod_alarm_cb();
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
    iVar7 = *(int *)(iVar16 + 4);
    if (iVar16 == iVar7) {
      FUN_0c130d20(3,0x2cbccff0,0x2cbcc0bc,0x2cd2f678,uVar4);
      *(int *)(param_1 + 0x118) = iVar16;
      *(undefined1 *)(param_1 + 0x15) = 0;
      goto code_r0x0c53c086;
    }
    *(int *)(param_1 + 0x118) = iVar16;
    *(undefined1 *)(param_1 + 0x15) = 1;
code_r0x0c53b8f6:
    do {
      if ((iVar7 != 0) && (*(int *)(iVar7 + 0x2c) != 0)) {
        if (1 < *(uint *)(iVar7 + 0x14)) {
          cVar5 = '\x01';
          goto code_r0x0c53b90e;
        }
        cVar5 = *(char *)(iVar7 + 0x18);
        if (cVar5 != '\0') goto code_r0x0c53b90e;
      }
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar7 != iVar16);
code_r0x0c53bda0:
    cVar5 = '\0';
code_r0x0c53b90e:
    *(char *)(param_1 + 0x15) = cVar5;
    iVar7 = *(int *)(iVar16 + 4);
    if (iVar7 != iVar16) {
      cVar5 = *(char *)(param_1 + 0x11);
code_r0x0c53b91a:
      if (cVar5 == '\0') {
        do {
          if (iVar7 == 0) {
            *(undefined1 *)(param_1 + 0x11) = 0;
            iVar7 = iRam00000004;
          }
          else {
            if (*(int *)(iVar7 + 0x2c) != 0) goto code_r0x0c53bd7a;
            *(undefined1 *)(param_1 + 0x11) = 0;
            iVar7 = *(int *)(iVar7 + 4);
          }
          if (iVar16 == iVar7) goto code_r0x0c53b92c;
        } while( true );
      }
      for (iVar7 = *(int *)(iVar7 + 4); iVar7 != iVar16; iVar7 = *(int *)(iVar7 + 4)) {
      }
    }
  }
code_r0x0c53b92c:
  iVar7 = iRam20119b44;
  uVar4 = *puRam20119b4c;
  iVar16 = async_complete_screen_state_change(1,8);
  if (iVar16 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f640,0x2cbccfb8);
    iVar16 = *(int *)(param_1 + 0x194);
code_r0x0c53c0e4:
    *(undefined1 *)(param_1 + 0x13) = 0;
    if (iVar16 == 0) goto code_r0x0c53b9f6;
code_r0x0c53c0c4:
    iVar7 = *(int *)(iVar16 + 4);
    if (iVar7 != iVar16) goto code_r0x0c53b9c8;
  }
  else {
    *(int *)iVar16 = iVar16;
    *(int *)(iVar16 + 4) = iVar16;
    iVar7 = FUN_0c9d6ba4(iVar7,uVar4,&UNK_0c5f9f79,iVar16);
    if (iVar7 < 0) {
      FUN_0c130d20(3,0x2cbccfc4,0x2cbcc0bc,0x2cd2f640,uVar4);
      iVar16 = *(int *)(param_1 + 0x194);
      goto code_r0x0c53c0e4;
    }
    piVar13 = *(int **)(param_1 + 0x194);
    if (piVar13 != (int *)0x0) {
      if ((int *)piVar13[1] != piVar13) {
        do {
          piVar17 = (int *)*piVar13;
          if (piVar17 == piVar13) {
code_r0x0c53c14c:
            FUN_0c539388(uVar11,0);
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc53c158);
            (*pcVar1)();
          }
          iVar7 = *piVar17;
          *(int *)piVar17[1] = iVar7;
          *(int *)(iVar7 + 4) = piVar17[1];
          *piVar17 = 0;
          piVar17[1] = 0;
          FUN_0c539388(uVar11,piVar17);
          if ((undefined4 *)piVar17[0xb] != (undefined4 *)0x0) {
            if (iRam20119b44 == 0) {
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
            }
            else {
              FUN_0c9d6b7c(iRam20119b44,uVar11,*(undefined4 *)piVar17[0xb]);
            }
          }
          aod_alarm_cb(piVar17);
          piVar13 = *(int **)(param_1 + 0x194);
        } while (piVar13 != (int *)piVar13[1]);
      }
      aod_alarm_cb();
      *(undefined4 *)(param_1 + 0x194) = 0;
    }
    iVar7 = *(int *)(iVar16 + 4);
    if (iVar16 == iVar7) {
      FUN_0c130d20(3,0x2cbcd020,0x2cbcc0bc,0x2cd2f640,uVar4);
      *(int *)(param_1 + 0x194) = iVar16;
      *(undefined1 *)(param_1 + 0x13) = 0;
      goto code_r0x0c53c0c4;
    }
    *(int *)(param_1 + 0x194) = iVar16;
    *(undefined1 *)(param_1 + 0x13) = 1;
code_r0x0c53b9c8:
    do {
      if (((iVar7 != 0) && (*(int *)(iVar7 + 0x2c) != 0)) && (1 < *(uint *)(iVar7 + 0x14))) {
        uVar10 = 1;
        goto code_r0x0c53b9de;
      }
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar7 != iVar16);
  }
  uVar10 = 0;
code_r0x0c53b9de:
  *(undefined1 *)(param_1 + 0x13) = uVar10;
  iVar7 = *(int *)(iVar16 + 4);
  if (iVar7 != iVar16) {
    cVar5 = *(char *)(param_1 + 0x11);
code_r0x0c53b9ea:
    if (cVar5 == '\0') {
      do {
        if (iVar7 == 0) {
          *(undefined1 *)(param_1 + 0x11) = 0;
          iVar7 = iRam00000004;
        }
        else {
          if (*(int *)(iVar7 + 0x2c) != 0) goto code_r0x0c53bd4e;
          *(undefined1 *)(param_1 + 0x11) = 0;
          iVar7 = *(int *)(iVar7 + 4);
        }
        if (iVar7 == iVar16) goto code_r0x0c53b9f6;
      } while( true );
    }
    do {
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar16 != iVar7);
  }
code_r0x0c53b9f6:
  if ((*(char *)(iRam20119b48 + 0x93) != '\0') || (puRam20119b4c[1] < 2)) {
    *(undefined1 *)(iRam20119b58 + 0x11) = 0;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_0c9d6a2c(iRam20119b44,param_1 + 0x38);
    FUN_0c53a7c0(param_1,2);
    puVar3 = puRam20119b4c;
    uVar11 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(param_1 + 0x40);
    uVar12 = *(uint *)(param_1 + 0x44);
    puRam20119b4c[0x10] = *(uint *)(param_1 + 0x38);
    puVar3[0x11] = uVar11;
    puVar3[0x12] = uVar4;
    puVar3[0x13] = uVar12;
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    FUN_0c9d6a2c(iRam20119b44,param_1 + 0xb4);
    FUN_0c53a7c0(param_1,4);
    puVar3 = puRam20119b4c;
    uVar11 = *(uint *)(param_1 + 0xb8);
    uVar4 = *(uint *)(param_1 + 0xbc);
    uVar12 = *(uint *)(param_1 + 0xc0);
    puRam20119b4c[0x15] = *(uint *)(param_1 + 0xb4);
    puVar3[0x16] = uVar11;
    puVar3[0x17] = uVar4;
    puVar3[0x18] = uVar12;
  }
  if (*(char *)(param_1 + 0x15) != '\0') {
    iVar7 = *(int *)(*(int *)(param_1 + 0x118) + 4);
    if (*(int *)(param_1 + 0x118) != iVar7) {
      do {
        FUN_0c9d6a2c(iRam20119b44,iVar7 + 0x18);
        puVar3 = puRam20119b4c;
        iVar7 = *(int *)(iVar7 + 4);
        iVar16 = *(int *)(param_1 + 0x118);
      } while (iVar7 != iVar16);
      iVar7 = *(int *)(iVar16 + 4);
joined_r0x0c53ba4a:
      if (iVar16 != iVar7) {
        uVar11 = puVar3[0x19];
code_r0x0c53ba50:
        if (uVar11 != 0) goto code_r0x0c53ba56;
        for (iVar7 = *(int *)(iVar7 + 4); iVar16 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
        }
      }
    }
code_r0x0c53ba8e:
    FUN_0c53a7c0(param_1,7);
  }
  if (*(char *)(param_1 + 0x13) != '\0') {
    iVar16 = *(int *)(param_1 + 0x194);
    iVar7 = *(int *)(iVar16 + 4);
    if (iVar16 == iVar7) {
      if (puRam20119b4c[0x1b] != 0) goto code_r0x0c53bac8;
    }
    else {
      do {
        FUN_0c9d6a2c(iRam20119b44,iVar7 + 0x18);
        iVar7 = *(int *)(iVar7 + 4);
        iVar16 = *(int *)(param_1 + 0x194);
      } while (iVar7 != iVar16);
      puVar3 = puRam20119b4c;
      if (puRam20119b4c[0x1b] != 0) {
code_r0x0c53bac8:
        puVar3 = puRam20119b4c;
        puVar9 = puRam20119b4c + 0x1c;
        puRam20119b4c[0x1b] = 0;
        if (*puVar9 != 0) {
          aod_alarm_cb();
          puVar3[0x1c] = 0;
        }
      }
      iVar7 = *(int *)(iVar16 + 4);
      if (iVar16 != iVar7) {
        uVar11 = 0;
        iVar15 = iVar7;
        do {
          iVar15 = *(int *)(iVar15 + 4);
          uVar11 = uVar11 + 1;
        } while (iVar16 != iVar15);
        puVar2 = (undefined4 *)async_complete_screen_state_change(uVar11,0x10);
        puVar20 = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f608,0x2cbcd050);
        }
        else {
          do {
            uVar8 = *(undefined4 *)(iVar7 + 0x1c);
            uVar6 = *(undefined4 *)(iVar7 + 0x20);
            uVar14 = *(undefined4 *)(iVar7 + 0x24);
            *puVar20 = *(undefined4 *)(iVar7 + 0x18);
            puVar20[1] = uVar8;
            puVar20[2] = uVar6;
            puVar20[3] = uVar14;
            iVar7 = *(int *)(iVar7 + 4);
            puVar20 = puVar20 + 4;
          } while (iVar16 != iVar7);
          puVar3[0x1b] = uVar11;
          puVar3[0x1c] = (uint)puVar2;
        }
      }
    }
    iVar7 = *(int *)(param_1 + 0x18c);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4c81e0(uRam20119b40,0);
      chartDataSetsParse();
      func_0x0c4c83f8(iVar7,0);
      func_0x0c4c8960(iVar7,1);
      func_0x0c4c8628(iVar7,0x200007d1);
      func_0x0c4c8960(iVar7,0x4000);
      *(int *)(param_1 + 0x18c) = iVar7;
      if (iVar7 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5f8,0x2cbccef8);
        goto code_r0x0c53bb50;
      }
    }
    func_0x0c4c8a30(iVar7);
    iVar7 = *(int *)(*(int *)(param_1 + 0x194) + 4);
    if (*(int *)(param_1 + 0x194) != iVar7) {
      do {
        FUN_0c53a3c4(*(undefined4 *)(param_1 + 0x18c),iVar7);
        iVar7 = *(int *)(iVar7 + 4);
      } while (iVar7 != *(int *)(param_1 + 0x194));
    }
  }
code_r0x0c53bb50:
  FUN_0c53886c(uRam20119b34,param_1);
  goto code_r0x0c53bbc8;
code_r0x0c53bd7a:
  cVar5 = 1 < *(uint *)(*(int *)(iVar7 + 0x2c) + 0x14);
  *(char *)(param_1 + 0x11) = cVar5;
  iVar7 = *(int *)(iVar7 + 4);
  if (iVar7 == iVar16) goto code_r0x0c53b92c;
  goto code_r0x0c53b91a;
code_r0x0c53bd4e:
  cVar5 = 1 < *(uint *)(*(int *)(iVar7 + 0x2c) + 0x14);
  *(char *)(param_1 + 0x11) = cVar5;
  iVar7 = *(int *)(iVar7 + 4);
  if (iVar7 == iVar16) goto code_r0x0c53b9f6;
  goto code_r0x0c53b9ea;
code_r0x0c53ba56:
  uVar12 = 0;
  uVar4 = puVar3[0x1a];
  do {
    if (*(int *)(uVar4 + 8) == *(int *)(iVar7 + 0x20)) {
      FUN_0c5339c0(uVar4,iVar7 + 0x18);
      iVar7 = *(int *)(iVar7 + 4);
      goto joined_r0x0c53ba4a;
    }
    uVar12 = uVar12 + 1;
    uVar4 = uVar4 + 0x10;
  } while (uVar12 != uVar11);
  iVar7 = *(int *)(iVar7 + 4);
  if (iVar16 == iVar7) goto code_r0x0c53ba8e;
  goto code_r0x0c53ba50;
}


