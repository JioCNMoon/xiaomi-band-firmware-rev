// FUN_0c81109e @ 0xc81109e  (thumb)

void FUN_0c81109e(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(byte *)(param_1 + 0x198) != param_2) {
    *(char *)(param_1 + 0x198) = (char)param_2;
    if (param_2 != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x74) + 0x5c))();
      func_0x0c596508(param_1 + 0xd8,uVar1);
      uVar1 = (**(code **)(*(int *)(param_1 + 0x74) + 0x60))();
      func_0x0c596508(param_1 + 0xf8,uVar1);
    }
    FUN_0ca4ef40(6,0,0x2ccacd10,0x2ccac298,0x2cdeb29c,param_2);
  }
  return;
}


