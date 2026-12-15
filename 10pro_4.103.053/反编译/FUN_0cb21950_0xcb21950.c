// FUN_0cb21950 @ 0xcb21950  (thumb)

void FUN_0cb21950(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint auStack_58 [16];
  
  uVar1 = *param_1;
  *param_1 = uVar1 + param_3;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar1,param_3);
  uVar1 = uVar1 & 0x3f;
  for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + 1) {
    uVar3 = uVar1 + 1;
    *(undefined1 *)((int)param_1 + uVar1 + 0x18) = *(undefined1 *)(param_2 + uVar4);
    if ((uVar3 & 0x3f) == 0) {
      for (uVar1 = 0; uVar1 < 0x10; uVar1 = uVar1 + 1) {
        iVar2 = uVar1 * 4;
        auStack_58[uVar1] =
             (uint)*(byte *)((int)param_1 + iVar2 + 0x1a) << 0x10 |
             (uint)*(byte *)((int)param_1 + iVar2 + 0x1b) << 0x18 |
             (uint)*(byte *)((int)param_1 + iVar2 + 0x19) << 8 | (uint)(byte)param_1[uVar1 + 6];
      }
      FUN_0cb2188c(param_1 + 2,auStack_58);
      uVar3 = 0;
    }
    uVar1 = uVar3;
  }
  return;
}


