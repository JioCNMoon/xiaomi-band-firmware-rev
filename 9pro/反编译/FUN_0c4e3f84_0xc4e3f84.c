// FUN_0c4e3f84 @ 0xc4e3f84  (thumb)

void FUN_0c4e3f84(uint *param_1)

{
  uint uVar1;
  uint auStack_68 [14];
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_24 = *param_1 & 0x3f;
  if (uStack_24 < 0x38) {
    uStack_28 = 0x38 - uStack_24;
  }
  else {
    uStack_28 = 0x78 - uStack_24;
  }
  FUN_0c4e3eac(param_1,0x200af2a8,uStack_28);
  uVar1 = *param_1;
  *param_1 = uVar1 - uStack_28;
  param_1[1] = param_1[1] - (uint)(uVar1 < uStack_28);
  for (uStack_1c = 0; uStack_1c < 0xe; uStack_1c = uStack_1c + 1) {
    auStack_68[uStack_1c] =
         (uint)(byte)param_1[uStack_1c + 6] |
         (uint)*(byte *)((int)param_1 + uStack_1c * 4 + 0x19) << 8 |
         (uint)*(byte *)((int)param_1 + uStack_1c * 4 + 0x1b) << 0x18 |
         (uint)*(byte *)((int)param_1 + uStack_1c * 4 + 0x1a) << 0x10;
  }
  iStack_30 = *param_1 << 3;
  uStack_2c = param_1[1] << 3 | *param_1 >> 0x1d;
  aid_get_profile_handle(param_1 + 2,auStack_68);
  for (uStack_20 = 0; uStack_20 < 4; uStack_20 = uStack_20 + 1) {
    *(char *)(param_1 + uStack_20 + 0x16) = (char)param_1[uStack_20 + 2];
    *(char *)((int)param_1 + uStack_20 * 4 + 0x59) = (char)(param_1[uStack_20 + 2] >> 8);
    *(char *)((int)param_1 + uStack_20 * 4 + 0x5a) = (char)(param_1[uStack_20 + 2] >> 0x10);
    *(char *)((int)param_1 + uStack_20 * 4 + 0x5b) = (char)(param_1[uStack_20 + 2] >> 0x18);
  }
  return;
}


