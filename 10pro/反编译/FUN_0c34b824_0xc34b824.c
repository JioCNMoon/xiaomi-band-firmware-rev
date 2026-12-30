// FUN_0c34b824 @ 0xc34b824  (thumb)

void FUN_0c34b824(int param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bStack_1c;
  byte bStack_1b;
  
  FUN_0c349b78(param_1,0x2b,&bStack_1c,2);
  uVar7 = (uint)param_2[1];
  uVar4 = (uint)*param_2;
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  bStack_1b = bStack_1b & 0xf0;
  if (param_2[5] != 0) {
    bStack_1b = bStack_1b | 1;
  }
  uVar1 = (uint)param_2[4];
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  uVar5 = (uint)param_2[2];
  uVar2 = (uint)param_2[6];
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  uVar6 = (uint)param_2[3];
  uVar3 = (uint)param_2[7];
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  bStack_1c = (byte)(uVar7 << 3) | (byte)(uVar4 << 6) | bStack_1c & 0xb1 | (byte)(uVar5 << 2) |
              (byte)(uVar6 << 1);
  bStack_1b = bStack_1b | (byte)(uVar1 << 3) | (byte)(uVar2 << 1) | (byte)(uVar3 << 2);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb6d658);
  }
  else {
    FUN_0c349adc(param_1,0x2b,&bStack_1c,2);
  }
  parallel_bars(param_1,0x2f,&bStack_1c);
  uVar4 = (uint)param_2[9];
  uVar7 = (uint)param_2[8];
  uVar1 = (uint)param_2[10];
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  uVar5 = (uint)param_2[0xb];
  uVar2 = (uint)param_2[0xc];
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  bStack_1c = (byte)(uVar4 << 6) | (byte)(uVar7 << 7) | bStack_1c & 7 | (byte)(uVar1 << 5) |
              (byte)(uVar5 << 4) | (byte)(uVar2 << 3);
  battle_rope(param_1,0x2f,&bStack_1c);
  return;
}


