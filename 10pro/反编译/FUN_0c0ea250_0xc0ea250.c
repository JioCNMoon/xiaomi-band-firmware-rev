// FUN_0c0ea250 @ 0xc0ea250  (thumb)

int FUN_0c0ea250(int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  int unaff_r5;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  uint uStack_e8;
  int iStack_e4;
  int iStack_e0;
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_88;
  int iStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_2c;
  
  piVar7 = *(int **)(param_1 + 0x14);
  if (piVar7 != (int *)0x0) {
    iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
    lv_cache_entry_dec_ref(iVar9 + 0xd8);
    cVar4 = *(char *)(iVar9 + 0xd4);
    if (cVar4 == '\0') {
      iVar8 = 0;
    }
    else {
      if (cVar4 == '\x01') {
        iVar8 = (**(code **)**(undefined4 **)(iVar9 + 0xd0))
                          (*(undefined4 **)(iVar9 + 0xd0),param_1,0);
        if (iVar8 < 0) goto LAB_0c0ea28c;
        cVar4 = *(char *)(iVar9 + 0xd4);
      }
      else {
        iVar8 = 0;
      }
      *(char *)(iVar9 + 0xd4) = cVar4 + -1;
    }
    iVar6 = *piVar7;
    *(int *)piVar7[1] = iVar6;
    *(int *)(iVar6 + 4) = piVar7[1];
    aod_alarm_cb(piVar7);
LAB_0c0ea28c:
    FUN_0c12697c(iVar9 + 0xd8);
    return iVar8;
  }
  uVar12 = FUN_0c124180(0x2cb2516c,0x11b,0);
  pcVar3 = (char *)((ulonglong)uVar12 >> 0x20);
  iVar9 = (int)uVar12;
  *(undefined4 *)(unaff_r5 * 2) = 0;
  piStack_2c = piVar7;
  iVar8 = FUN_0c124e50(pcVar3,0);
  iVar8 = iVar8 + -2;
  switch(iVar8) {
  case 0:
    iVar8 = FUN_0c124fd8(&iStack_88,pcVar3);
    if (iVar8 != 0) {
      if (iStack_54 == 0) {
        fVar11 = NAN;
      }
      else {
        fVar11 = (float)(longlong)iStack_58 / (float)(longlong)iStack_54;
      }
      *(float *)(iVar9 + 0x238) = fVar11;
      if (iStack_48 == 0) {
        fVar11 = NAN;
      }
      else {
        fVar11 = (float)(longlong)iStack_4c / (float)(longlong)iStack_48;
      }
      *(float *)(iVar9 + 0x23c) = fVar11;
      if (iStack_5c == 0) {
        fVar11 = NAN;
      }
      else {
        fVar11 = (float)(longlong)iStack_60 / (float)(longlong)iStack_5c;
      }
      bVar5 = *(byte *)(iVar9 + 0xd5) | 1;
      *(float *)(iVar9 + 0x248) = fVar11;
      *(int *)(iVar9 + 0x25c) = iStack_64;
      *(byte *)(iVar9 + 0xd5) = bVar5;
      goto code_r0x0c0ea30c;
    }
    break;
  case 3:
    iVar8 = FUN_0c125070(&iStack_88,pcVar3);
    if (iVar8 != 0) {
      if (iStack_54 == 0) {
        fVar11 = NAN;
      }
      else {
        fVar11 = ((float)(longlong)iStack_58 / (float)(longlong)iStack_54) *
                 ((float)(longlong)iStack_58 / (float)(longlong)iStack_54);
      }
      if (iStack_4c == 0) {
        fVar10 = NAN;
      }
      else {
        fVar10 = ((float)(longlong)iStack_50 / (float)(longlong)iStack_4c) *
                 ((float)(longlong)iStack_50 / (float)(longlong)iStack_4c);
      }
      *(float *)(iVar9 + 0x240) = SQRT(fVar11 + fVar10);
      if (iStack_44 == 0) {
        fVar11 = NAN;
      }
      else {
        fVar11 = (float)(longlong)iStack_48 / (float)(longlong)iStack_44;
      }
      *(float *)(iVar9 + 0x244) = fVar11;
    }
    break;
  case 4:
    func_0x0c4c8980(&iStack_88,0,0x58);
    iVar8 = FUN_0c1250cc(&uStack_d8,pcVar3);
    if (iVar8 != 0) {
      FUN_0c142194(&uStack_e8);
      iVar8 = iStack_e4 +
              ((((iStack_e4 << 5 | uStack_e8 >> 0x1b) - iStack_e4) -
               (uint)(uStack_e8 * 0x20 < uStack_e8)) * 0x200 | uStack_e8 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_e8 * 0x3e00,uStack_e8);
      uVar2 = iStack_e0 / 1000;
      iStack_88 = uStack_e8 * 1000000 + uVar2;
      iStack_84 = iStack_e4 +
                  (((iVar8 * 0x40 | uStack_e8 * 0x3e01 >> 0x1a) - iVar8) -
                  (uint)(uStack_e8 * 0xf8040 < uStack_e8 * 0x3e01)) +
                  (uint)CARRY4(uStack_e8 * 999999,uStack_e8) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_e8 * 1000000,uVar2);
      iStack_7c = iStack_d0;
      uStack_80 = uStack_d8;
      iStack_70 = iStack_cc;
      iStack_6c = iStack_c8;
      iStack_68 = iStack_c4;
      iStack_64 = iStack_c0;
      iStack_60 = iStack_bc;
      iStack_5c = iStack_b8;
      iStack_58 = iStack_b4;
      iStack_54 = iStack_b0;
      iStack_50 = iStack_ac;
      iStack_4c = iStack_a8;
      iStack_48 = iStack_a4;
      iStack_44 = iStack_a0;
      cVar4 = *pcVar3;
      uStack_40 = uStack_9c;
      uStack_3c = uStack_98;
      uStack_38 = uStack_94;
      uStack_34 = uStack_90;
      if (cVar4 == 'G') {
        iVar8 = 0x50 - (uint)(byte)pcVar3[1];
        if (iVar8 != 0) {
          cVar1 = pcVar3[1];
          if (cVar1 == 'L') {
            iVar8 = 1;
          }
          else if (cVar1 == 'Q') {
            iVar8 = 2;
          }
          else {
            if (cVar1 != 'B') goto code_r0x0c0ea71a;
            iVar8 = 3;
          }
        }
code_r0x0c0ea6f4:
        iStack_78 = *(int *)(iVar8 * 8 + 0x2ccbe994);
        if ((iStack_78 == 1) && (0x20 < iStack_d4)) {
          iStack_78 = 2;
        }
      }
      else {
code_r0x0c0ea71a:
        if ((cVar4 == 'B') && (pcVar3[1] == 'D')) {
          iVar8 = 4;
          goto code_r0x0c0ea6f4;
        }
        if ((cVar4 == 'G') && (pcVar3[1] == 'A')) {
          iVar8 = 5;
          goto code_r0x0c0ea6f4;
        }
      }
      iVar8 = (**(code **)(iVar9 + 0x38))(*(undefined4 *)(iVar9 + 0x44),&iStack_88,0x58);
    }
    break;
  case 5:
    iVar8 = FUN_0c124f30(&iStack_88,pcVar3);
    if (iVar8 != 0) {
      FUN_0c142194(&uStack_d8);
      iVar8 = iStack_d0;
      iStack_c0 = 0;
      iStack_bc = 0;
      iStack_b8 = 0;
      iStack_b4 = 0;
      iStack_b0 = 0;
      iVar6 = iStack_d4 +
              ((((iStack_d4 << 5 | uStack_d8 >> 0x1b) - iStack_d4) -
               (uint)(uStack_d8 * 0x20 < uStack_d8)) * 0x200 | uStack_d8 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_d8 * 0x3e00,uStack_d8);
      iStack_d0 = iStack_88;
      uVar2 = iVar8 / 1000;
      *(uint *)(iVar9 + 0x220) = uStack_d8 * 1000000 + uVar2;
      *(uint *)(iVar9 + 0x224) =
           iStack_d4 +
           (((iVar6 * 0x40 | uStack_d8 * 0x3e01 >> 0x1a) - iVar6) -
           (uint)(uStack_d8 * 0xf8040 < uStack_d8 * 0x3e01)) +
           (uint)CARRY4(uStack_d8 * 999999,uStack_d8) +
           ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_d8 * 1000000,uVar2);
      iStack_d4 = iStack_84;
      iStack_c8 = iStack_50 + -1;
      iStack_c4 = iStack_4c + 100;
      uStack_d8 = uStack_80;
      iStack_cc = iStack_54;
      uVar12 = FUN_0c134b24(&uStack_d8);
      iVar8 = (int)uVar12;
      *(undefined8 *)(iVar9 + 0x228) = uVar12;
      if ((iStack_70 == 0) || (0x28f5c28 < iStack_70 + 0x147ae14U)) {
        fVar11 = NAN;
      }
      else {
        iVar8 = 100;
        iVar6 = iStack_74 / (iStack_70 * 100);
        fVar11 = (float)(longlong)(iStack_74 - iStack_70 * 100 * iVar6) /
                 (float)(longlong)(iStack_70 * 0x3c) + (float)(longlong)iVar6;
      }
      *(float *)(iVar9 + 0x230) = fVar11;
      if ((iStack_68 == 0) || (0x28f5c28 < iStack_68 + 0x147ae14U)) {
        fVar11 = NAN;
      }
      else {
        iVar8 = 100;
        iVar6 = iStack_6c / (iStack_68 * 100);
        fVar11 = (float)(longlong)(iStack_6c - iStack_68 * 100 * iVar6) /
                 (float)(longlong)(iStack_68 * 0x3c) + (float)(longlong)iVar6;
      }
      *(float *)(iVar9 + 0x234) = fVar11;
      if (iStack_60 == 0) {
        fVar11 = NAN;
      }
      else {
        fVar11 = (((float)(longlong)iStack_64 / (float)(longlong)iStack_60) * 1.852) / 3.6;
      }
      *(float *)(iVar9 + 0x254) = fVar11;
      if (iStack_58 == 0) {
        fVar11 = NAN;
      }
      else {
        fVar11 = (float)(longlong)iStack_5c / (float)(longlong)iStack_58;
      }
      *(float *)(iVar9 + 600) = fVar11;
      bVar5 = *(byte *)(iVar9 + 0xd5);
      if ((char)iStack_78 != '\0') {
        bVar5 = bVar5 | 2;
        *(byte *)(iVar9 + 0xd5) = bVar5;
      }
      goto code_r0x0c0ea30c;
    }
  }
  bVar5 = *(byte *)(iVar9 + 0xd5);
code_r0x0c0ea30c:
  if (bVar5 == 3) {
    *(undefined1 *)(iVar9 + 0xd5) = 0;
    (**(code **)(iVar9 + 0x10))(*(undefined4 *)(iVar9 + 0x1c),iVar9 + 0x220,0x48);
    iVar8 = -1;
    *(undefined4 *)(iVar9 + 0x220) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x224) = 0;
    *(undefined4 *)(iVar9 + 0x228) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x22c) = 0;
    *(undefined4 *)(iVar9 + 0x230) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x234) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x238) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x23c) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x240) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x244) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x248) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x24c) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x250) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x254) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 600) = 0x7fc00000;
    *(undefined4 *)(iVar9 + 0x25c) = 0xffffffff;
  }
  return iVar8;
}


