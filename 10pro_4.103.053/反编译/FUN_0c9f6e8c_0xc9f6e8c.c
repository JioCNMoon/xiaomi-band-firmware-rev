// FUN_0c9f6e8c @ 0xc9f6e8c  (thumb)

void FUN_0c9f6e8c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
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
  undefined4 uStack_a4;
  undefined4 uStack_a0;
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
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar2 = FUN_0ca40af8(param_2,0);
  switch(uVar2) {
  case 2:
    iVar3 = FUN_0ca40c7c(&iStack_88,param_2);
    if (iVar3 != 0) {
      if (iStack_54 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_58 / (float)(longlong)iStack_54;
      }
      *(float *)(param_1 + 0x238) = fVar9;
      if (iStack_48 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_4c / (float)(longlong)iStack_48;
      }
      *(float *)(param_1 + 0x23c) = fVar9;
      if (iStack_5c == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_60 / (float)(longlong)iStack_5c;
      }
      bVar6 = *(byte *)(param_1 + 0xd5) | 1;
      *(float *)(param_1 + 0x248) = fVar9;
      *(int *)(param_1 + 0x25c) = iStack_64;
      *(byte *)(param_1 + 0xd5) = bVar6;
      goto code_r0x0c9f6ed6;
    }
    break;
  case 5:
    iVar3 = FUN_0ca40d18(&iStack_88,param_2);
    if (iVar3 != 0) {
      if (iStack_54 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = ((float)(longlong)iStack_58 / (float)(longlong)iStack_54) *
                ((float)(longlong)iStack_58 / (float)(longlong)iStack_54);
      }
      if (iStack_4c == 0) {
        fVar8 = NAN;
      }
      else {
        fVar8 = ((float)(longlong)iStack_50 / (float)(longlong)iStack_4c) *
                ((float)(longlong)iStack_50 / (float)(longlong)iStack_4c);
      }
      *(float *)(param_1 + 0x240) = SQRT(fVar9 + fVar8);
      if (iStack_44 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_48 / (float)(longlong)iStack_44;
      }
      *(float *)(param_1 + 0x244) = fVar9;
    }
    break;
  case 6:
    func_0x0cbbb510(&iStack_88,0,0x68);
    iVar3 = FUN_0ca40d74(&uStack_d8,param_2);
    if (iVar3 != 0) {
      FUN_0ca61a5c(2,&uStack_e8);
      iVar5 = iStack_e4 +
              ((((iStack_e4 << 5 | uStack_e8 >> 0x1b) - iStack_e4) -
               (uint)(uStack_e8 * 0x20 < uStack_e8)) * 0x200 | uStack_e8 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_e8 * 0x3e00,uStack_e8);
      iVar3 = 0;
      uVar1 = iStack_e0 / 1000;
      iStack_88 = uStack_e8 * 1000000 + uVar1;
      iStack_84 = iStack_e4 +
                  (((iVar5 * 0x40 | uStack_e8 * 0x3e01 >> 0x1a) - iVar5) -
                  (uint)(uStack_e8 * 0xf8040 < uStack_e8 * 0x3e01)) +
                  (uint)CARRY4(uStack_e8 * 999999,uStack_e8) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_e8 * 1000000,uVar1);
      iStack_7c = iStack_d0;
      iStack_6c = iStack_c8;
      iStack_58 = iStack_b8;
      iStack_44 = iStack_a8;
      uStack_80 = uStack_d8;
      iStack_68 = iStack_c4;
      iStack_64 = iStack_c0;
      iStack_70 = iStack_cc;
      iStack_54 = iStack_b4;
      iStack_50 = iStack_b0;
      iStack_5c = iStack_bc;
      uStack_40 = uStack_a4;
      iStack_48 = iStack_ac;
      uStack_3c = uStack_a0;
      uStack_30 = uStack_98;
      uStack_2c = uStack_94;
      uStack_28 = uStack_90;
      uStack_34 = uStack_9c;
      do {
        uVar7 = *(undefined4 *)(iVar3 * 8 + 0x2ce25c2c);
        iVar5 = iVar3 * 8;
        uVar2 = func_0x0cbbb1f8(uVar7);
        iVar4 = FUN_0ca4eea8(uVar7,param_2,uVar2);
        iVar3 = iVar3 + 1;
        if (iVar4 == 0) {
          iStack_78 = *(int *)(iVar5 + 0x2ce25c30);
          if ((iStack_78 == 1) && (0x20 < iStack_d4)) {
            iStack_78 = 2;
          }
          break;
        }
      } while (iVar3 != 6);
      (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x44),&iStack_88,0x68);
    }
    break;
  case 7:
    iVar3 = FUN_0ca40bd4(&iStack_88,param_2);
    if (iVar3 != 0) {
      FUN_0ca61a5c(2,&uStack_d8);
      iVar3 = iStack_d0;
      iStack_c0 = 0;
      iStack_bc = 0;
      iStack_b8 = 0;
      iStack_b4 = 0;
      iStack_b0 = 0;
      iVar5 = iStack_d4 +
              ((((iStack_d4 << 5 | uStack_d8 >> 0x1b) - iStack_d4) -
               (uint)(uStack_d8 * 0x20 < uStack_d8)) * 0x200 | uStack_d8 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_d8 * 0x3e00,uStack_d8);
      iStack_d0 = iStack_88;
      uVar1 = iVar3 / 1000;
      *(uint *)(param_1 + 0x220) = uStack_d8 * 1000000 + uVar1;
      *(uint *)(param_1 + 0x224) =
           iStack_d4 +
           (((iVar5 * 0x40 | uStack_d8 * 0x3e01 >> 0x1a) - iVar5) -
           (uint)(uStack_d8 * 0xf8040 < uStack_d8 * 0x3e01)) +
           (uint)CARRY4(uStack_d8 * 999999,uStack_d8) +
           ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_d8 * 1000000,uVar1);
      iStack_d4 = iStack_84;
      iStack_c8 = iStack_50 + -1;
      iStack_c4 = iStack_4c + 100;
      uStack_d8 = uStack_80;
      iStack_cc = iStack_54;
      uVar10 = FUN_0ca532a0(&uStack_d8);
      *(undefined8 *)(param_1 + 0x228) = uVar10;
      if ((iStack_70 == 0) || (0x28f5c28 < iStack_70 + 0x147ae14U)) {
        fVar9 = NAN;
      }
      else {
        iVar3 = iStack_74 / (iStack_70 * 100);
        fVar9 = (float)(longlong)(iStack_74 - iStack_70 * 100 * iVar3) /
                (float)(longlong)(iStack_70 * 0x3c) + (float)(longlong)iVar3;
      }
      *(float *)(param_1 + 0x230) = fVar9;
      if ((iStack_68 == 0) || (0x28f5c28 < iStack_68 + 0x147ae14U)) {
        fVar9 = NAN;
      }
      else {
        iVar3 = iStack_6c / (iStack_68 * 100);
        fVar9 = (float)(longlong)(iStack_6c - iStack_68 * 100 * iVar3) /
                (float)(longlong)(iStack_68 * 0x3c) + (float)(longlong)iVar3;
      }
      *(float *)(param_1 + 0x234) = fVar9;
      if (iStack_60 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (((float)(longlong)iStack_64 / (float)(longlong)iStack_60) * 1.852) / 3.6;
      }
      *(float *)(param_1 + 0x254) = fVar9;
      if (iStack_58 == 0) {
        fVar9 = NAN;
      }
      else {
        fVar9 = (float)(longlong)iStack_5c / (float)(longlong)iStack_58;
      }
      *(float *)(param_1 + 600) = fVar9;
      bVar6 = *(byte *)(param_1 + 0xd5);
      if ((char)iStack_78 != '\0') {
        bVar6 = bVar6 | 2;
        *(byte *)(param_1 + 0xd5) = bVar6;
      }
      goto code_r0x0c9f6ed6;
    }
  }
  bVar6 = *(byte *)(param_1 + 0xd5);
code_r0x0c9f6ed6:
  if (bVar6 == 3) {
    *(undefined1 *)(param_1 + 0xd5) = 0;
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x220,0x48);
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


