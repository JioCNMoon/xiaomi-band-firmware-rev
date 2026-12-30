// FUN_0c0ea2c4 @ 0xc0ea2c4  (thumb)

void FUN_0c0ea2c4(int param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  uint uStack_d0;
  int iStack_cc;
  int iStack_c8;
  uint uStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = FUN_0c124e50(param_2,0);
  switch(uVar4) {
  case 2:
    iVar5 = FUN_0c124fd8(&iStack_70,param_2);
    if (iVar5 != 0) {
      if (iStack_3c == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_40 / (float)(longlong)iStack_3c;
      }
      *(float *)(param_1 + 0x238) = fVar9;
      if (iStack_30 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_34 / (float)(longlong)iStack_30;
      }
      *(float *)(param_1 + 0x23c) = fVar9;
      if (iStack_44 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_48 / (float)(longlong)iStack_44;
      }
      bVar7 = *(byte *)(param_1 + 0xd5) | 1;
      *(float *)(param_1 + 0x248) = fVar9;
      *(int *)(param_1 + 0x25c) = iStack_4c;
      *(byte *)(param_1 + 0xd5) = bVar7;
      goto code_r0x0c0ea30c;
    }
    break;
  case 5:
    iVar5 = FUN_0c125070(&iStack_70,param_2);
    if (iVar5 != 0) {
      if (iStack_3c == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = ((float)(longlong)iStack_40 / (float)(longlong)iStack_3c) *
                ((float)(longlong)iStack_40 / (float)(longlong)iStack_3c);
      }
      if (iStack_34 == 0) {
        fVar8 = NAN;
      }
      else {
        fVar8 = ((float)(longlong)iStack_38 / (float)(longlong)iStack_34) *
                ((float)(longlong)iStack_38 / (float)(longlong)iStack_34);
      }
      *(float *)(param_1 + 0x240) = SQRT(fVar9 + fVar8);
      if (iStack_2c == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_30 / (float)(longlong)iStack_2c;
      }
      *(float *)(param_1 + 0x244) = fVar9;
    }
    break;
  case 6:
    func_0x0c4c8980(&iStack_70,0,0x58);
    iVar5 = FUN_0c1250cc(&uStack_c0,param_2);
    if (iVar5 != 0) {
      FUN_0c142194(&uStack_d0);
      iVar5 = iStack_cc +
              ((((iStack_cc << 5 | uStack_d0 >> 0x1b) - iStack_cc) -
               (uint)(uStack_d0 * 0x20 < uStack_d0)) * 0x200 | uStack_d0 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_d0 * 0x3e00,uStack_d0);
      uVar3 = iStack_c8 / 1000;
      iStack_70 = uStack_d0 * 1000000 + uVar3;
      iStack_6c = iStack_cc +
                  (((iVar5 * 0x40 | uStack_d0 * 0x3e01 >> 0x1a) - iVar5) -
                  (uint)(uStack_d0 * 0xf8040 < uStack_d0 * 0x3e01)) +
                  (uint)CARRY4(uStack_d0 * 999999,uStack_d0) +
                  ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_d0 * 1000000,uVar3);
      iStack_64 = iStack_b8;
      uStack_68 = uStack_c0;
      iStack_58 = iStack_b4;
      iStack_54 = iStack_b0;
      iStack_50 = iStack_ac;
      iStack_4c = iStack_a8;
      iStack_48 = iStack_a4;
      iStack_44 = iStack_a0;
      iStack_40 = iStack_9c;
      iStack_3c = iStack_98;
      iStack_38 = iStack_94;
      iStack_34 = iStack_90;
      iStack_30 = iStack_8c;
      iStack_2c = iStack_88;
      cVar1 = *param_2;
      uStack_28 = uStack_84;
      uStack_24 = uStack_80;
      uStack_20 = uStack_7c;
      uStack_1c = uStack_78;
      if (cVar1 == 'G') {
        iVar5 = 0x50 - (uint)(byte)param_2[1];
        if (iVar5 != 0) {
          cVar2 = param_2[1];
          if (cVar2 == 'L') {
            iVar5 = 1;
          }
          else if (cVar2 == 'Q') {
            iVar5 = 2;
          }
          else {
            if (cVar2 != 'B') goto code_r0x0c0ea71a;
            iVar5 = 3;
          }
        }
code_r0x0c0ea6f4:
        iStack_60 = *(int *)(iVar5 * 8 + 0x2ccbe994);
        if ((iStack_60 == 1) && (0x20 < iStack_bc)) {
          iStack_60 = 2;
        }
      }
      else {
code_r0x0c0ea71a:
        if ((cVar1 == 'B') && (param_2[1] == 'D')) {
          iVar5 = 4;
          goto code_r0x0c0ea6f4;
        }
        if ((cVar1 == 'G') && (param_2[1] == 'A')) {
          iVar5 = 5;
          goto code_r0x0c0ea6f4;
        }
      }
      (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x44),&iStack_70,0x58);
    }
    break;
  case 7:
    iVar5 = FUN_0c124f30(&iStack_70,param_2);
    if (iVar5 != 0) {
      FUN_0c142194(&uStack_c0);
      iVar5 = iStack_b8;
      iStack_a8 = 0;
      iStack_a4 = 0;
      iStack_a0 = 0;
      iStack_9c = 0;
      iStack_98 = 0;
      iVar6 = iStack_bc +
              ((((iStack_bc << 5 | uStack_c0 >> 0x1b) - iStack_bc) -
               (uint)(uStack_c0 * 0x20 < uStack_c0)) * 0x200 | uStack_c0 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_c0 * 0x3e00,uStack_c0);
      iStack_b8 = iStack_70;
      uVar3 = iVar5 / 1000;
      *(uint *)(param_1 + 0x220) = uStack_c0 * 1000000 + uVar3;
      *(uint *)(param_1 + 0x224) =
           iStack_bc +
           (((iVar6 * 0x40 | uStack_c0 * 0x3e01 >> 0x1a) - iVar6) -
           (uint)(uStack_c0 * 0xf8040 < uStack_c0 * 0x3e01)) +
           (uint)CARRY4(uStack_c0 * 999999,uStack_c0) +
           ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_c0 * 1000000,uVar3);
      iStack_bc = iStack_6c;
      iStack_b0 = iStack_38 + -1;
      iStack_ac = iStack_34 + 100;
      uStack_c0 = uStack_68;
      iStack_b4 = iStack_3c;
      uVar10 = FUN_0c134b24(&uStack_c0);
      *(undefined8 *)(param_1 + 0x228) = uVar10;
      if ((iStack_58 == 0) || (0x28f5c28 < iStack_58 + 0x147ae14U)) {
        fVar9 = NAN;
      }
      else {
        iVar5 = iStack_5c / (iStack_58 * 100);
        fVar9 = (float)(longlong)(iStack_5c - iStack_58 * 100 * iVar5) /
                (float)(longlong)(iStack_58 * 0x3c) + (float)(longlong)iVar5;
      }
      *(float *)(param_1 + 0x230) = fVar9;
      if ((iStack_50 == 0) || (0x28f5c28 < iStack_50 + 0x147ae14U)) {
        fVar9 = NAN;
      }
      else {
        iVar5 = iStack_54 / (iStack_50 * 100);
        fVar9 = (float)(longlong)(iStack_54 - iStack_50 * 100 * iVar5) /
                (float)(longlong)(iStack_50 * 0x3c) + (float)(longlong)iVar5;
      }
      *(float *)(param_1 + 0x234) = fVar9;
      if (iStack_48 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (((float)(longlong)iStack_4c / (float)(longlong)iStack_48) * 1.852) / 3.6;
      }
      *(float *)(param_1 + 0x254) = fVar9;
      if (iStack_40 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_44 / (float)(longlong)iStack_40;
      }
      *(float *)(param_1 + 600) = fVar9;
      bVar7 = *(byte *)(param_1 + 0xd5);
      if ((char)iStack_60 != '\0') {
        bVar7 = bVar7 | 2;
        *(byte *)(param_1 + 0xd5) = bVar7;
      }
      goto code_r0x0c0ea30c;
    }
  }
  bVar7 = *(byte *)(param_1 + 0xd5);
code_r0x0c0ea30c:
  if (bVar7 == 3) {
    *(undefined1 *)(param_1 + 0xd5) = 0;
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x220,0x48);
    *(undefined4 *)(param_1 + 0x220) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x224) = 0;
    *(undefined4 *)(param_1 + 0x228) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x22c) = 0;
    *(undefined4 *)(param_1 + 0x230) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x234) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x238) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x23c) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x240) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x244) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x248) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x24c) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x250) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x254) = 0x7fc00000;
    *(undefined4 *)(param_1 + 600) = 0x7fc00000;
    *(undefined4 *)(param_1 + 0x25c) = 0xffffffff;
  }
  return;
}


