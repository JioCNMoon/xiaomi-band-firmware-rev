// FUN_0c35dc58 @ 0xc35dc58  (thumb)

undefined4 FUN_0c35dc58(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *unaff_r4;
  uint unaff_r6;
  uint uVar9;
  uint uVar10;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar11;
  uint uVar12;
  bool in_ZR;
  bool in_CY;
  bool bVar13;
  
  if (!in_CY || in_ZR) {
    iVar2 = 6;
  }
  else if (param_4 < 10000000) {
    iVar2 = 7;
  }
  else if (param_4 < 100000000) {
    iVar2 = 8;
  }
  else {
    iVar2 = 9;
  }
  unaff_r7[0x11] = 0;
  do {
    switch(iVar2) {
    case 2:
      uVar8 = 10;
      break;
    case 3:
      uVar8 = 100;
      break;
    case 4:
      uVar8 = 1000;
      break;
    case 5:
      uVar8 = 10000;
      break;
    case 6:
      uVar8 = 100000;
      break;
    case 7:
      uVar8 = 1000000;
      break;
    case 8:
      uVar8 = 10000000;
      break;
    case 9:
      uVar8 = 100000000;
      break;
    default:
      uVar7 = param_4;
      param_4 = 0;
      goto LAB_0c35dd02;
    }
    uVar7 = param_4 / uVar8;
    param_4 = param_4 - uVar8 * uVar7;
LAB_0c35dd02:
    if ((uVar7 != 0) || (unaff_r7[0x11] != 0)) {
      iVar6 = unaff_r7[0x11];
      unaff_r4[iVar6] = (char)uVar7 + '0';
      unaff_r7[0x11] = iVar6 + 1;
    }
    uVar7 = param_4 << (unaff_r6 & 0xff);
    uVar8 = uVar7 + param_2;
    uVar7 = unaff_r11 +
            (param_4 << (unaff_r6 - 0x20 & 0xff) | param_4 >> (0x20 - unaff_r6 & 0xff)) +
            (uint)CARRY4(uVar7,param_2);
    iVar2 = iVar2 + -1;
    if (uVar7 < unaff_r9 || unaff_r9 - uVar7 < (uint)(uVar8 <= unaff_r10)) {
      unaff_r7[0xf] = unaff_r7[0xf] + iVar2;
      uVar3 = *(uint *)(iVar2 * 4 + 0x2c70fc18);
      uVar11 = uVar3 << (unaff_r6 - 0x20 & 0xff) | uVar3 >> (0x20 - unaff_r6 & 0xff);
      uVar5 = unaff_r8 - uVar8;
      iVar6 = (*unaff_r7 - uVar7) - (uint)(unaff_r8 < uVar8);
      iVar2 = unaff_r7[0x11];
      uVar3 = uVar3 << (unaff_r6 & 0xff);
      goto LAB_0c35dd72;
    }
  } while (iVar2 != 0);
  iVar2 = 0;
  do {
    iVar6 = iVar2;
    uVar7 = (uint)((ulonglong)param_2 * 10);
    uVar3 = unaff_r11 * 10 + (int)((ulonglong)param_2 * 10 >> 0x20);
    uVar1 = (ulonglong)unaff_r10;
    unaff_r10 = (uint)(uVar1 * 10);
    unaff_r9 = (int)(uVar1 * 10 >> 0x20) + unaff_r9 * 10;
    uVar8 = uVar7 >> (unaff_r6 & 0xff) | uVar3 << (0x20 - unaff_r6 & 0xff) |
            uVar3 >> (unaff_r6 - 0x20 & 0xff);
    if (((uVar8 & 0xff) != 0) || (unaff_r7[0x11] != 0)) {
      iVar2 = unaff_r7[0x11];
      unaff_r4[iVar2] = (char)uVar8 + '0';
      unaff_r7[0x11] = iVar2 + 1;
    }
    iVar2 = iVar6 + -1;
    param_2 = uVar7 & unaff_r7[2];
    unaff_r11 = unaff_r7[1] & uVar3;
  } while (unaff_r9 < unaff_r11 || unaff_r11 - unaff_r9 < (uint)(unaff_r10 <= param_2));
  unaff_r7[0xf] = unaff_r7[0xf] + iVar2;
  if (iVar6 + 7 < 0 == SCARRY4(iVar2,8)) {
    uVar7 = *(uint *)(iVar2 * -4 + 0x2c70fc18);
  }
  else {
    uVar7 = 0;
  }
  iVar2 = unaff_r7[0x11];
  uVar8 = (uint)((ulonglong)(uint)unaff_r7[0xb] * (ulonglong)uVar7);
  uVar3 = (int)((ulonglong)(uint)unaff_r7[0xb] * (ulonglong)uVar7 >> 0x20) + uVar7 * unaff_r7[7];
  uVar7 = unaff_r10 - param_2;
  for (uVar5 = (unaff_r9 - unaff_r11) - (uint)(unaff_r10 < param_2);
      (unaff_r11 <= uVar3 && (uint)(uVar8 <= param_2) <= unaff_r11 - uVar3 &&
      ((uint)unaff_r7[0xe] < uVar5 || uVar5 - unaff_r7[0xe] < (uint)((uint)unaff_r7[0xc] <= uVar7)))
      ; uVar5 = (uVar5 - iVar6) - (uint)bVar13) {
    bVar13 = CARRY4(unaff_r7[0xc],param_2);
    param_2 = unaff_r7[0xc] + param_2;
    unaff_r11 = unaff_r7[0xe] + unaff_r11 + bVar13;
    if (uVar3 < unaff_r11 || unaff_r11 - uVar3 < (uint)(uVar8 <= param_2)) {
      unaff_r7[0xb] = param_2 - uVar8;
      unaff_r7[9] = (unaff_r11 - uVar3) - (uint)(param_2 < uVar8);
      uVar11 = uVar5 + ((uVar3 - unaff_r9) - (uint)(uVar8 < unaff_r10)) +
                       (uint)CARRY4(uVar8 - unaff_r10,uVar7);
      if (uVar11 < (uint)unaff_r7[9] ||
          unaff_r7[9] - uVar11 < (uint)((uVar8 - unaff_r10) + uVar7 <= (uint)unaff_r7[0xb])) break;
    }
    bVar13 = uVar7 < (uint)unaff_r7[0xc];
    uVar7 = uVar7 - unaff_r7[0xc];
    iVar6 = unaff_r7[0xe];
    unaff_r4[iVar2 + -1] = unaff_r4[iVar2 + -1] + -1;
  }
LAB_0c35ddde:
  iVar2 = unaff_r7[0x11] + unaff_r7[0xf];
  if ((unaff_r7[0xf] < 0) || (0x15 < iVar2)) {
    if (iVar2 - 1U < 0x15) {
      func_0x0c434b28(unaff_r4 + iVar2 + 1,unaff_r4 + iVar2,-unaff_r7[0xf]);
      unaff_r4[iVar2] = 0x2e;
      if (-1 < unaff_r7[0x10] + unaff_r7[0xf]) {
        puVar4 = unaff_r4 + unaff_r7[0x11] + 1;
        goto LAB_0c35da04;
      }
      for (iVar6 = unaff_r7[0x10] + iVar2; iVar2 + 1 < iVar6; iVar6 = iVar6 + -1) {
        if (unaff_r4[iVar6] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35de0a;
    }
    if (5 < iVar2 + 5U) {
      if (iVar2 + unaff_r7[0x10] < 0 == SBORROW4(iVar2,-unaff_r7[0x10])) {
        puVar4 = unaff_r4 + 2;
        if (unaff_r7[0x11] == 1) {
          unaff_r4[1] = 0x65;
        }
        else {
          func_0x0c434b28(puVar4,unaff_r4 + 1,unaff_r7[0x11] + -1);
          unaff_r4[1] = 0x2e;
          iVar6 = unaff_r7[0x11];
          unaff_r4[unaff_r7[0x11] + 1] = 0x65;
          puVar4 = unaff_r4 + iVar6 + 2;
        }
        puVar4 = (undefined1 *)FUN_0c35b284(iVar2 - 1U,puVar4);
        goto LAB_0c35da04;
      }
      *unaff_r4 = 0x30;
      unaff_r4[1] = 0x2e;
      unaff_r4[2] = 0x30;
LAB_0c35dffa:
      puVar4 = unaff_r4 + 3;
      goto LAB_0c35da04;
    }
    func_0x0c434b28(unaff_r4 + (2 - iVar2));
    unaff_r4[1] = 0x2e;
    *unaff_r4 = 0x30;
    for (puVar4 = unaff_r4 + 2; unaff_r4 + (2 - iVar2) != puVar4; puVar4 = puVar4 + 1) {
      *puVar4 = 0x30;
    }
    iVar6 = unaff_r7[0x10];
    if (iVar6 + unaff_r7[0xf] < 0 != SBORROW4(iVar6,-unaff_r7[0xf])) {
      for (iVar6 = iVar6 + 1; iVar6 != 2; iVar6 = iVar6 + -1) {
        if (unaff_r4[iVar6] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35dffa;
    }
    iVar2 = (2 - iVar2) + unaff_r7[0x11];
  }
  else {
    while (unaff_r7[0x11] < iVar2) {
      iVar6 = unaff_r7[0x11];
      unaff_r4[iVar6] = 0x30;
      unaff_r7[0x11] = iVar6 + 1;
    }
    unaff_r4[iVar2] = 0x2e;
    unaff_r4[iVar2 + 1] = 0x30;
LAB_0c35de0a:
    iVar2 = iVar2 + 2;
  }
  puVar4 = unaff_r4 + iVar2;
LAB_0c35da04:
  FUN_0c355148(*(undefined4 *)unaff_r7[10],0x19 - ((int)puVar4 - unaff_r7[0xd]));
  return 1;
LAB_0c35dd72:
  if (((uint)unaff_r7[7] < uVar7 || uVar7 - unaff_r7[7] < (uint)((uint)unaff_r7[0xb] <= uVar8)) ||
     (uVar9 = iVar6 + -1 + (uint)(uVar5 != 0),
     uVar9 <= uVar11 && (uint)(uVar3 <= uVar5 - 1) <= uVar9 - uVar11)) goto LAB_0c35ddde;
  bVar13 = CARRY4(uVar3,uVar8);
  uVar8 = uVar3 + uVar8;
  uVar7 = uVar7 + uVar11 + bVar13;
  if (((uint)unaff_r7[7] < uVar7 || uVar7 - unaff_r7[7] < (uint)((uint)unaff_r7[0xb] <= uVar8)) &&
     (uVar9 = unaff_r7[9] + 1, uVar10 = uVar9 - unaff_r7[4], unaff_r7[0xe] = uVar10 + uVar8,
     uVar12 = uVar7 + (((unaff_r7[8] + (uint)(0xfffffffe < (uint)unaff_r7[9])) - unaff_r7[3]) -
                      (uint)(uVar9 < (uint)unaff_r7[4])) + (uint)CARRY4(uVar10,uVar8),
     uVar9 = unaff_r7[6] - unaff_r7[9],
     uVar10 = iVar6 + ((unaff_r7[5] - unaff_r7[8]) - (uint)((uint)unaff_r7[6] < (uint)unaff_r7[9]))
                      + (uint)CARRY4(uVar9,uVar5),
     uVar10 < uVar12 || uVar12 - uVar10 < (uint)(uVar9 + uVar5 <= (uint)unaff_r7[0xe])))
  goto LAB_0c35ddde;
  bVar13 = uVar5 < uVar3;
  uVar5 = uVar5 - uVar3;
  unaff_r4[iVar2 + -1] = unaff_r4[iVar2 + -1] + -1;
  iVar6 = (iVar6 - uVar11) - (uint)bVar13;
  goto LAB_0c35dd72;
LAB_0c35df98:
  puVar4 = unaff_r4 + iVar6 + 1;
  goto LAB_0c35da04;
}


