// FUN_0c0a7b60 @ 0xc0a7b60  (thumb)

void FUN_0c0a7b60(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  while (uVar3 + 4 <= param_4) {
    uVar1 = algo_osahs_mem(param_2 + uVar3);
    uVar2 = algo_osahs_mem(param_3 + uVar3);
    _lv_indev_read_core(param_1 + uVar3,uVar1 ^ uVar2);
    uVar3 = uVar3 + 4;
  }
  for (; uVar3 < param_4; uVar3 = uVar3 + 1) {
    *(byte *)(param_1 + uVar3) = *(byte *)(param_2 + uVar3) ^ *(byte *)(param_3 + uVar3);
  }
  return;
}


