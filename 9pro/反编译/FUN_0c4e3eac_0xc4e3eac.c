// FUN_0c4e3eac @ 0xc4e3eac  (thumb)

void FUN_0c4e3eac(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint auStack_64 [16];
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_1c = *param_1 & 0x3f;
  uVar1 = *param_1;
  *param_1 = uVar1 + param_3;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar1,param_3);
  for (uStack_20 = 0; uStack_20 < param_3; uStack_20 = uStack_20 + 1) {
    uVar1 = uStack_1c + 1;
    *(undefined1 *)((int)param_1 + uStack_1c + 0x18) = *(undefined1 *)(param_2 + uStack_20);
    uStack_1c = uVar1;
    if ((uVar1 & 0x3f) == 0) {
      for (uStack_24 = 0; uStack_24 < 0x10; uStack_24 = uStack_24 + 1) {
        auStack_64[uStack_24] =
             (uint)(byte)param_1[uStack_24 + 6] |
             (uint)*(byte *)((int)param_1 + uStack_24 * 4 + 0x19) << 8 |
             (uint)*(byte *)((int)param_1 + uStack_24 * 4 + 0x1b) << 0x18 |
             (uint)*(byte *)((int)param_1 + uStack_24 * 4 + 0x1a) << 0x10;
      }
      aid_get_profile_handle(param_1 + 2,auStack_64);
      uStack_1c = 0;
    }
  }
  return;
}


