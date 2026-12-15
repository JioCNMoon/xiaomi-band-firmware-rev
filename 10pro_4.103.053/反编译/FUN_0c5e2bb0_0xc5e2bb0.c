// FUN_0c5e2bb0 @ 0xc5e2bb0  (thumb)

void FUN_0c5e2bb0(int param_1,byte param_2,undefined1 param_3)

{
  uint uVar1;
  float fVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  int iStack_188;
  uint uStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  int iStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  byte bStack_3b;
  float fStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  
  uVar9 = *(undefined4 *)(param_1 + 0x148);
  puVar8 = (undefined4 *)(param_1 + 0x48);
  func_0x0c595e30(&uStack_1e0,param_1 + 0x54,0xf4);
  FUN_0cafb9f0(uVar9,*puVar8,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
  if (*(char *)(param_1 + 0x45) == '\x01') {
    uStack_1d8._0_4_ = *(int *)(param_1 + 0x3c);
    uStack_1e0._4_4_ = *(int *)(param_1 + 0x40);
    uVar4 = uStack_1e0._4_4_ - (uint)uStack_1d8;
    iVar11 = -(((int)((ulonglong)uVar4 * 0x88888889 >> 0x20) << 0x1a) >> 0x1f);
    uStack_1e0._0_4_ = uVar4 / 0x3c;
    uStack_1d8._4_4_ = iVar11;
    FUN_0ca4ef40(6,0,0x2cc3e198,0x2cc3e0b0);
    FUN_0cafbbe4(*(undefined4 *)(param_1 + 0x148),0,iVar11 + uVar4 / 0x78,uVar4 / 0x78);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x38);
    if (*(ushort *)(param_1 + 0x36) != 0) {
      uVar4 = uVar4 / *(ushort *)(param_1 + 0x36);
    }
    FUN_0cafbb18(*(undefined4 *)(param_1 + 0x148),uVar4 & 0xff,*(undefined2 *)(param_1 + 0x34));
  }
  FUN_0cafbc70(&uStack_9c,*(undefined4 *)(param_1 + 0x148));
  uVar9 = uStack_6c;
  fVar2 = fStack_8c;
  uStack_c8 = uStack_9c;
  iStack_bc = uStack_98;
  uStack_d0 = uStack_94;
  uStack_c0 = uStack_90;
  uStack_b4 = uStack_84;
  uStack_d4 = uStack_80;
  iStack_b8 = iStack_7c;
  uStack_dc = uStack_74;
  iStack_c4 = (int)(char)uStack_78;
  uStack_cc = uStack_88 >> 0x10 & 0xff;
  uStack_e0 = uStack_78 >> 8 & 0xff;
  uStack_d8 = uStack_70;
  uVar3 = (undefined2)uStack_88;
  uVar4 = uStack_88 & 0xffff;
  func_0x0c596e18(&uStack_68,0,0x38);
  FUN_0c56197c();
  uStack_68 = FUN_0c561990();
  uStack_60 = uStack_c8;
  uStack_5c = iStack_bc;
  uStack_58 = uStack_d0;
  uStack_54 = uStack_c0;
  uStack_48 = uStack_b4;
  fStack_38 = *(float *)(param_1 + 0x2c) + fVar2;
  uStack_44 = uStack_d4;
  uStack_4a = (undefined1)uStack_cc;
  iStack_40 = iStack_b8;
  uStack_3c = (undefined1)iStack_c4;
  fStack_50 = fVar2;
  uStack_4c = uVar3;
  uStack_34 = 0;
  *(undefined4 *)(param_1 + 0x114) = uStack_9c;
  *(undefined4 *)(param_1 + 0x118) = uStack_98;
  *(undefined4 *)(param_1 + 0x11c) = uStack_94;
  *(undefined4 *)(param_1 + 0x120) = uStack_90;
  *(float *)(param_1 + 0x124) = fStack_8c;
  *(uint *)(param_1 + 0x128) = uStack_88;
  *(undefined4 *)(param_1 + 300) = uStack_84;
  *(undefined4 *)(param_1 + 0x130) = uStack_80;
  *(int *)(param_1 + 0x134) = iStack_7c;
  *(uint *)(param_1 + 0x138) = uStack_78;
  *(undefined4 *)(param_1 + 0x13c) = uStack_74;
  *(undefined4 *)(param_1 + 0x140) = uStack_70;
  *(undefined4 *)(param_1 + 0x144) = uStack_6c;
  bStack_3b = param_2;
  uStack_33 = param_3;
  FUN_0cafbfac(*(undefined4 *)(param_1 + 0x148),puVar8);
  uStack_b0 = 0;
  iStack_ac = 0;
  iStack_a8 = 0;
  uStack_a4 = 0;
  uStack_1a8._0_4_ = uVar4;
  if (*(char *)(param_1 + 0x45) == '\x01') {
    uVar5 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c);
    FUN_0ca61a5c(1,&uStack_b0);
    uVar1 = iStack_a8 / 1000000;
    uVar4 = uStack_b0 * 0x7d;
    iVar11 = iStack_ac +
             ((((iStack_ac << 5 | uStack_b0 >> 0x1b) - iStack_ac) -
              (uint)(uStack_b0 * 0x20 < uStack_b0)) * 4 | uStack_b0 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_b0 * 0x7c,uStack_b0);
    uVar7 = uStack_b0 * 1000;
    iStack_e8 = uVar7 + uVar1;
    uStack_e4 = uVar5 / 0x78;
    uStack_170 = FUN_0ca9d35c(uVar9);
    uStack_178 = FUN_0ca9d35c(uStack_d8);
    uStack_180 = FUN_0ca9d35c(uStack_dc);
    uStack_184 = uStack_e0;
    iStack_188 = iStack_c4;
    uStack_190 = FUN_0ca9d35c(iStack_b8);
    uStack_198 = FUN_0ca9d35c(uStack_d4);
    uStack_1a0 = FUN_0ca9d35c(uStack_b4);
    uStack_1a8._4_4_ = uStack_cc;
    uStack_1b0 = FUN_0ca9d35c(fVar2);
    uStack_1b8 = FUN_0ca9d35c(uStack_c0);
    uStack_1c0 = FUN_0ca9d35c(uStack_d0);
    uStack_1c8 = FUN_0ca9d35c(iStack_bc);
    uStack_1d0 = FUN_0ca9d35c(uStack_c8);
    uStack_1e0._0_4_ = iStack_e8;
    uStack_1d8._0_4_ = uVar5 / 0x3c - uStack_e4;
    uStack_1d8._4_4_ = uStack_e4;
    uStack_1e0._4_4_ =
         (iVar11 * 8 | uVar4 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar7,uVar1);
    FUN_0c5a24ac(param_1,0,0x2cc3e1bc);
  }
  else {
    FUN_0ca61a5c(1,&uStack_b0);
    uVar1 = iStack_a8 / 1000000;
    uVar4 = uStack_b0 * 0x7d;
    iVar11 = iStack_ac +
             ((((iStack_ac << 5 | uStack_b0 >> 0x1b) - iStack_ac) -
              (uint)(uStack_b0 * 0x20 < uStack_b0)) * 4 | uStack_b0 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_b0 * 0x7c,uStack_b0);
    uVar7 = uStack_b0 * 1000;
    if (*(ushort *)(param_1 + 0x36) == 0) {
      uStack_e4 = (uint)*(byte *)(param_1 + 0x38);
    }
    else {
      uStack_e4 = *(uint *)(param_1 + 0x38) / (uint)*(ushort *)(param_1 + 0x36) & 0xff;
    }
    uStack_170 = FUN_0ca9d35c(uVar9);
    uStack_178 = FUN_0ca9d35c(uStack_d8);
    uStack_180 = FUN_0ca9d35c(uStack_dc);
    uStack_184 = uStack_e0;
    iStack_188 = iStack_c4;
    uStack_190 = FUN_0ca9d35c(iStack_b8);
    uStack_198 = FUN_0ca9d35c(uStack_d4);
    uStack_1a0 = FUN_0ca9d35c(uStack_b4);
    uStack_1a8._4_4_ = uStack_cc;
    uStack_1b0 = FUN_0ca9d35c(fVar2);
    uStack_1b8 = FUN_0ca9d35c(uStack_c0);
    uStack_1c0 = FUN_0ca9d35c(uStack_d0);
    uStack_1c8 = FUN_0ca9d35c(iStack_bc);
    uStack_1d0 = FUN_0ca9d35c(uStack_c8);
    uStack_1d8._0_4_ = uStack_e4;
    uStack_1d8._4_4_ = (uint)*(ushort *)(param_1 + 0x34);
    uStack_1e0._0_4_ = uVar7 + uVar1;
    uStack_1e0._4_4_ =
         (iVar11 * 8 | uVar4 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar7,uVar1);
    FUN_0c5a24ac(param_1,0,0x2cc3e208);
  }
  pbVar6 = (byte *)(param_1 + 0xb7);
  uVar4 = 0;
  iStack_bc = param_1;
  do {
    uStack_b0 = 0;
    iStack_ac = 0;
    iStack_a8 = 0;
    uStack_a4 = 0;
    FUN_0ca61a5c(1,&uStack_b0);
    uStack_b4 = *puVar8;
    uVar1 = uStack_b0 * 0x7d;
    iVar11 = iStack_ac +
             ((((iStack_ac << 5 | uStack_b0 >> 0x1b) - iStack_ac) -
              (uint)(uStack_b0 * 0x20 < uStack_b0)) * 4 | uStack_b0 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_b0 * 0x7c,uStack_b0);
    uVar7 = iStack_a8 / 1000000;
    uVar5 = uStack_b0 * 1000;
    iStack_b8 = uVar5 + uVar7;
    uVar12 = FUN_0ca9d35c(puVar8[0x2c]);
    uStack_198 = uVar12;
    uVar12 = FUN_0ca9d35c(puVar8[0x25]);
    uStack_1a0 = uVar12;
    uVar12 = FUN_0ca9d35c(puVar8[0x1e]);
    pbVar6 = pbVar6 + 1;
    uStack_1b0._0_4_ = (uint)*pbVar6;
    uStack_1a8 = uVar12;
    uVar12 = FUN_0ca9d35c(puVar8[0x15]);
    uStack_1b8 = uVar12;
    uVar12 = FUN_0ca9d35c(puVar8[0xe]);
    uStack_1c0 = uVar12;
    uVar12 = FUN_0ca9d35c(puVar8[7]);
    uStack_1c8 = uVar12;
    uVar12 = FUN_0ca9d35c(uStack_b4);
    uStack_1e0._0_4_ = iStack_b8;
    uVar10 = uVar4 + 1;
    uStack_1e0._4_4_ =
         (iVar11 * 8 | uVar1 >> 0x1d) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar5,uVar7);
    uStack_1d8._0_4_ = uVar4;
    uStack_1d0 = uVar12;
    FUN_0c5a24ac(iStack_bc,(uVar4 & 0xff) == 6,0x2cc3e254);
    iVar11 = iRam20104194;
    puVar8 = puVar8 + 1;
    uVar4 = uVar10;
  } while (uVar10 != 7);
  *(undefined4 *)(iStack_bc + 0x34) = 0;
  *(undefined4 *)(iStack_bc + 0x38) = 0;
  *(undefined1 *)(iVar11 + 0x10) = 1;
  FUN_0c287554(*(undefined4 *)(iStack_bc + 0x28),&uStack_68,uRam2ce0a78c);
  uVar12 = FUN_0ca9d35c(iStack_40);
  uStack_1a0 = uVar12;
  uVar12 = FUN_0ca9d35c(uStack_44);
  uStack_1a8 = uVar12;
  uStack_1b0 = FUN_0ca9d35c(uStack_48);
  uStack_1b8._0_4_ = (uint)bStack_3b;
  uVar12 = FUN_0ca9d35c(fStack_50);
  uStack_1c0 = uVar12;
  uVar12 = FUN_0ca9d35c(uStack_54);
  uStack_1c8 = uVar12;
  uVar12 = FUN_0ca9d35c(uStack_58);
  uStack_1d0 = uVar12;
  uStack_1d8 = FUN_0ca9d35c(uStack_5c);
  uStack_1e0 = FUN_0ca9d35c(uStack_60);
  FUN_0ca4ef40(6,0,0x2cc3e27c,0x2cc3e0b0);
  return;
}


