// FUN_0c3fbcbc @ 0xc3fbcbc  (FUN_0c3a2658)

void FUN_0c3fbcbc(byte *param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  int unaff_r6;
  undefined4 uVar9;
  undefined8 uVar10;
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
  
  uVar5 = (uint)*param_1;
  if (uVar5 != 0) {
    func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd190c4);
    return;
  }
  pbVar8 = *(byte **)(param_1 + 0x18);
  uVar4 = (uint)*pbVar8;
  if (uVar4 == 2) {
    uVar4 = (uint)pbVar8[1];
    if (uVar4 == 6) {
      if (*(short *)(pbVar8 + 2) != 4) {
        func_0x0c130d20(3,0x2cb86784,0x2cb86678,0x2cd190c4);
        return;
      }
      if (*(short *)(pbVar8 + 8) == 0x14) {
        iVar2 = func_0x0c130bb0(*(undefined4 *)(pbVar8 + 0x10),0x5f);
        if (iVar2 != 0) {
          pcVar6 = (char *)(iVar2 + 1);
          cVar1 = *(char *)(iVar2 + 1);
          while (cVar1 != '\0') {
            cVar1 = func_0x0c124344();
            *pcVar6 = cVar1;
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar6;
          }
        }
        func_0x0c130d20(6,0x2cb86930,0x2cb86678,0x2cd190c4);
        FUN_0c3fb498(*(undefined4 *)(pbVar8 + 0x10));
        return;
      }
      func_0x0c130d20(3,0x2cb867a8,0x2cb86678,0x2cd190c4);
      return;
    }
  }
  else {
    func_0x0c124180(0x2cb866f8,0x165,0);
  }
  uVar7 = uVar5;
  func_0x0c124180(0x2cb866f8,0x166);
  pbVar3 = *(byte **)(unaff_r6 + 0x10);
  pbVar3[0x78] = 0;
  pbVar3[0x79] = 0;
  pbVar3[0x7a] = 0;
  pbVar3[0x7b] = 0;
  *(undefined4 *)(uVar7 + 0x6c) = 0;
  *(byte **)(pbVar8 + 0x78) = pbVar3;
  uVar7 = (uint)*pbVar3;
  uStack_38 = uVar5;
  pbStack_34 = pbVar8;
  if (uVar7 != 0) {
    uStack_190 = uVar7;
    func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd190ac);
    return;
  }
  pcVar6 = *(char **)(pbVar3 + 0x18);
  if (*pcVar6 == '\x02') {
    cVar1 = pcVar6[1];
    if (cVar1 == '\x01') {
      func_0x0c4c8980(&uStack_188,0,0x150);
      uStack_188 = *(undefined2 *)pcVar6;
      uStack_186 = 4;
      uStack_180 = 2;
      uStack_178 = func_0x0c9ae6a8();
      cStack_176 = func_0x0c9ae690();
      cStack_176 = '\x02' - cStack_176;
      bRam2010c520 = bRam2010c539;
      cStack_177 = cVar1;
      uVar5 = func_0x0c3fe54c();
      bRam2010c539 = (byte)uVar5;
      uVar4 = bRam2010c520 & 0xfd;
      cStack_175 = cVar1;
      if (((bRam2010c520 & 0xfd) == 0) && (uVar5 != bRam2010c520)) {
        func_0x0c31af80(0x2cb86954,1);
        func_0x0c31af80(0x2cb8696c,uVar4);
        func_0x0c31ae44(0x2cb86988,uVar4);
      }
      uStack_174 = func_0x0c31afe0(0x2cb86954,1);
      uStack_170 = func_0x0c31afe0(0x2cb8696c,0);
      iVar2 = func_0x0c31ae94(0x2cb86988,0);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      uStack_173 = (undefined1)iVar2;
      func_0x0c9e5204(&uStack_188,0);
      func_0x0c130d20(6,0x2cb869a8,0x2cb86678,0x2cd190ac);
      return;
    }
  }
  else {
    func_0x0c124180(0x2cb866f8,299,0);
  }
  uVar9 = 0xc3fbe89;
  uVar10 = func_0x0c124180(0x2cb866f8,300);
  *(int *)pcVar6 = (int)uVar10;
  *(uint *)(pcVar6 + 4) = uVar4;
  pcVar6[8] = '\0';
  pcVar6[9] = '\0';
  pcVar6[10] = '\0';
  pcVar6[0xb] = '\0';
  *(char **)(pcVar6 + 0xc) = pcVar6;
  *(char **)pcVar6 = pcVar6;
  uStack_1a0 = *(undefined4 *)(pcVar6 + 0x14);
  uStack_124 = *(undefined4 *)((int)((ulonglong)uVar10 >> 0x20) + 0x18);
  pbStack_11c = *(byte **)(pcVar6 + 0x18);
  *(undefined4 *)(uVar7 + 0x6c) = uStack_1a0;
  uVar5 = (uint)*pbStack_11c;
  pcStack_19c = pcVar6;
  puStack_198 = &uStack_188;
  uStack_194 = uVar9;
  if (uVar5 == 0) {
    pcVar6 = *(char **)(pbStack_11c + 0x18);
    if (*pcVar6 == '\x02') {
      if (pcVar6[1] == '\x02') {
        func_0x0c4c8980(&uStack_2f0,0,0x150);
        uStack_2f0 = *(undefined2 *)pcVar6;
        uStack_2ee = 4;
        uStack_2e8 = 3;
        iStack_2e0 = func_0x0c3ff2fc();
        iStack_2dc = iStack_2e0 + 0x60;
        iStack_2d4 = iStack_2e0 + 0x140;
        func_0x0c9e5204(&uStack_2f0,0,0);
        func_0x0c130d20(6,0x2cb869d0,0x2cb86678,0x2cd19098);
        return;
      }
    }
    else {
      func_0x0c124180(0x2cb866f8,0x103,0);
    }
    uVar9 = 0xc3fbf41;
    uVar4 = uVar5;
    uStack_28c = func_0x0c124180(0x2cb866f8,0x104);
    uStack_284 = *(undefined4 *)(uVar4 + 0x1c);
    *(undefined4 *)(uVar4 + 0x6c) = 0;
    uStack_304 = uVar5;
    puStack_300 = &uStack_2f0;
    uStack_2fc = uVar9;
    uStack_98 = uStack_28c;
    uVar9 = func_0x0c9ae690();
    func_0x0c130d20(6,0x2cb869f4,0x2cb86678,0x2cd19220,uVar9);
    func_0x0c4c8980(auStack_458,0,0x150);
    uStack_450 = 0x31;
    auStack_458[0] = 0x44f02;
    cStack_447 = '\x02' - (char)uVar9;
    uStack_448 = 1;
    func_0x0c9e5204(auStack_458,0);
    return;
  }
  uStack_2f8 = uVar5;
  func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19098);
  return;
}


