// snap_mode @ 0xc59eac4  (FUN_0c3a2658)

void snap_mode(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 auStack_158 [2];
  undefined2 uStack_150;
  undefined1 uStack_148;
  undefined1 uStack_147;
  undefined1 uStack_146;
  short sStack_144;
  undefined2 uStack_13a;
  undefined1 uStack_138;
  undefined1 uStack_136;
  short sStack_134;
  undefined1 uStack_130;
  byte bStack_12f;
  
  func_0x0c4c8980(auStack_158,0,0x150);
  uStack_150 = 8;
  auStack_158[0] = 0xa0a08;
  pbVar2 = (byte *)func_0x0c59e700();
  iVar3 = *pbVar2 - 1;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  uStack_13a = 0x101;
  uStack_148 = (undefined1)iVar3;
  switch(pbVar2[1]) {
  case 1:
    uStack_147 = 0;
    break;
  case 2:
    uStack_147 = 1;
    break;
  case 3:
    uStack_147 = 10;
    break;
  case 4:
    uStack_147 = 0x1e;
  }
  uStack_146 = pbVar2[6] == 1;
  if (pbVar2[7] - 1 < 6) {
    sStack_144 = (ushort)pbVar2[7] * 10 + 0x5a;
  }
  else {
    sStack_144 = 0;
  }
  uStack_138 = 1;
  uStack_136 = pbVar2[8] == 1;
  bVar1 = pbVar2[9];
  if (bVar1 == 1) {
    sStack_134 = 0x28;
  }
  else if (bVar1 == 2) {
    sStack_134 = 0x2d;
  }
  else {
    sStack_134 = sStack_144;
    if (bVar1 == 3) {
      sStack_134 = 0x32;
    }
  }
  uStack_130 = 1;
  bStack_12f = pbVar2[5];
  if (bStack_12f != 1) {
    bStack_12f = 2;
  }
  func_0x0c57b61c(&uStack_148);
  iVar3 = func_0x0c9e5204(auStack_158,0);
  if (-1 < iVar3) {
    return;
  }
  func_0x0c130d20(3,0x2cbe4e20,0x2cb8d474,0x2cd3d788);
  return;
}


