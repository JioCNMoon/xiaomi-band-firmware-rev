// FUN_0c3fbe88 @ 0xc3fbe88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fbe88(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 unaff_r4;
  uint uVar3;
  undefined4 *unaff_r5;
  char *pcVar4;
  int unaff_r7;
  undefined4 uVar5;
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
  undefined4 uStack_10;
  
  *unaff_r5 = param_1;
  unaff_r5[1] = param_4;
  unaff_r5[2] = unaff_r4;
  unaff_r5[3] = unaff_r5;
  *unaff_r5 = unaff_r5;
  uStack_10 = unaff_r5[5];
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(param_2 + 0x18);
  pbVar1 = (byte *)unaff_r5[6];
  *(undefined4 *)(param_3 + 0x6c) = uStack_10;
  *(byte **)(unaff_r7 + 0x6c) = pbVar1;
  uVar3 = (uint)*pbVar1;
  if (uVar3 != 0) {
    uStack_168 = uVar3;
    FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19098);
    return;
  }
  pcVar4 = *(char **)(pbVar1 + 0x18);
  if (*pcVar4 == '\x02') {
    if (pcVar4[1] == '\x02') {
      func_0x0c4c8980(&uStack_160,0,0x150);
      uStack_160 = *(undefined2 *)pcVar4;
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
  uVar5 = 0xc3fbf41;
  uVar2 = uVar3;
  uStack_fc = FUN_0c124180(0x2cb866f8,0x104);
  uStack_f4 = *(undefined4 *)(uVar2 + 0x1c);
  *(undefined4 *)(uVar2 + 0x6c) = 0;
  uStack_174 = uVar3;
  puStack_170 = &uStack_160;
  uStack_16c = uVar5;
  uVar5 = FUN_0c9ae690();
  FUN_0c130d20(6,0x2cb869f4,0x2cb86678,_FUN_0c3fbfa0,uVar5);
  func_0x0c4c8980(auStack_2c8,0,0x150);
  uStack_2c0 = 0x31;
  auStack_2c8[0] = 0x44f02;
  cStack_2b7 = '\x02' - (char)uVar5;
  uStack_2b8 = 1;
  FUN_0c9e5204(auStack_2c8,0);
  return;
}


