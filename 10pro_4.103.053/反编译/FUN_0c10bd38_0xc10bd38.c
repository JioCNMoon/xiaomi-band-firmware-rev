// FUN_0c10bd38 @ 0xc10bd38  (thumb)

void FUN_0c10bd38(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [16];
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined1 auStack_114 [28];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int aiStack_e4 [7];
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined1 uStack_c3;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined4 uStack_54;
  undefined1 uStack_50;
  
  puVar10 = (undefined4 *)(param_1 + 0x18);
  uStack_184 = *puVar10;
  uStack_180 = *(undefined4 *)(param_1 + 0x1c);
  uStack_17c = *(undefined4 *)(param_1 + 0x20);
  uStack_178 = *(undefined4 *)(param_1 + 0x24);
  func_0x0c113bac(param_2,auStack_164);
  uVar4 = func_0x0c113e4c(param_2);
  func_0x0c113d84(auStack_164,uVar4);
  iVar5 = func_0x0c113a54(&uStack_174,&uStack_184,auStack_164);
  if (iVar5 == 0) {
    return;
  }
  *puVar10 = uStack_174;
  *(undefined4 *)(param_1 + 0x1c) = uStack_170;
  *(undefined4 *)(param_1 + 0x20) = uStack_16c;
  *(undefined4 *)(param_1 + 0x24) = uStack_168;
  FUN_0c1110bc(param_2,0x1a,param_1);
  FUN_0c1110bc(param_2,0x1b,param_1);
  FUN_0c1110bc(param_2,0x1c,param_1);
  if (cRam20101324 != '\0') {
    uVar1 = func_0x0c113af4(0,0xff);
    uVar2 = func_0x0c113af4(0,0xff);
    uVar3 = func_0x0c113af4(0,0xff);
    func_0x0c113bdc(aiStack_e4);
    uStack_54 = 1;
    uStack_c4 = 0x33;
    uStack_50 = 0x4c;
    uStack_c3 = uVar3;
    uStack_c2 = uVar2;
    uStack_c1 = uVar1;
    uStack_58 = uVar3;
    uStack_57 = uVar2;
    uStack_56 = uVar1;
    func_0x0c113bfc(param_1,aiStack_e4,auStack_164);
  }
  iVar5 = func_0x0c113b6c(param_2,0x100000);
  if (iVar5 == 0) {
    puVar8 = (undefined1 *)(param_2 + 0x1c);
  }
  else {
    puVar8 = auStack_164;
  }
  iVar5 = func_0x0c113a54(&uStack_154,&uStack_184,puVar8);
  if ((iVar5 == 0) || (*(byte *)(param_1 + 0x5c) < 3)) goto LAB_0c10bde2;
  iVar5 = func_0x0c113d04(param_2);
  if (iVar5 == 0) {
LAB_0c10be48:
    *puVar10 = uStack_174;
    *(undefined4 *)(param_1 + 0x1c) = uStack_170;
    *(undefined4 *)(param_1 + 0x20) = uStack_16c;
    *(undefined4 *)(param_1 + 0x24) = uStack_168;
  }
  else {
    *puVar10 = uStack_154;
    *(undefined4 *)(param_1 + 0x1c) = uStack_150;
    *(undefined4 *)(param_1 + 0x20) = uStack_14c;
    *(undefined4 *)(param_1 + 0x24) = uStack_148;
    aiStack_e4[0] = FUN_0c10dffc(param_2,0,0x2d);
    if ((aiStack_e4[0] == 0) ||
       (iVar12 = FUN_0c10dffc(param_2,0,0xc), aiStack_e4[0] = iVar12, iVar12 == 0)) {
      iVar12 = 0;
      do {
        uVar4 = *(undefined4 *)(**(int **)(param_2 + 8) + iVar12 * 4);
        iVar6 = func_0x0c113b6c(uVar4,1);
        if (iVar6 == 0) {
          FUN_0c10c0c4(param_1,uVar4);
        }
        iVar12 = iVar12 + 1;
      } while (iVar5 != iVar12);
      goto LAB_0c10be48;
    }
    func_0x0c113b3c(auStack_114);
    puVar9 = (undefined4 *)(param_2 + 0x1c);
    uStack_f8 = *puVar9;
    uStack_f4 = *(undefined4 *)(param_2 + 0x20);
    uStack_f0 = *(undefined4 *)(param_2 + 0x24);
    uStack_ec = *(undefined4 *)(param_2 + 0x28);
    iStack_e8 = iVar12;
    func_0x0c113cd4(aiStack_e4);
    iVar7 = *(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c);
    iVar6 = *(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20);
    if (iVar7 < iVar6) {
      iVar6 = iVar7;
    }
    iVar6 = iVar6 + 1 >> 1;
    if (iVar12 <= iVar6) {
      iVar6 = iVar12;
    }
    iStack_140 = (*(int *)(param_2 + 0x28) - iVar6) + 1;
    uStack_144 = *puVar9;
    uStack_13c = *(undefined4 *)(param_2 + 0x24);
    uStack_138 = *(undefined4 *)(param_2 + 0x28);
    iVar12 = func_0x0c113a54(&uStack_144,&uStack_144,&uStack_184);
    if (iVar12 != 0) {
      uVar4 = func_0x0c113b5c(param_1,0x10,&uStack_144);
      iVar12 = 0;
      do {
        uVar11 = *(undefined4 *)(**(int **)(param_2 + 8) + iVar12 * 4);
        iVar7 = func_0x0c113b6c(uVar11,1);
        if (iVar7 == 0) {
          FUN_0c10c0c4(uVar4,uVar11);
        }
        iVar12 = iVar12 + 1;
      } while (iVar5 != iVar12);
      FUN_0c1110bc(param_2,0x1d,uVar4);
      FUN_0c1110bc(param_2,0x1e,uVar4);
      FUN_0c1110bc(param_2,0x1f,uVar4);
      func_0x0c113e54(uVar4,auStack_114);
      uStack_c8 = uVar4;
      func_0x0c113c7c(param_1,aiStack_e4,&uStack_144);
    }
    uStack_134 = *puVar9;
    iStack_130 = *(int *)(param_2 + 0x20);
    uStack_12c = *(undefined4 *)(param_2 + 0x24);
    iStack_128 = iStack_130 + iVar6 + -1;
    iVar12 = func_0x0c113a54(&uStack_134,&uStack_134,&uStack_184);
    if (iVar12 != 0) {
      uVar4 = func_0x0c113b5c(param_1,0x10,&uStack_134);
      iVar12 = 0;
      do {
        uVar11 = *(undefined4 *)(**(int **)(param_2 + 8) + iVar12 * 4);
        iVar7 = func_0x0c113b6c(uVar11,1);
        if (iVar7 == 0) {
          FUN_0c10c0c4(uVar4,uVar11);
        }
        iVar12 = iVar12 + 1;
      } while (iVar5 != iVar12);
      FUN_0c1110bc(param_2,0x1d,uVar4);
      FUN_0c1110bc(param_2,0x1e,uVar4);
      FUN_0c1110bc(param_2,0x1f,uVar4);
      func_0x0c113e54(uVar4,auStack_114);
      uStack_c8 = uVar4;
      func_0x0c113c7c(param_1,aiStack_e4,&uStack_134);
    }
    uStack_124 = *puVar9;
    uStack_11c = *(undefined4 *)(param_2 + 0x24);
    iStack_120 = *(int *)(param_2 + 0x20) + iVar6;
    iStack_118 = *(int *)(param_2 + 0x28) - iVar6;
    iVar12 = func_0x0c113a54(&uStack_124,&uStack_124,&uStack_184);
    if (iVar12 == 0) goto LAB_0c10bde2;
    iVar12 = 0;
    *puVar10 = uStack_124;
    *(int *)(param_1 + 0x1c) = iStack_120;
    *(undefined4 *)(param_1 + 0x20) = uStack_11c;
    *(int *)(param_1 + 0x24) = iStack_118;
    do {
      uVar4 = *(undefined4 *)(**(int **)(param_2 + 8) + iVar12 * 4);
      iVar6 = func_0x0c113b6c(uVar4,1);
      if (iVar6 == 0) {
        FUN_0c10c0c4(param_1,uVar4);
      }
      iVar12 = iVar12 + 1;
    } while (iVar5 != iVar12);
  }
  FUN_0c1110bc(param_2,0x1d,param_1);
  FUN_0c1110bc(param_2,0x1e,param_1);
  FUN_0c1110bc(param_2,0x1f,param_1);
LAB_0c10bde2:
  *puVar10 = uStack_184;
  *(undefined4 *)(param_1 + 0x1c) = uStack_180;
  *(undefined4 *)(param_1 + 0x20) = uStack_17c;
  *(undefined4 *)(param_1 + 0x24) = uStack_178;
  return;
}


