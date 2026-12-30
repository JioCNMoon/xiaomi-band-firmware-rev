// FUN_0c3fbd90 @ 0xc3fbd90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fbd90(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 auStack_438 [2];
  undefined2 uStack_430;
  undefined1 uStack_428;
  char cStack_427;
  uint uStack_2e4;
  undefined2 *puStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined2 uStack_2d0;
  undefined2 uStack_2ce;
  undefined2 uStack_2c8;
  int iStack_2c0;
  int iStack_2bc;
  int iStack_2b4;
  undefined4 uStack_26c;
  undefined4 uStack_264;
  undefined4 uStack_180;
  char *pcStack_17c;
  undefined2 *puStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  undefined2 uStack_168;
  undefined2 uStack_166;
  undefined2 uStack_160;
  undefined1 uStack_158;
  char cStack_157;
  char cStack_156;
  char cStack_155;
  undefined1 uStack_154;
  undefined1 uStack_153;
  undefined4 uStack_150;
  undefined4 uStack_104;
  byte *pbStack_fc;
  undefined4 uStack_78;
  
  uVar6 = (uint)*param_1;
  if (uVar6 != 0) {
    uStack_170 = uVar6;
    FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd190ac);
    return;
  }
  pcVar8 = *(char **)(param_1 + 0x18);
  if (*pcVar8 == '\x02') {
    cVar1 = pcVar8[1];
    if (cVar1 == '\x01') {
      func_0x0c4c8980(&uStack_168,0,0x150);
      uStack_168 = *(undefined2 *)pcVar8;
      uStack_166 = 4;
      uStack_160 = 2;
      uStack_158 = FUN_0c9ae6a8();
      cStack_156 = FUN_0c9ae690();
      pbVar2 = _FUN_0c3fbe88;
      bRam2010c520 = *_FUN_0c3fbe88;
      cStack_156 = '\x02' - cStack_156;
      cStack_157 = cVar1;
      uVar6 = FUN_0c3fe54c();
      bVar3 = bRam2010c520;
      uVar5 = (uint)bRam2010c520;
      *pbVar2 = (byte)uVar6;
      uVar7 = uVar5 & 0xfd;
      cStack_155 = cVar1;
      if (((bVar3 & 0xfd) == 0) && (uVar6 != uVar5)) {
        FUN_0c31af80(0x2cb86954,1);
        FUN_0c31af80(0x2cb8696c,uVar7);
        FUN_0c31ae44(0x2cb86988,uVar7);
      }
      uStack_154 = FUN_0c31afe0(0x2cb86954,1);
      uStack_150 = FUN_0c31afe0(0x2cb8696c,0);
      iVar4 = FUN_0c31ae94(0x2cb86988,0);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      uStack_153 = (undefined1)iVar4;
      FUN_0c9e5204(&uStack_168,0);
      FUN_0c130d20(6,0x2cb869a8,0x2cb86678,0x2cd190ac);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cb866f8,299,0);
  }
  uVar9 = 0xc3fbe89;
  uVar10 = FUN_0c124180(0x2cb866f8,300);
  *(int *)pcVar8 = (int)uVar10;
  *(undefined4 *)(pcVar8 + 4) = param_4;
  pcVar8[8] = '\0';
  pcVar8[9] = '\0';
  pcVar8[10] = '\0';
  pcVar8[0xb] = '\0';
  *(char **)(pcVar8 + 0xc) = pcVar8;
  *(char **)pcVar8 = pcVar8;
  uStack_180 = *(undefined4 *)(pcVar8 + 0x14);
  uStack_104 = *(undefined4 *)((int)((ulonglong)uVar10 >> 0x20) + 0x18);
  pbStack_fc = *(byte **)(pcVar8 + 0x18);
  *(undefined4 *)(uVar6 + 0x6c) = uStack_180;
  uVar6 = (uint)*pbStack_fc;
  pcStack_17c = pcVar8;
  puStack_178 = &uStack_168;
  uStack_174 = uVar9;
  if (uVar6 == 0) {
    pcVar8 = *(char **)(pbStack_fc + 0x18);
    if (*pcVar8 == '\x02') {
      if (pcVar8[1] == '\x02') {
        func_0x0c4c8980(&uStack_2d0,0,0x150);
        uStack_2d0 = *(undefined2 *)pcVar8;
        uStack_2ce = 4;
        uStack_2c8 = 3;
        iStack_2c0 = FUN_0c3ff2fc();
        iStack_2bc = iStack_2c0 + 0x60;
        iStack_2b4 = iStack_2c0 + 0x140;
        FUN_0c9e5204(&uStack_2d0,0,0);
        FUN_0c130d20(6,0x2cb869d0,0x2cb86678,0x2cd19098);
        return;
      }
    }
    else {
      FUN_0c124180(0x2cb866f8,0x103,0);
    }
    uVar9 = 0xc3fbf41;
    uVar5 = uVar6;
    uStack_26c = FUN_0c124180(0x2cb866f8,0x104);
    uStack_264 = *(undefined4 *)(uVar5 + 0x1c);
    *(undefined4 *)(uVar5 + 0x6c) = 0;
    uStack_2e4 = uVar6;
    puStack_2e0 = &uStack_2d0;
    uStack_2dc = uVar9;
    uStack_78 = uStack_26c;
    uVar9 = FUN_0c9ae690();
    FUN_0c130d20(6,0x2cb869f4,0x2cb86678,_FUN_0c3fbfa0,uVar9);
    func_0x0c4c8980(auStack_438,0,0x150);
    uStack_430 = 0x31;
    auStack_438[0] = 0x44f02;
    cStack_427 = '\x02' - (char)uVar9;
    uStack_428 = 1;
    FUN_0c9e5204(auStack_438,0);
    return;
  }
  uStack_2d8 = uVar6;
  FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19098);
  return;
}


