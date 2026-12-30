// FUN_0c4b8720 @ 0xc4b8720  (thumb)

void FUN_0c4b8720(uint *param_1,int param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < *param_1; uVar1 = uVar1 + 1) {
    FUN_0c4b86b8(param_1,param_2);
    FUN_0c4b86b8(param_1,param_2 + 100);
    FUN_0c4b740c(param_2 + 200,0,0x7d,1);
    FUN_0c4b740c(param_2 + 0xd8,0,0x7d,1);
    FUN_0c4b740c(param_2 + 0xe8,0,0x7d,1);
    FUN_0c4b6f14(param_2 + 0xf8,0,0x7d,1);
    param_2 = param_2 + 0x104;
  }
  return;
}


