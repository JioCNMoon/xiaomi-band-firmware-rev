// FUN_0c53b610 @ 0xc53b610  (thumb)

void FUN_0c53b610(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int *unaff_r6;
  int *piVar18;
  int iVar19;
  int unaff_r7;
  undefined4 *puVar20;
  int iVar21;
  uint uStack_a0;
  uint auStack_9c [2];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  
  param_3 = param_3 * -0x80000000;
  puVar20 = *(undefined4 **)(unaff_r7 + 0xc);
  puVar11 = (undefined4 *)*unaff_r6;
  uVar2 = (uint)*(ushort *)((int)puVar20 + 6);
  *(ushort *)(unaff_r6[1] + 0x3a) = *(ushort *)((int)puVar20 + 6);
  puVar3 = puRam20119b4c;
  iVar7 = iRam20119b48;
  uStack_94 = *puVar20;
  uStack_88 = ((undefined4 *)puVar20[1])[1];
  uStack_90 = *puVar11;
  uStack_8c = puVar11[1];
  if (uVar2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f764,0x2cb47da8);
    return;
  }
  switch(*(undefined1 *)(uVar2 + 0xc)) {
  case 0:
    uVar4 = *puRam20119b4c;
    if (param_3 == 4) {
      uVar13 = *(uint *)(iRam20119b48 + 0x9c);
      uVar12 = uVar4 + 1;
      if (uVar12 < uVar13) {
        iVar7 = *(int *)(iRam20119b48 + 0xa0) + uVar4 * 0x41;
        do {
          if (*(char *)(iVar7 + 0x81) == '\0') {
            if (uVar13 <= uVar12) {
              return;
            }
            goto code_r0x0c53b76e;
          }
          uVar12 = uVar12 + 1;
          iVar7 = iVar7 + 0x41;
        } while (uVar12 < uVar13);
      }
    }
    else {
      uVar12 = uVar4 - 1;
      if (-1 < (int)uVar12) {
        iVar7 = *(int *)(iRam20119b48 + 0xa0) + uVar4 * 0x41;
        do {
          if (*(char *)(iVar7 + -1) == '\0') goto code_r0x0c53b76e;
          uVar12 = uVar12 - 1;
          iVar7 = iVar7 + -0x41;
        } while (uVar12 != 0xffffffff);
      }
    }
    break;
  case 1:
    uVar2 = 0;
    auStack_9c[0] = 0;
    puVar3 = (uint *)FUN_0c9d6acc(iRam20119b44,auStack_9c,*(undefined4 *)puVar20[1]);
    if (auStack_9c[0] == 0) {
      return;
    }
    if (puVar3 == (uint *)0x0) {
      return;
    }
    if (0 < (int)auStack_9c[0]) {
      puVar9 = puVar3 + -1;
      do {
        puVar9 = puVar9 + 1;
        if (puRam20119b4c[4] == *puVar9) {
          if ((int)uVar2 < (int)auStack_9c[0]) {
            if (param_3 == 4) {
              iVar7 = uVar2 + 1;
              if ((int)auStack_9c[0] <= iVar7) {
                iVar7 = auStack_9c[0] - 1;
              }
              puVar3 = puVar3 + iVar7;
            }
            else if (uVar2 != 0) {
              puVar3 = puVar3 + (uVar2 - 1);
            }
          }
          break;
        }
        uVar2 = uVar2 + 1;
      } while (auStack_9c[0] != uVar2);
    }
    puRam20119b4c[4] = *puVar3;
    puRam20119b4c[3] = auStack_9c[0];
    FUN_0c9d6220(iRam20119b44,puRam20119b4c);
    FUN_0c9d5a88(iRam20119b44);
code_r0x0c53bbc8:
    FUN_0c9d5abc(iRam20119b44);
    FUN_0c9d5a88(iRam20119b44);
    goto code_r0x0c53b6d6;
  case 2:
    if (*(int *)(uVar2 + 0x18) == 0) {
      uVar8 = 0x2cbcd05c;
    }
    else {
      iVar7 = *(int *)(uVar2 + 0x4c);
      if (iVar7 != 0) {
        uVar4 = *(uint *)(uVar2 + 0x30);
        if (param_3 == 4) {
          uVar4 = uVar4 + 1;
          if (*(uint *)(iVar7 + 0xc) <= uVar4) {
            uVar4 = *(uint *)(iVar7 + 0xc) - 1;
            iVar17 = uVar4 * 4;
            goto code_r0x0c53bbf8;
          }
        }
        else if (param_3 == 8) {
          if (uVar4 == 0) {
            iVar17 = 0;
            goto code_r0x0c53bbf8;
          }
          uVar4 = uVar4 - 1;
        }
        iVar17 = uVar4 << 2;
code_r0x0c53bbf8:
        *(uint *)(uVar2 + 0x30) = uVar4;
        puVar3 = puRam20119b4c;
        uVar4 = *(uint *)(*(int *)(iVar7 + 0x10) + iVar17);
        *(uint *)(uVar2 + 0x44) = uVar4;
        iVar7 = iRam20119b44;
        puVar3[0x13] = uVar4;
        FUN_0c9d6a2c(iVar7,uVar2 + 0x38);
        FUN_0c53a7c0(uVar2,2);
        FUN_0c9d62e4(iRam20119b44);
        return;
      }
      uVar8 = 0x2cbcce24;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f56c,uVar8);
    break;
  case 3:
    uVar4 = puRam20119b4c[2];
    if (param_3 == 4) {
      uVar4 = uVar4 + 1;
      if (puRam20119b4c[1] <= uVar4) {
        uVar4 = puRam20119b4c[1] - 1;
      }
    }
    else if ((param_3 == 8) && (uVar4 != 0)) {
      uVar4 = uVar4 - 1;
    }
    if (*(uint *)(uVar2 + 0x208) == uVar4) {
      FUN_0c130d20(3,0x2cbcd08c,0x2cbcc0bc,0x2cd2f538,uVar4);
      return;
    }
    *(uint *)(uVar2 + 0x208) = uVar4;
    puVar3[2] = uVar4;
    FUN_0c9d6a54(iRam20119b44,uVar4);
    iVar7 = FUN_0c9d6ba4(iRam20119b44,*puRam20119b4c,&UNK_0c5f9c8d,uVar2);
    if (iVar7 < 0) {
      FUN_0c130d20(3,0x2cbcd0a8,0x2cbcc0bc,0x2cd2f538);
      return;
    }
    if (*(char *)(uVar2 + 0x10) != '\0') {
      FUN_0c53a7c0(uVar2,2);
    }
    if (*(char *)(uVar2 + 0x15) != '\0') {
      FUN_0c53a7c0(uVar2,7);
    }
    if (*(char *)(uVar2 + 0x12) != '\0') {
      FUN_0c53a7c0(uVar2,4);
    }
    if (*(char *)(uVar2 + 0x13) != '\0') {
      FUN_0c53a7c0(uVar2,5);
    }
code_r0x0c53b6d6:
    FUN_0c9d62e4(iRam20119b44);
    break;
  case 4:
    if (*(int *)(uVar2 + 0x94) == 0) {
      uVar8 = 0x2cbcd074;
    }
    else {
      iVar7 = *(int *)(uVar2 + 200);
      if (iVar7 != 0) {
        uVar4 = *(uint *)(uVar2 + 0xac);
        if (param_3 == 4) {
          uVar4 = uVar4 + 1;
          if (*(uint *)(iVar7 + 0xc) <= uVar4) {
            uVar4 = *(uint *)(iVar7 + 0xc) - 1;
            iVar17 = uVar4 * 4;
            goto code_r0x0c53bc46;
          }
        }
        else if (param_3 == 8) {
          if (uVar4 == 0) {
            iVar17 = 0;
            goto code_r0x0c53bc46;
          }
          uVar4 = uVar4 - 1;
        }
        iVar17 = uVar4 << 2;
code_r0x0c53bc46:
        *(uint *)(uVar2 + 0xac) = uVar4;
        puVar3 = puRam20119b4c;
        iVar16 = iRam20119b44;
        uVar4 = *(uint *)(*(int *)(iVar7 + 0x10) + iVar17);
        *(uint *)(uVar2 + 0xc0) = uVar4;
        puVar3[0x18] = uVar4;
        FUN_0c9d6a2c(iVar16,uVar2 + 0xb4);
        FUN_0c53a7c0(uVar2,4);
        return;
      }
      uVar8 = 0x2cbcce24;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f554,uVar8);
    break;
  case 5:
    iVar7 = *(int *)(uVar2 + 0x194);
    iVar17 = *(int *)(iVar7 + 4);
    if (iVar7 == iVar17) {
      return;
    }
    iVar16 = *(int *)(iVar17 + 0x2c);
    if (iVar16 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f500,0x2cbcd0c4);
      return;
    }
    uVar4 = *(uint *)(iVar17 + 0x10);
    if (param_3 == 4) {
      uVar4 = uVar4 + 1;
      if (uVar4 < *(uint *)(iVar16 + 0xc)) goto code_r0x0c53bc8e;
      uVar4 = *(uint *)(iVar16 + 0xc) - 1;
      iVar21 = uVar4 * 4;
    }
    else {
      if (param_3 == 8) {
        if (uVar4 == 0) {
          iVar21 = 0;
          goto code_r0x0c53bc92;
        }
        uVar4 = uVar4 - 1;
      }
code_r0x0c53bc8e:
      iVar21 = uVar4 << 2;
    }
code_r0x0c53bc92:
    iVar19 = 0;
    while( true ) {
      if (iVar16 != 0) {
        if (uVar4 < *(uint *)(iVar16 + 0xc)) {
          *(uint *)(iVar17 + 0x10) = uVar4;
          puVar3 = puRam20119b4c;
          uVar8 = *(undefined4 *)(*(int *)(iVar16 + 0x10) + iVar21);
          *(undefined4 *)(iVar17 + 0x24) = uVar8;
          *(undefined4 *)(puVar3[0x1c] + iVar19 + 0xc) = uVar8;
        }
        FUN_0c9d6a2c(iRam20119b44,iVar17 + 0x18);
        iVar7 = *(int *)(uVar2 + 0x194);
      }
      iVar17 = *(int *)(iVar17 + 4);
      iVar19 = iVar19 + 0x10;
      if (iVar17 == iVar7) break;
      iVar16 = *(int *)(iVar17 + 0x2c);
    }
    FUN_0c53a7c0(uVar2,5);
    break;
  case 6:
    uVar2 = (uint)(byte)puRam20119b4c[5];
    uVar4 = *(uint *)(iRam20119b48 + 0xa4);
    if (uVar2 == 0) {
code_r0x0c53b6f6:
      if (param_3 == 4) {
        uVar2 = uVar2 + 1;
      }
      else {
code_r0x0c53b6fc:
        uVar2 = uVar2 - 1;
      }
      if ((int)uVar2 < (int)uVar4) {
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
        goto code_r0x0c53b70e;
      }
    }
    else {
      if (*(int *)(iRam20119b48 + 0xa8) == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f754,0x2cbccc70);
        uVar2 = 0xffffffff;
        uVar4 = *(uint *)(iVar7 + 0xa4);
        goto code_r0x0c53b6f6;
      }
      if (0 < (int)uVar4) {
        uVar2 = 0;
        puVar9 = (uint *)(*(int *)(iRam20119b48 + 0xa8) + -4);
        do {
          puVar9 = puVar9 + 1;
          if (puRam20119b4c[6] == *puVar9) goto code_r0x0c53b6f6;
          uVar2 = uVar2 + 1;
        } while (uVar2 != uVar4);
        uVar2 = 0xffffffff;
        goto code_r0x0c53b6f6;
      }
      if (param_3 != 4) {
        uVar2 = 0xffffffff;
        goto code_r0x0c53b6fc;
      }
    }
    iVar17 = iRam20119b44;
    uVar2 = uVar4 - 1;
    if (uVar4 != 0) {
code_r0x0c53b70e:
      iVar17 = iRam20119b44;
      *(undefined1 *)(puVar3 + 5) = 1;
      puVar3[6] = *(uint *)(*(int *)(iVar7 + 0xa8) + uVar2 * 4);
      FUN_0c9d69f0(iVar17,1,*(undefined4 *)(*(int *)(iVar7 + 0xa8) + uVar2 * 4));
      return;
    }
    *(undefined1 *)(puVar3 + 5) = 0;
    FUN_0c9d69f0(iVar17,0);
  }
  return;
code_r0x0c53b76e:
  if (uVar4 == uVar12) {
    return;
  }
  *puRam20119b4c = uVar12;
  uStack_a0 = 0;
  auStack_9c[0] = 0;
  iVar7 = FUN_0c538e78(&uStack_a0,auStack_9c);
  if (((int)uStack_a0 < 1) || (iVar7 == 0)) {
    *(undefined1 *)(uVar2 + 0xf) = 0;
    *(undefined1 *)(uVar2 + 0x11) = 0;
  }
  else {
    iVar17 = *(int *)(uVar2 + 4);
    *(undefined1 *)(uVar2 + 0x11) = 0;
    *(undefined1 *)(uVar2 + 0xf) = 1;
    if (iVar17 == 0) {
      FUN_0c53984c(uRam20119b34,uVar2);
      iVar17 = *(int *)(uVar2 + 4);
    }
    func_0x0c4c7c08(iVar17,0);
    FUN_0c531a1c(*(undefined4 *)(uVar2 + 4),iVar7,uStack_a0);
    FUN_0c531a74(*(undefined4 *)(uVar2 + 4),auStack_9c[0]);
    aod_alarm_cb(iVar7);
    puRam20119b4c[3] = uStack_a0;
  }
  FUN_0c9d6220(iRam20119b44,puRam20119b4c);
  if ((*(char *)(iRam20119b48 + 0x93) != '\0') &&
     ((puRam20119b4c[9] != 0 || (puRam20119b4c[0xb] != 0)))) {
    FUN_0c9d630c(iRam20119b44);
  }
  if ((*(char *)(iRam20119b48 + 0x99) != '\0') && (puRam20119b4c[0xd] != 0)) {
    FUN_0c9d6574(iRam20119b44);
  }
  iVar7 = FUN_0c53a22c(iRam20119b44,uVar4,2,uVar2 + 0x20);
  *(byte *)(uVar2 + 0x10) = (byte)~(byte)((uint)iVar7 >> 0x18) >> 7;
  if ((-1 < iVar7) && (*(char *)(uVar2 + 0x11) == '\0')) {
    uVar10 = 0;
    if (*(int *)(uVar2 + 0x4c) != 0) {
      uVar13 = *(uint *)(*(int *)(uVar2 + 0x4c) + 0x14);
      uVar12 = uVar13;
      if (uVar13 < 2) {
        uVar12 = 0;
      }
      uVar10 = (undefined1)uVar12;
      if (1 < uVar13) {
        uVar10 = 1;
      }
    }
    *(undefined1 *)(uVar2 + 0x11) = uVar10;
  }
  iVar7 = FUN_0c53a22c(iRam20119b44,uVar4,4,uVar2 + 0x9c);
  *(byte *)(uVar2 + 0x12) = (byte)~(byte)((uint)iVar7 >> 0x18) >> 7;
  if ((-1 < iVar7) && (*(char *)(uVar2 + 0x11) == '\0')) {
    uVar10 = 0;
    if (*(int *)(uVar2 + 200) != 0) {
      uVar13 = *(uint *)(*(int *)(uVar2 + 200) + 0x14);
      uVar12 = uVar13;
      if (uVar13 < 2) {
        uVar12 = 0;
      }
      uVar10 = (undefined1)uVar12;
      if (1 < uVar13) {
        uVar10 = 1;
      }
    }
    *(undefined1 *)(uVar2 + 0x11) = uVar10;
  }
  iVar7 = iRam20119b44;
  uVar12 = *puRam20119b4c;
  iVar17 = async_complete_screen_state_change(1,8);
  if (iVar17 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f678,0x2cbccfb8);
    iVar17 = *(int *)(uVar2 + 0x118);
code_r0x0c53c07a:
    *(undefined1 *)(uVar2 + 0x15) = 0;
    if (iVar17 != 0) {
code_r0x0c53c086:
      iVar7 = *(int *)(iVar17 + 4);
      if (iVar7 != iVar17) goto code_r0x0c53b8f6;
      goto code_r0x0c53bda0;
    }
  }
  else {
    *(int *)iVar17 = iVar17;
    *(int *)(iVar17 + 4) = iVar17;
    iVar7 = FUN_0c9d6ba4(iVar7,uVar12,&UNK_0c5f9df1,iVar17);
    if (iVar7 < 0) {
      FUN_0c130d20(3,0x2cbccfc4,0x2cbcc0bc,0x2cd2f678,uVar12);
      iVar17 = *(int *)(uVar2 + 0x118);
      goto code_r0x0c53c07a;
    }
    piVar14 = *(int **)(uVar2 + 0x118);
    if (piVar14 != (int *)0x0) {
      if (piVar14 != (int *)piVar14[1]) {
        do {
          piVar18 = (int *)*piVar14;
          if (piVar18 == piVar14) goto code_r0x0c53c14c;
          iVar7 = *piVar18;
          *(int *)piVar18[1] = iVar7;
          *(int *)(iVar7 + 4) = piVar18[1];
          *piVar18 = 0;
          piVar18[1] = 0;
          FUN_0c539388(uVar4,piVar18);
          if ((undefined4 *)piVar18[0xb] != (undefined4 *)0x0) {
            if (iRam20119b44 == 0) {
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
            }
            else {
              FUN_0c9d6b7c(iRam20119b44,uVar4,*(undefined4 *)piVar18[0xb]);
            }
          }
          aod_alarm_cb(piVar18);
          piVar14 = *(int **)(uVar2 + 0x118);
        } while (piVar14 != (int *)piVar14[1]);
      }
      aod_alarm_cb();
      *(undefined4 *)(uVar2 + 0x118) = 0;
    }
    iVar7 = *(int *)(iVar17 + 4);
    if (iVar17 == iVar7) {
      FUN_0c130d20(3,0x2cbccff0,0x2cbcc0bc,0x2cd2f678,uVar12);
      *(int *)(uVar2 + 0x118) = iVar17;
      *(undefined1 *)(uVar2 + 0x15) = 0;
      goto code_r0x0c53c086;
    }
    *(int *)(uVar2 + 0x118) = iVar17;
    *(undefined1 *)(uVar2 + 0x15) = 1;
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
    } while (iVar7 != iVar17);
code_r0x0c53bda0:
    cVar5 = '\0';
code_r0x0c53b90e:
    *(char *)(uVar2 + 0x15) = cVar5;
    iVar7 = *(int *)(iVar17 + 4);
    if (iVar7 != iVar17) {
      cVar5 = *(char *)(uVar2 + 0x11);
code_r0x0c53b91a:
      if (cVar5 == '\0') {
        do {
          if (iVar7 == 0) {
            *(undefined1 *)(uVar2 + 0x11) = 0;
            iVar7 = iRam00000004;
          }
          else {
            if (*(int *)(iVar7 + 0x2c) != 0) goto code_r0x0c53bd7a;
            *(undefined1 *)(uVar2 + 0x11) = 0;
            iVar7 = *(int *)(iVar7 + 4);
          }
          if (iVar17 == iVar7) goto code_r0x0c53b92c;
        } while( true );
      }
      for (iVar7 = *(int *)(iVar7 + 4); iVar7 != iVar17; iVar7 = *(int *)(iVar7 + 4)) {
      }
    }
  }
code_r0x0c53b92c:
  iVar7 = iRam20119b44;
  uVar12 = *puRam20119b4c;
  iVar17 = async_complete_screen_state_change(1,8);
  if (iVar17 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f640,0x2cbccfb8);
    iVar17 = *(int *)(uVar2 + 0x194);
code_r0x0c53c0e4:
    *(undefined1 *)(uVar2 + 0x13) = 0;
    if (iVar17 == 0) goto code_r0x0c53b9f6;
code_r0x0c53c0c4:
    iVar7 = *(int *)(iVar17 + 4);
    if (iVar7 != iVar17) goto code_r0x0c53b9c8;
  }
  else {
    *(int *)iVar17 = iVar17;
    *(int *)(iVar17 + 4) = iVar17;
    iVar7 = FUN_0c9d6ba4(iVar7,uVar12,&UNK_0c5f9f79,iVar17);
    if (iVar7 < 0) {
      FUN_0c130d20(3,0x2cbccfc4,0x2cbcc0bc,0x2cd2f640,uVar12);
      iVar17 = *(int *)(uVar2 + 0x194);
      goto code_r0x0c53c0e4;
    }
    piVar14 = *(int **)(uVar2 + 0x194);
    if (piVar14 != (int *)0x0) {
      if ((int *)piVar14[1] != piVar14) {
        do {
          piVar18 = (int *)*piVar14;
          if (piVar18 == piVar14) {
code_r0x0c53c14c:
            FUN_0c539388(uVar4,0);
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc53c158);
            (*pcVar1)();
          }
          iVar7 = *piVar18;
          *(int *)piVar18[1] = iVar7;
          *(int *)(iVar7 + 4) = piVar18[1];
          *piVar18 = 0;
          piVar18[1] = 0;
          FUN_0c539388(uVar4,piVar18);
          if ((undefined4 *)piVar18[0xb] != (undefined4 *)0x0) {
            if (iRam20119b44 == 0) {
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
            }
            else {
              FUN_0c9d6b7c(iRam20119b44,uVar4,*(undefined4 *)piVar18[0xb]);
            }
          }
          aod_alarm_cb(piVar18);
          piVar14 = *(int **)(uVar2 + 0x194);
        } while (piVar14 != (int *)piVar14[1]);
      }
      aod_alarm_cb();
      *(undefined4 *)(uVar2 + 0x194) = 0;
    }
    iVar7 = *(int *)(iVar17 + 4);
    if (iVar17 == iVar7) {
      FUN_0c130d20(3,0x2cbcd020,0x2cbcc0bc,0x2cd2f640,uVar12);
      *(int *)(uVar2 + 0x194) = iVar17;
      *(undefined1 *)(uVar2 + 0x13) = 0;
      goto code_r0x0c53c0c4;
    }
    *(int *)(uVar2 + 0x194) = iVar17;
    *(undefined1 *)(uVar2 + 0x13) = 1;
code_r0x0c53b9c8:
    do {
      if (((iVar7 != 0) && (*(int *)(iVar7 + 0x2c) != 0)) && (1 < *(uint *)(iVar7 + 0x14))) {
        uVar10 = 1;
        goto code_r0x0c53b9de;
      }
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar7 != iVar17);
  }
  uVar10 = 0;
code_r0x0c53b9de:
  *(undefined1 *)(uVar2 + 0x13) = uVar10;
  iVar7 = *(int *)(iVar17 + 4);
  if (iVar7 != iVar17) {
    cVar5 = *(char *)(uVar2 + 0x11);
code_r0x0c53b9ea:
    if (cVar5 == '\0') {
      do {
        if (iVar7 == 0) {
          *(undefined1 *)(uVar2 + 0x11) = 0;
          iVar7 = iRam00000004;
        }
        else {
          if (*(int *)(iVar7 + 0x2c) != 0) goto code_r0x0c53bd4e;
          *(undefined1 *)(uVar2 + 0x11) = 0;
          iVar7 = *(int *)(iVar7 + 4);
        }
        if (iVar7 == iVar17) goto code_r0x0c53b9f6;
      } while( true );
    }
    do {
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar17 != iVar7);
  }
code_r0x0c53b9f6:
  if ((*(char *)(iRam20119b48 + 0x93) != '\0') || (puRam20119b4c[1] < 2)) {
    *(undefined1 *)(iRam20119b58 + 0x11) = 0;
  }
  if (*(char *)(uVar2 + 0x10) != '\0') {
    FUN_0c9d6a2c(iRam20119b44,uVar2 + 0x38);
    FUN_0c53a7c0(uVar2,2);
    puVar3 = puRam20119b4c;
    uVar4 = *(uint *)(uVar2 + 0x3c);
    uVar12 = *(uint *)(uVar2 + 0x40);
    uVar13 = *(uint *)(uVar2 + 0x44);
    puRam20119b4c[0x10] = *(uint *)(uVar2 + 0x38);
    puVar3[0x11] = uVar4;
    puVar3[0x12] = uVar12;
    puVar3[0x13] = uVar13;
  }
  if (*(char *)(uVar2 + 0x12) != '\0') {
    FUN_0c9d6a2c(iRam20119b44,uVar2 + 0xb4);
    FUN_0c53a7c0(uVar2,4);
    puVar3 = puRam20119b4c;
    uVar4 = *(uint *)(uVar2 + 0xb8);
    uVar12 = *(uint *)(uVar2 + 0xbc);
    uVar13 = *(uint *)(uVar2 + 0xc0);
    puRam20119b4c[0x15] = *(uint *)(uVar2 + 0xb4);
    puVar3[0x16] = uVar4;
    puVar3[0x17] = uVar12;
    puVar3[0x18] = uVar13;
  }
  if (*(char *)(uVar2 + 0x15) != '\0') {
    iVar7 = *(int *)(*(int *)(uVar2 + 0x118) + 4);
    if (*(int *)(uVar2 + 0x118) != iVar7) {
      do {
        FUN_0c9d6a2c(iRam20119b44,iVar7 + 0x18);
        puVar3 = puRam20119b4c;
        iVar7 = *(int *)(iVar7 + 4);
        iVar17 = *(int *)(uVar2 + 0x118);
      } while (iVar7 != iVar17);
      iVar7 = *(int *)(iVar17 + 4);
joined_r0x0c53ba4a:
      if (iVar17 != iVar7) {
        uVar4 = puVar3[0x19];
code_r0x0c53ba50:
        if (uVar4 != 0) goto code_r0x0c53ba56;
        for (iVar7 = *(int *)(iVar7 + 4); iVar17 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
        }
      }
    }
code_r0x0c53ba8e:
    FUN_0c53a7c0(uVar2,7);
  }
  if (*(char *)(uVar2 + 0x13) != '\0') {
    iVar17 = *(int *)(uVar2 + 0x194);
    iVar7 = *(int *)(iVar17 + 4);
    if (iVar17 == iVar7) {
      if (puRam20119b4c[0x1b] != 0) goto code_r0x0c53bac8;
    }
    else {
      do {
        FUN_0c9d6a2c(iRam20119b44,iVar7 + 0x18);
        iVar7 = *(int *)(iVar7 + 4);
        iVar17 = *(int *)(uVar2 + 0x194);
      } while (iVar7 != iVar17);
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
      iVar7 = *(int *)(iVar17 + 4);
      if (iVar17 != iVar7) {
        uVar4 = 0;
        iVar16 = iVar7;
        do {
          iVar16 = *(int *)(iVar16 + 4);
          uVar4 = uVar4 + 1;
        } while (iVar17 != iVar16);
        puVar20 = (undefined4 *)async_complete_screen_state_change(uVar4,0x10);
        puVar11 = puVar20;
        if (puVar20 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f608,0x2cbcd050);
        }
        else {
          do {
            uVar8 = *(undefined4 *)(iVar7 + 0x1c);
            uVar6 = *(undefined4 *)(iVar7 + 0x20);
            uVar15 = *(undefined4 *)(iVar7 + 0x24);
            *puVar11 = *(undefined4 *)(iVar7 + 0x18);
            puVar11[1] = uVar8;
            puVar11[2] = uVar6;
            puVar11[3] = uVar15;
            iVar7 = *(int *)(iVar7 + 4);
            puVar11 = puVar11 + 4;
          } while (iVar17 != iVar7);
          puVar3[0x1b] = uVar4;
          puVar3[0x1c] = (uint)puVar20;
        }
      }
    }
    iVar7 = *(int *)(uVar2 + 0x18c);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4c81e0(uRam20119b40,0);
      chartDataSetsParse();
      func_0x0c4c83f8(iVar7,0);
      func_0x0c4c8960(iVar7,1);
      func_0x0c4c8628(iVar7,0x200007d1);
      func_0x0c4c8960(iVar7,0x4000);
      *(int *)(uVar2 + 0x18c) = iVar7;
      if (iVar7 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5f8,0x2cbccef8);
        goto code_r0x0c53bb50;
      }
    }
    func_0x0c4c8a30(iVar7);
    iVar7 = *(int *)(*(int *)(uVar2 + 0x194) + 4);
    if (*(int *)(uVar2 + 0x194) != iVar7) {
      do {
        FUN_0c53a3c4(*(undefined4 *)(uVar2 + 0x18c),iVar7);
        iVar7 = *(int *)(iVar7 + 4);
      } while (iVar7 != *(int *)(uVar2 + 0x194));
    }
  }
code_r0x0c53bb50:
  FUN_0c53886c(uRam20119b34,uVar2);
  goto code_r0x0c53bbc8;
code_r0x0c53bd7a:
  cVar5 = 1 < *(uint *)(*(int *)(iVar7 + 0x2c) + 0x14);
  *(char *)(uVar2 + 0x11) = cVar5;
  iVar7 = *(int *)(iVar7 + 4);
  if (iVar7 == iVar17) goto code_r0x0c53b92c;
  goto code_r0x0c53b91a;
code_r0x0c53bd4e:
  cVar5 = 1 < *(uint *)(*(int *)(iVar7 + 0x2c) + 0x14);
  *(char *)(uVar2 + 0x11) = cVar5;
  iVar7 = *(int *)(iVar7 + 4);
  if (iVar7 == iVar17) goto code_r0x0c53b9f6;
  goto code_r0x0c53b9ea;
code_r0x0c53ba56:
  uVar13 = 0;
  uVar12 = puVar3[0x1a];
  do {
    if (*(int *)(uVar12 + 8) == *(int *)(iVar7 + 0x20)) {
      FUN_0c5339c0(uVar12,iVar7 + 0x18);
      iVar7 = *(int *)(iVar7 + 4);
      goto joined_r0x0c53ba4a;
    }
    uVar13 = uVar13 + 1;
    uVar12 = uVar12 + 0x10;
  } while (uVar13 != uVar4);
  iVar7 = *(int *)(iVar7 + 4);
  if (iVar17 == iVar7) goto code_r0x0c53ba8e;
  goto code_r0x0c53ba50;
}


