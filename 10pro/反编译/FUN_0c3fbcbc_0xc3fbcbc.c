// FUN_0c3fbcbc @ 0xc3fbcbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fbcbc(byte *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  int unaff_r6;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 auStack_458 [2];
  undefined2 uStack_450;
  undefined1 uStack_448;
  char cStack_447;
  uint uStack_304;
  undefined2 *puStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined2 uStack_2f0;
  undefined2 uStack_2ee;
  undefined2 uStack_2e8;
  int iStack_2e0;
  int iStack_2dc;
  int iStack_2d4;
  undefined4 uStack_28c;
  undefined4 uStack_284;
  undefined4 uStack_1a0;
  char *pcStack_19c;
  undefined2 *puStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined2 uStack_188;
  undefined2 uStack_186;
  undefined2 uStack_180;
  undefined1 uStack_178;
  char cStack_177;
  char cStack_176;
  char cStack_175;
  undefined1 uStack_174;
  undefined1 uStack_173;
  undefined4 uStack_170;
  undefined4 uStack_124;
  byte *pbStack_11c;
  undefined4 uStack_98;
  uint uStack_38;
  byte *pbStack_34;
  
  uVar6 = (uint)*param_1;
  if (uVar6 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd190c4);
    return;
  }
  pbVar9 = *(byte **)(param_1 + 0x18);
  uVar5 = (uint)*pbVar9;
  if (uVar5 == 2) {
    uVar5 = (uint)pbVar9[1];
    if (uVar5 == 6) {
      if (*(short *)(pbVar9 + 2) != 4) {
        FUN_0c130d20(3,0x2cb86784,0x2cb86678,0x2cd190c4);
        return;
      }
      if (*(short *)(pbVar9 + 8) == 0x14) {
        iVar3 = FUN_0c130bb0(*(undefined4 *)(pbVar9 + 0x10),0x5f);
        if (iVar3 != 0) {
          pcVar7 = (char *)(iVar3 + 1);
          cVar2 = *(char *)(iVar3 + 1);
          while (cVar2 != '\0') {
            cVar2 = FUN_0c124344();
            *pcVar7 = cVar2;
            pcVar7 = pcVar7 + 1;
            cVar2 = *pcVar7;
          }
        }
        FUN_0c130d20(6,0x2cb86930,0x2cb86678,0x2cd190c4);
        ROW_WRAP(*(undefined4 *)(pbVar9 + 0x10));
        return;
      }
      FUN_0c130d20(3,0x2cb867a8,0x2cb86678,0x2cd190c4);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cb866f8,0x165,0);
  }
  uVar8 = uVar6;
  FUN_0c124180(0x2cb866f8,0x166);
  pbVar4 = *(byte **)(unaff_r6 + 0x10);
  pbVar4[0x78] = 0;
  pbVar4[0x79] = 0;
  pbVar4[0x7a] = 0;
  pbVar4[0x7b] = 0;
  *(undefined4 *)(uVar8 + 0x6c) = 0;
  *(byte **)(pbVar9 + 0x78) = pbVar4;
  uVar8 = (uint)*pbVar4;
  uStack_38 = uVar6;
  pbStack_34 = pbVar9;
  if (uVar8 != 0) {
    uStack_190 = uVar8;
    FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd190ac);
    return;
  }
  pcVar7 = *(char **)(pbVar4 + 0x18);
  if (*pcVar7 == '\x02') {
    cVar2 = pcVar7[1];
    if (cVar2 == '\x01') {
      func_0x0c4c8980(&uStack_188,0,0x150);
      uStack_188 = *(undefined2 *)pcVar7;
      uStack_186 = 4;
      uStack_180 = 2;
      uStack_178 = FUN_0c9ae6a8();
      cStack_176 = FUN_0c9ae690();
      pbVar9 = _FUN_0c3fbe88;
      bRam2010c520 = *_FUN_0c3fbe88;
      cStack_176 = '\x02' - cStack_176;
      cStack_177 = cVar2;
      uVar6 = FUN_0c3fe54c();
      bVar1 = bRam2010c520;
      uVar5 = (uint)bRam2010c520;
      *pbVar9 = (byte)uVar6;
      uVar8 = uVar5 & 0xfd;
      cStack_175 = cVar2;
      if (((bVar1 & 0xfd) == 0) && (uVar6 != uVar5)) {
        FUN_0c31af80(0x2cb86954,1);
        FUN_0c31af80(0x2cb8696c,uVar8);
        FUN_0c31ae44(0x2cb86988,uVar8);
      }
      uStack_174 = FUN_0c31afe0(0x2cb86954,1);
      uStack_170 = FUN_0c31afe0(0x2cb8696c,0);
      iVar3 = FUN_0c31ae94(0x2cb86988,0);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      uStack_173 = (undefined1)iVar3;
      FUN_0c9e5204(&uStack_188,0);
      FUN_0c130d20(6,0x2cb869a8,0x2cb86678,0x2cd190ac);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cb866f8,299,0);
  }
  uVar10 = 0xc3fbe89;
  uVar11 = FUN_0c124180(0x2cb866f8,300);
  *(int *)pcVar7 = (int)uVar11;
  *(uint *)(pcVar7 + 4) = uVar5;
  pcVar7[8] = '\0';
  pcVar7[9] = '\0';
  pcVar7[10] = '\0';
  pcVar7[0xb] = '\0';
  *(char **)(pcVar7 + 0xc) = pcVar7;
  *(char **)pcVar7 = pcVar7;
  uStack_1a0 = *(undefined4 *)(pcVar7 + 0x14);
  uStack_124 = *(undefined4 *)((int)((ulonglong)uVar11 >> 0x20) + 0x18);
  pbStack_11c = *(byte **)(pcVar7 + 0x18);
  *(undefined4 *)(uVar8 + 0x6c) = uStack_1a0;
  uVar6 = (uint)*pbStack_11c;
  pcStack_19c = pcVar7;
  puStack_198 = &uStack_188;
  uStack_194 = uVar10;
  if (uVar6 == 0) {
    pcVar7 = *(char **)(pbStack_11c + 0x18);
    if (*pcVar7 == '\x02') {
      if (pcVar7[1] == '\x02') {
        func_0x0c4c8980(&uStack_2f0,0,0x150);
        uStack_2f0 = *(undefined2 *)pcVar7;
        uStack_2ee = 4;
        uStack_2e8 = 3;
        iStack_2e0 = FUN_0c3ff2fc();
        iStack_2dc = iStack_2e0 + 0x60;
        iStack_2d4 = iStack_2e0 + 0x140;
        FUN_0c9e5204(&uStack_2f0,0,0);
        FUN_0c130d20(6,0x2cb869d0,0x2cb86678,0x2cd19098);
        return;
      }
    }
    else {
      FUN_0c124180(0x2cb866f8,0x103,0);
    }
    uVar10 = 0xc3fbf41;
    uVar5 = uVar6;
    uStack_28c = FUN_0c124180(0x2cb866f8,0x104);
    uStack_284 = *(undefined4 *)(uVar5 + 0x1c);
    *(undefined4 *)(uVar5 + 0x6c) = 0;
    uStack_304 = uVar6;
    puStack_300 = &uStack_2f0;
    uStack_2fc = uVar10;
    uStack_98 = uStack_28c;
    uVar10 = FUN_0c9ae690();
    FUN_0c130d20(6,0x2cb869f4,0x2cb86678,_FUN_0c3fbfa0,uVar10);
    func_0x0c4c8980(auStack_458,0,0x150);
    uStack_450 = 0x31;
    auStack_458[0] = 0x44f02;
    cStack_447 = '\x02' - (char)uVar10;
    uStack_448 = 1;
    FUN_0c9e5204(auStack_458,0);
    return;
  }
  uStack_2f8 = uVar6;
  FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19098);
  return;
}


