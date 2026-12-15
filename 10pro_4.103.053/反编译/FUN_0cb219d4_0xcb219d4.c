// FUN_0cb219d4 @ 0xcb219d4  (thumb)

void FUN_0cb219d4(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint auStack_50 [14];
  int iStack_18;
  uint uStack_14;
  
  uVar3 = *param_1 & 0x3f;
  if (uVar3 < 0x38) {
    uVar3 = 0x38 - uVar3;
  }
  else {
    uVar3 = 0x78 - uVar3;
  }
  FUN_0cb21950(param_1,0x200ef60c,uVar3);
  uVar1 = *param_1;
  *param_1 = uVar1 - uVar3;
  param_1[1] = param_1[1] - (uint)(uVar1 < uVar3);
  for (uVar3 = 0; uVar3 < 0xe; uVar3 = uVar3 + 1) {
    iVar2 = uVar3 * 4;
    auStack_50[uVar3] =
         (uint)*(byte *)((int)param_1 + iVar2 + 0x1a) << 0x10 |
         (uint)*(byte *)((int)param_1 + iVar2 + 0x1b) << 0x18 |
         (uint)*(byte *)((int)param_1 + iVar2 + 0x19) << 8 | (uint)(byte)param_1[uVar3 + 6];
  }
  iStack_18 = *param_1 << 3;
  uStack_14 = param_1[1] << 3 | *param_1 >> 0x1d;
  FUN_0cb2188c(param_1 + 2,auStack_50);
  for (uVar3 = 0; uVar3 < 4; uVar3 = uVar3 + 1) {
    uVar1 = param_1[uVar3 + 2];
    iVar2 = uVar3 * 4;
    *(char *)(param_1 + uVar3 + 0x16) = (char)uVar1;
    *(char *)((int)param_1 + iVar2 + 0x59) = (char)(uVar1 >> 8);
    *(char *)((int)param_1 + iVar2 + 0x5a) = (char)(uVar1 >> 0x10);
    *(char *)((int)param_1 + iVar2 + 0x5b) = (char)(uVar1 >> 0x18);
  }
  return;
}


