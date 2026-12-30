// FUN_0c14b1ae @ 0xc14b1ae  (thumb)

void FUN_0c14b1ae(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 extraout_r1;
  undefined4 *puVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < *(uint *)(param_3 + 0x30); uVar2 = uVar2 + 1) {
    puVar1 = (undefined4 *)(*(int *)(param_3 + 0x2c) + uVar2 * 8);
    FUN_0c14b15c(param_1,param_2,*puVar1,puVar1[1],param_5);
    param_2 = extraout_r1;
  }
  return;
}


