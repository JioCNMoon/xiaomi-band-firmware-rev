// FUN_0c418328 @ 0xc418328  (thumb)

void FUN_0c418328(int param_1,code *param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x18;
  iVar2 = (int)param_3 >> 1;
  pcVar3 = param_2;
  if ((param_3 & 1) != 0) {
    pcVar3 = *(code **)(param_2 + *(int *)(iVar4 + iVar2));
  }
  iVar1 = (*pcVar3)(iVar4 + iVar2);
  if (*(int *)(iVar1 + param_4 * 4 + 0xa4) != param_5) {
    if ((param_3 & 1) != 0) {
      param_2 = *(code **)(param_2 + *(int *)(iVar4 + iVar2));
    }
    iVar2 = (*param_2)(iVar4 + iVar2);
    *(int *)(iVar2 + param_4 * 4 + 0xa4) = param_5;
    FUN_0c3ef840(param_1);
  }
  return;
}


