// FUN_0c3f4418 @ 0xc3f4418  (thumb)

void FUN_0c3f4418(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x61;
    uVar1 = 0x2c75c4a4;
  }
  else {
    if (param_2 <= *(int *)(param_1 + 4)) {
      iVar2 = *(int *)(param_1 + 0xc) + param_2;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - param_2;
      *(int *)(param_1 + 0xc) = iVar2 - *(int *)(param_1 + 8) * (iVar2 / *(int *)(param_1 + 8));
      return;
    }
    uVar3 = 0x62;
    uVar1 = 0x2c75c4b0;
  }
  city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,uVar3,uVar1);
  return;
}


