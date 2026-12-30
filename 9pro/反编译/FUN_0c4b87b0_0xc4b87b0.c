// FUN_0c4b87b0 @ 0xc4b87b0  (thumb)

void FUN_0c4b87b0(uint *param_1,int param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < *param_1; uVar1 = uVar1 + 1) {
    FUN_0c4b7aa0(param_2,0,0x14,1);
    FUN_0c4b7aa0(param_2 + 0xc,0,0x14,1);
    param_2 = param_2 + 0x18;
  }
  return;
}


