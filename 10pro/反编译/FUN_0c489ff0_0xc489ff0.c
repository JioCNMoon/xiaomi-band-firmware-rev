// FUN_0c489ff0 @ 0xc489ff0  (thumb)

void FUN_0c489ff0(byte *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r6;
  undefined4 uVar8;
  undefined2 uStack_1b4;
  undefined4 uStack_1b2;
  undefined4 uStack_1ae;
  undefined4 uStack_1aa;
  undefined4 uStack_1a6;
  undefined4 uStack_1a2;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  undefined2 uStack_166;
  uint uStack_164;
  undefined2 *puStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_154;
  int iStack_28;
  uint uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  uVar7 = (uint)*param_1;
  if (uVar7 != 0) {
    uStack_18 = uVar7;
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd2416c);
    return;
  }
  FUN_0c130d20(6,0x2cba8234,0x2cba699c,0x2cd2416c);
  pbVar5 = *(byte **)(param_1 + 0x18);
  uVar4 = (uint)*pbVar5;
  if (uVar4 == 0x14) {
    uVar4 = (uint)pbVar5[1];
    if (uVar4 == 7) {
      uStack_14 = *(undefined4 *)((uint)pbVar5[0x18] * 4 + 0x2cd2415c);
      uStack_18 = *(uint *)(pbVar5 + 0x10);
      FUN_0c130d20(6,0x2cba8250,0x2cba699c,0x2cd2416c);
      FUN_0c487f4c(*(undefined4 *)(pbVar5 + 0x10),pbVar5[0x18]);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x185,0);
  }
  uVar8 = 0xc48a067;
  uVar2 = uVar7;
  uVar1 = FUN_0c124180(0x2cba7f20,0x186);
  uVar6 = *(uint *)(uVar4 + 0x18);
  *(short *)(unaff_r6 + 0x10) = (short)uVar6;
  iStack_28 = uVar6 + uVar4 + (uint)(0xb9 < uVar6);
  *(undefined2 *)(uVar2 + 0x12) = uVar1;
  *(int *)(uVar2 + 0x6c) = iStack_28;
  uVar2 = (uint)*(byte *)(iStack_28 + 0x1c);
  uVar4 = uVar2;
  uStack_24 = uVar7;
  puStack_20 = &stack0xfffffff0;
  uStack_1c = uVar8;
  FUN_0c130d20(6,0x2cba826c,0x2cba699c,0x2cd241bc,extraout_r1,uVar2);
  func_0x0c4c8980(auStack_178,0,0x150);
  uStack_170 = 4;
  auStack_178[0] = 0x160214;
  iVar3 = extraout_r1;
  if (extraout_r1 == 0) {
    uStack_166 = 3;
    iVar3 = FUN_0c48a79c(uVar2,&uStack_19c);
    if (iVar3 == 0) {
      uStack_154 = uStack_198;
      uStack_158 = 1;
      uStack_1b4 = 0x14;
      uStack_1b2 = *puStack_18c;
      uStack_1ae = puStack_18c[1];
      uStack_1aa = puStack_18c[2];
      uStack_1a6 = puStack_18c[3];
      uStack_1a2 = puStack_18c[4];
      puStack_160 = &uStack_1b4;
      uStack_164 = uStack_19c;
      uStack_15c = uStack_188;
      FUN_0c130d20(6,0x2cba82c8,0x2cba699c,0x2cd241bc,uStack_198,uVar4);
      FUN_0c130d20(6,0x2cba82dc,0x2cba699c,0x2cd241bc,uStack_164);
      goto LAB_0c48a0c4;
    }
    FUN_0c130d20(3,0x2cba8298,0x2cba699c,0x2cd241bc,uVar2,uVar4);
    iVar3 = 2;
  }
  uStack_168 = (undefined1)iVar3;
  uStack_166 = 2;
  uStack_164 = uVar2;
LAB_0c48a0c4:
  FUN_0c9e5204(auStack_178,0);
  return;
}


