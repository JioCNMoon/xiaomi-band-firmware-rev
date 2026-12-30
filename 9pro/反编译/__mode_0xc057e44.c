// __mode @ 0xc057e44  (thumb)

void __mode(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bStack_14;
  byte bStack_13;
  
  gattc_discover_timeout(param_1,0x1002b,2,&bStack_14);
  uVar2 = (uint)param_2[3];
  uVar5 = (uint)param_2[2];
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  uVar1 = (uint)param_2[1];
  uVar3 = (uint)*param_2;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  bStack_14 = (byte)(uVar5 << 2) | (byte)(uVar2 << 1) | bStack_14 & 0xb1 |
              (byte)(uVar3 << 6) | (byte)(uVar1 << 3);
  bStack_13 = bStack_13 & 0xf0;
  if (param_2[5] != 0) {
    bStack_13 = bStack_13 | 1;
  }
  uVar2 = (uint)param_2[4];
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  uVar5 = (uint)param_2[6];
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  uVar1 = (uint)param_2[7];
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  bStack_13 = bStack_13 | (byte)(uVar2 << 3) | (byte)(uVar5 << 1) | (byte)(uVar1 << 2);
  FUN_0c057d80(param_1,0x1002b,2,&bStack_14);
  gattc_discover_timeout(param_1,0x2f,1,&bStack_14);
  uVar2 = (uint)param_2[0xb];
  uVar5 = (uint)param_2[10];
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  uVar1 = (uint)param_2[9];
  uVar3 = (uint)param_2[0xc];
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  uVar4 = (uint)param_2[8];
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  bStack_14 = (byte)(uVar5 << 5) | (byte)(uVar2 << 4) | bStack_14 & 7 | (byte)(uVar3 << 3) |
              (byte)(uVar4 << 7) | (byte)(uVar1 << 6);
  FUN_0c057d80(param_1,0x2f,1,&bStack_14);
  return;
}


