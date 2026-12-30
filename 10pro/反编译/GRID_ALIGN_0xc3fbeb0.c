// GRID_ALIGN @ 0xc3fbeb0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GRID_ALIGN(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 auStack_2c8 [2];
  undefined2 uStack_2c0;
  undefined1 uStack_2b8;
  char cStack_2b7;
  uint uStack_174;
  undefined2 *puStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined2 uStack_160;
  undefined2 uStack_15e;
  undefined2 uStack_158;
  int iStack_150;
  int iStack_14c;
  int iStack_144;
  undefined4 uStack_fc;
  undefined4 uStack_f4;
  
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    uStack_168 = uVar2;
    FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19098);
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x18);
  if (*pcVar3 == '\x02') {
    if (pcVar3[1] == '\x02') {
      func_0x0c4c8980(&uStack_160,0,0x150);
      uStack_160 = *(undefined2 *)pcVar3;
      uStack_15e = 4;
      uStack_158 = 3;
      iStack_150 = FUN_0c3ff2fc();
      iStack_14c = iStack_150 + 0x60;
      iStack_144 = iStack_150 + 0x140;
      FUN_0c9e5204(&uStack_160,0,0);
      FUN_0c130d20(6,0x2cb869d0,0x2cb86678,0x2cd19098);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cb866f8,0x103,0);
  }
  uVar4 = 0xc3fbf41;
  uVar1 = uVar2;
  uStack_fc = FUN_0c124180(0x2cb866f8,0x104);
  uStack_f4 = *(undefined4 *)(uVar1 + 0x1c);
  *(undefined4 *)(uVar1 + 0x6c) = 0;
  uStack_174 = uVar2;
  puStack_170 = &uStack_160;
  uStack_16c = uVar4;
  uVar4 = FUN_0c9ae690();
  FUN_0c130d20(6,0x2cb869f4,0x2cb86678,_FUN_0c3fbfa0,uVar4);
  func_0x0c4c8980(auStack_2c8,0,0x150);
  uStack_2c0 = 0x31;
  auStack_2c8[0] = 0x44f02;
  cStack_2b7 = '\x02' - (char)uVar4;
  uStack_2b8 = 1;
  FUN_0c9e5204(auStack_2c8,0);
  return;
}


