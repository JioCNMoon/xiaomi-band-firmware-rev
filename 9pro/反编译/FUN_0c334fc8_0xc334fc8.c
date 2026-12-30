// FUN_0c334fc8 @ 0xc334fc8  (thumb)

void FUN_0c334fc8(int param_1,undefined4 param_2,int param_3,byte param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  uint unaff_r5;
  uint uVar4;
  char in_ZR;
  byte bStack00000006;
  byte bStack00000007;
  
  bStack00000006 = param_4;
  if (in_ZR == '\0') {
    bStack00000006 = *(byte *)(param_1 + 0x1d);
  }
  if (*(int *)(*(int *)(param_3 + 0xc) + 0x14) == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = *(undefined1 *)(param_1 + 0x5e);
    uVar3 = (uint)*(byte *)(param_1 + 0x5f);
  }
  uVar4 = unaff_r5 & 0x40;
  bStack00000007 = param_4;
  if (uVar4 == 0) {
    FUN_0c330ea4(&stack0x00000006,uVar2,uVar3);
    puVar1 = &stack0x00000007;
  }
  else {
    FUN_0c330ea4(&stack0x00000007,uVar2,uVar3);
    puVar1 = &stack0x00000006;
  }
  FUN_0c330ea4(puVar1,uVar3);
  if ((int)(unaff_r5 << 0x1b) < 0) {
    bStack00000006 = bStack00000006 & 6;
    bStack00000007 = bStack00000007 & 6;
  }
  if (bStack00000006 == 0) {
    if (bStack00000007 == 0) {
      FUN_0c332270();
      return;
    }
    if (uVar4 == 0) {
      return;
    }
  }
  else if (uVar4 != 0) {
    return;
  }
  FUN_0c334e38();
  return;
}


