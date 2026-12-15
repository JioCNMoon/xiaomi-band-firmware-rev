// FUN_0ca1cacc @ 0xca1cacc  (thumb)

uint FUN_0ca1cacc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  uint uVar8;
  int unaff_r5;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int iStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  uint uStack_108;
  int iStack_104;
  int iStack_100;
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  uint uStack_e8;
  int iStack_e4;
  uint uStack_d8;
  int iStack_d4;
  undefined4 uStack_c8;
  ushort uStack_be;
  undefined1 auStack_68 [8];
  uint uStack_60;
  uint uStack_58;
  int iStack_54;
  uint uStack_48;
  int iStack_44;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = FUN_0ca29fc0(param_1,auStack_68);
    if (-1 < iVar2) {
      if (*(char *)(param_2 + 0x20) == '\0') {
        FUN_0ca1ca80(param_2,0x2ccf8fa0);
        *(undefined1 *)(param_2 + 0x20) = 1;
      }
      uVar3 = FUN_0ca1ce6c(auStack_68);
      uVar7 = (uint)((ulonglong)uStack_58 * (ulonglong)uStack_60);
      uVar6 = (uint)((ulonglong)uStack_48 * (ulonglong)uStack_60);
      uVar9 = uStack_60 * iStack_54 + (int)((ulonglong)uStack_58 * (ulonglong)uStack_60 >> 0x20);
      uVar10 = uStack_60 * iStack_44 + (int)((ulonglong)uStack_48 * (ulonglong)uStack_60 >> 0x20);
      uVar8 = uVar7 - uVar6;
      uVar4 = (uVar9 - uVar10) - (uint)(uVar7 < uVar6);
      for (; (uVar9 != 0 || uVar9 < (0x270e < uVar7) ||
             (((uVar7 & 0x3ff) == 0 && (uVar7 != 0 || uVar9 != 0)))); uVar7 = uVar7 >> 10 | uVar1) {
        uVar1 = uVar9 << 0x16;
        uVar9 = uVar9 >> 10;
      }
      for (; (uVar10 != 0 || uVar10 < (0x270e < uVar6) ||
             (((uVar6 & 0x3ff) == 0 && (uVar6 != 0 || uVar10 != 0)))); uVar6 = uVar6 >> 10 | uVar7)
      {
        uVar7 = uVar10 << 0x16;
        uVar10 = uVar10 >> 10;
      }
      for (; (uVar4 != 0 || uVar4 < (0x270e < uVar8) ||
             (((uVar8 & 0x3ff) == 0 && (uVar8 != 0 || uVar4 != 0)))); uVar8 = uVar8 >> 10 | uVar6) {
        uVar6 = uVar4 << 0x16;
        uVar4 = uVar4 >> 10;
      }
      FUN_0ca1ca80(param_2,0x2ccf8fd8,uVar3);
      return (uint)(*(uint *)(param_2 + 0xc) <= *(uint *)(param_2 + 0x14));
    }
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf8f78,300,0);
  iVar2 = *(int *)(unaff_r5 + 0x14);
  if ((iVar2 != 0) && (unaff_r4 = extraout_r1, extraout_r1 != 0)) {
    iVar5 = FUN_0ca29fc0(iVar2,auStack_f8);
    if (-1 < iVar5) {
      if (*(char *)(extraout_r1 + 0x20) == '\0') {
        FUN_0ca1ca80(extraout_r1,0x2ccf9000);
        FUN_0ca1ca80(extraout_r1,0x2ccf9014);
        *(undefined1 *)(extraout_r1 + 0x20) = 1;
      }
      iStack_110 = uStack_e8 - uStack_d8;
      uStack_108 = uStack_d8;
      iStack_104 = iStack_d4;
      iStack_10c = (iStack_e4 - iStack_d4) - (uint)(uStack_e8 < uStack_d8);
      uStack_118 = uStack_e8;
      iStack_114 = iStack_e4;
      iStack_100 = iVar2;
      FUN_0ca1ca80(extraout_r1,0x2ccf904c,uStack_f0);
      return (uint)(*(uint *)(extraout_r1 + 0xc) <= *(uint *)(extraout_r1 + 0x14));
    }
    return 0;
  }
  uVar3 = 0;
  uVar11 = 0xca1ccb3;
  uVar12 = FUN_0ca3dfe4(0x2ccf8f78,0xed);
  uStack_118 = (uint)uVar12;
  uVar4 = (uint)uStack_be;
  iVar2 = *(int *)(uVar4 + 0x14);
  iStack_124 = unaff_r4;
  puStack_120 = auStack_f8;
  uStack_11c = uVar11;
  uStack_c8 = uStack_118;
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2ccf8f78,0x1de,0);
    uVar12 = CONCAT44(uStack_14c,uStack_118);
  }
  else {
    uStack_138 = *(undefined8 *)(uVar4 + 8);
    uStack_130 = 0;
    uStack_12c = 0;
    uStack_148 = 0x40;
    uStack_13c = 0;
    iStack_150 = iVar2 + 5;
    uStack_144 = uVar3;
    uStack_140 = uVar3;
    if (*(byte *)(iVar2 + 4) < 3) {
      uStack_14c = (int)((ulonglong)uVar12 >> 0x20);
      FUN_0ca1ca60(*(undefined4 *)((uint)*(byte *)(iVar2 + 4) * 4 + 0x2ce26950),&iStack_150,1);
      if ((int)uStack_13c < 1) {
        return uStack_13c;
      }
      uVar6 = *(uint *)(uVar4 + 8);
      *(uint *)(uVar4 + 8) = uVar6 + uStack_13c;
      *(uint *)(uVar4 + 0xc) = *(int *)(uVar4 + 0xc) + (uint)CARRY4(uVar6,uStack_13c);
      return uStack_13c;
    }
  }
  uStack_14c = (undefined4)((ulonglong)uVar12 >> 0x20);
  uStack_118 = (uint)uVar12;
  FUN_0ca3dfe4(0x2ccf8f78,0x200,0x2cbbc434);
  return 0xffffffea;
}


