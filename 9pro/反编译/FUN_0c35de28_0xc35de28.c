// FUN_0c35de28 @ 0xc35de28  (thumb)

undefined4 FUN_0c35de28(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *unaff_r4;
  int iVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
LAB_0c35de16:
  uVar6 = param_4 / unaff_r5;
LAB_0c35dcfc:
  iVar8 = param_1;
  param_4 = param_4 - unaff_r5 * uVar6;
  do {
    if ((uVar6 != 0) || (unaff_r7[0x11] != 0)) {
      iVar5 = unaff_r7[0x11];
      unaff_r4[iVar5] = (char)uVar6 + '0';
      unaff_r7[0x11] = iVar5 + 1;
    }
    uVar6 = param_4 << (unaff_r6 & 0xff);
    uVar7 = uVar6 + param_2;
    uVar6 = unaff_r11 +
            (param_4 << (unaff_r6 - 0x20 & 0xff) | param_4 >> (0x20 - unaff_r6 & 0xff)) +
            (uint)CARRY4(uVar6,param_2);
    param_1 = iVar8 + -1;
    if (uVar6 < unaff_r9 || unaff_r9 - uVar6 < (uint)(uVar7 <= unaff_r10)) {
      unaff_r7[0xf] = unaff_r7[0xf] + param_1;
      uVar2 = *(uint *)(param_1 * 4 + 0x2c70fc18);
      uVar11 = uVar2 << (unaff_r6 - 0x20 & 0xff) | uVar2 >> (0x20 - unaff_r6 & 0xff);
      uVar4 = unaff_r8 - uVar7;
      iVar5 = (*unaff_r7 - uVar6) - (uint)(unaff_r8 < uVar7);
      iVar8 = unaff_r7[0x11];
      uVar2 = uVar2 << (unaff_r6 & 0xff);
      break;
    }
    if (param_1 == 0) {
      iVar8 = 0;
      do {
        iVar5 = iVar8;
        uVar6 = (uint)((ulonglong)param_2 * 10);
        uVar2 = unaff_r11 * 10 + (int)((ulonglong)param_2 * 10 >> 0x20);
        uVar1 = (ulonglong)unaff_r10;
        unaff_r10 = (uint)(uVar1 * 10);
        unaff_r9 = (int)(uVar1 * 10 >> 0x20) + unaff_r9 * 10;
        uVar7 = uVar6 >> (unaff_r6 & 0xff) | uVar2 << (0x20 - unaff_r6 & 0xff) |
                uVar2 >> (unaff_r6 - 0x20 & 0xff);
        if (((uVar7 & 0xff) != 0) || (unaff_r7[0x11] != 0)) {
          iVar8 = unaff_r7[0x11];
          unaff_r4[iVar8] = (char)uVar7 + '0';
          unaff_r7[0x11] = iVar8 + 1;
        }
        iVar8 = iVar5 + -1;
        param_2 = uVar6 & unaff_r7[2];
        unaff_r11 = unaff_r7[1] & uVar2;
      } while (unaff_r9 < unaff_r11 || unaff_r11 - unaff_r9 < (uint)(unaff_r10 <= param_2));
      unaff_r7[0xf] = unaff_r7[0xf] + iVar8;
      if (iVar5 + 7 < 0 == SCARRY4(iVar8,8)) {
        uVar6 = *(uint *)(iVar8 * -4 + 0x2c70fc18);
      }
      else {
        uVar6 = 0;
      }
      iVar8 = unaff_r7[0x11];
      uVar7 = (uint)((ulonglong)(uint)unaff_r7[0xb] * (ulonglong)uVar6);
      uVar2 = (int)((ulonglong)(uint)unaff_r7[0xb] * (ulonglong)uVar6 >> 0x20) + uVar6 * unaff_r7[7]
      ;
      uVar6 = unaff_r10 - param_2;
      for (uVar4 = (unaff_r9 - unaff_r11) - (uint)(unaff_r10 < param_2);
          (unaff_r11 <= uVar2 && (uint)(uVar7 <= param_2) <= unaff_r11 - uVar2 &&
          ((uint)unaff_r7[0xe] < uVar4 ||
           uVar4 - unaff_r7[0xe] < (uint)((uint)unaff_r7[0xc] <= uVar6)));
          uVar4 = (uVar4 - iVar5) - (uint)bVar13) {
        bVar13 = CARRY4(unaff_r7[0xc],param_2);
        param_2 = unaff_r7[0xc] + param_2;
        unaff_r11 = unaff_r7[0xe] + unaff_r11 + bVar13;
        if (uVar2 < unaff_r11 || unaff_r11 - uVar2 < (uint)(uVar7 <= param_2)) {
          unaff_r7[0xb] = param_2 - uVar7;
          unaff_r7[9] = (unaff_r11 - uVar2) - (uint)(param_2 < uVar7);
          uVar11 = uVar4 + ((uVar2 - unaff_r9) - (uint)(uVar7 < unaff_r10)) +
                           (uint)CARRY4(uVar7 - unaff_r10,uVar6);
          if (uVar11 < (uint)unaff_r7[9] ||
              unaff_r7[9] - uVar11 < (uint)((uVar7 - unaff_r10) + uVar6 <= (uint)unaff_r7[0xb]))
          break;
        }
        bVar13 = uVar6 < (uint)unaff_r7[0xc];
        uVar6 = uVar6 - unaff_r7[0xc];
        iVar5 = unaff_r7[0xe];
        unaff_r4[iVar8 + -1] = unaff_r4[iVar8 + -1] + -1;
      }
      goto LAB_0c35ddde;
    }
    switch(iVar8) {
    case 3:
      unaff_r5 = 10;
      goto LAB_0c35de16;
    case 4:
      unaff_r5 = 100;
      goto LAB_0c35de16;
    case 5:
      unaff_r5 = 1000;
      goto LAB_0c35de16;
    case 6:
      unaff_r5 = 10000;
      goto LAB_0c35de16;
    case 7:
      unaff_r5 = 100000;
      goto LAB_0c35de16;
    case 8:
      unaff_r5 = 1000000;
      goto LAB_0c35de16;
    case 9:
      unaff_r5 = 10000000;
      goto LAB_0c35de16;
    case 10:
      goto code_r0x0c35dcf4;
    default:
      iVar8 = param_1;
      uVar6 = param_4;
      param_4 = 0;
    }
  } while( true );
LAB_0c35dd72:
  if (((uint)unaff_r7[7] < uVar6 || uVar6 - unaff_r7[7] < (uint)((uint)unaff_r7[0xb] <= uVar7)) ||
     (uVar9 = iVar5 + -1 + (uint)(uVar4 != 0),
     uVar9 <= uVar11 && (uint)(uVar2 <= uVar4 - 1) <= uVar9 - uVar11)) goto LAB_0c35ddde;
  bVar13 = CARRY4(uVar2,uVar7);
  uVar7 = uVar2 + uVar7;
  uVar6 = uVar6 + uVar11 + bVar13;
  if (((uint)unaff_r7[7] < uVar6 || uVar6 - unaff_r7[7] < (uint)((uint)unaff_r7[0xb] <= uVar7)) &&
     (uVar9 = unaff_r7[9] + 1, uVar10 = uVar9 - unaff_r7[4], unaff_r7[0xe] = uVar10 + uVar7,
     uVar12 = uVar6 + (((unaff_r7[8] + (uint)(0xfffffffe < (uint)unaff_r7[9])) - unaff_r7[3]) -
                      (uint)(uVar9 < (uint)unaff_r7[4])) + (uint)CARRY4(uVar10,uVar7),
     uVar9 = unaff_r7[6] - unaff_r7[9],
     uVar10 = iVar5 + ((unaff_r7[5] - unaff_r7[8]) - (uint)((uint)unaff_r7[6] < (uint)unaff_r7[9]))
                      + (uint)CARRY4(uVar9,uVar4),
     uVar10 < uVar12 || uVar12 - uVar10 < (uint)(uVar9 + uVar4 <= (uint)unaff_r7[0xe])))
  goto LAB_0c35ddde;
  bVar13 = uVar4 < uVar2;
  uVar4 = uVar4 - uVar2;
  unaff_r4[iVar8 + -1] = unaff_r4[iVar8 + -1] + -1;
  iVar5 = (iVar5 - uVar11) - (uint)bVar13;
  goto LAB_0c35dd72;
LAB_0c35df98:
  puVar3 = unaff_r4 + iVar5 + 1;
  goto LAB_0c35da04;
code_r0x0c35dcf4:
  unaff_r5 = 100000000;
  uVar6 = param_4 / 100000000;
  goto LAB_0c35dcfc;
LAB_0c35ddde:
  iVar8 = unaff_r7[0x11] + unaff_r7[0xf];
  if ((unaff_r7[0xf] < 0) || (0x15 < iVar8)) {
    if (iVar8 - 1U < 0x15) {
      func_0x0c434b28(unaff_r4 + iVar8 + 1,unaff_r4 + iVar8,-unaff_r7[0xf]);
      unaff_r4[iVar8] = 0x2e;
      if (-1 < unaff_r7[0x10] + unaff_r7[0xf]) {
        puVar3 = unaff_r4 + unaff_r7[0x11] + 1;
        goto LAB_0c35da04;
      }
      for (iVar5 = unaff_r7[0x10] + iVar8; iVar8 + 1 < iVar5; iVar5 = iVar5 + -1) {
        if (unaff_r4[iVar5] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35de0a;
    }
    if (5 < iVar8 + 5U) {
      if (iVar8 + unaff_r7[0x10] < 0 == SBORROW4(iVar8,-unaff_r7[0x10])) {
        puVar3 = unaff_r4 + 2;
        if (unaff_r7[0x11] == 1) {
          unaff_r4[1] = 0x65;
        }
        else {
          func_0x0c434b28(puVar3,unaff_r4 + 1,unaff_r7[0x11] + -1);
          unaff_r4[1] = 0x2e;
          iVar5 = unaff_r7[0x11];
          unaff_r4[unaff_r7[0x11] + 1] = 0x65;
          puVar3 = unaff_r4 + iVar5 + 2;
        }
        puVar3 = (undefined1 *)FUN_0c35b284(iVar8 - 1U,puVar3);
        goto LAB_0c35da04;
      }
      *unaff_r4 = 0x30;
      unaff_r4[1] = 0x2e;
      unaff_r4[2] = 0x30;
LAB_0c35dffa:
      puVar3 = unaff_r4 + 3;
      goto LAB_0c35da04;
    }
    func_0x0c434b28(unaff_r4 + (2 - iVar8));
    unaff_r4[1] = 0x2e;
    *unaff_r4 = 0x30;
    for (puVar3 = unaff_r4 + 2; unaff_r4 + (2 - iVar8) != puVar3; puVar3 = puVar3 + 1) {
      *puVar3 = 0x30;
    }
    iVar5 = unaff_r7[0x10];
    if (iVar5 + unaff_r7[0xf] < 0 != SBORROW4(iVar5,-unaff_r7[0xf])) {
      for (iVar5 = iVar5 + 1; iVar5 != 2; iVar5 = iVar5 + -1) {
        if (unaff_r4[iVar5] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35dffa;
    }
    iVar8 = (2 - iVar8) + unaff_r7[0x11];
  }
  else {
    while (unaff_r7[0x11] < iVar8) {
      iVar5 = unaff_r7[0x11];
      unaff_r4[iVar5] = 0x30;
      unaff_r7[0x11] = iVar5 + 1;
    }
    unaff_r4[iVar8] = 0x2e;
    unaff_r4[iVar8 + 1] = 0x30;
LAB_0c35de0a:
    iVar8 = iVar8 + 2;
  }
  puVar3 = unaff_r4 + iVar8;
LAB_0c35da04:
  FUN_0c355148(*(undefined4 *)unaff_r7[10],0x19 - ((int)puVar3 - unaff_r7[0xd]));
  return 1;
}


