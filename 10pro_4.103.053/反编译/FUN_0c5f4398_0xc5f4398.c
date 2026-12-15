// FUN_0c5f4398 @ 0xc5f4398  (thumb)

void FUN_0c5f4398(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar2 = FUN_0c54c764(0x2cc30c6c,0);
  uVar4 = (uint)*param_2;
  FUN_0ca4ef40(6,0,0x2cc442b0,0x2cc441cc,0x2cdc413c,uVar2,uVar4);
  iVar3 = FUN_0c54c764(0x2cc30c6c,0);
  if (iVar3 != 0) {
    FUN_0ca4ef40(6,0,0x2cc442d4,0x2cc441cc,0x2cdc4154,uVar2,uVar4);
    bVar1 = *param_2;
    if (bVar1 != 2) {
      *param_2 = 2;
      if (bVar1 == 1) {
        pbVar5 = param_2 + 0x50;
        iVar3 = FUN_0c278624(pbVar5);
        if (iVar3 == 0) {
          FUN_0c280a18(pbVar5);
          FUN_0c278508(pbVar5,0);
        }
      }
      if (*(int *)(param_2 + 8) != 0) {
        FUN_0c8eea1c();
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
      }
      if (*(int *)(param_2 + 0xc) != 0) {
        FUN_0c8eea1c();
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        param_2[0xe] = 0;
        param_2[0xf] = 0;
        return;
      }
    }
  }
  return;
}


