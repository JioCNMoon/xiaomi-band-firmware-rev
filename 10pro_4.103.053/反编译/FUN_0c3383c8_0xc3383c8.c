// FUN_0c3383c8 @ 0xc3383c8  (thumb)

int FUN_0c3383c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = *(int *)*param_1;
  if (*(int *)(iVar3 + 0x204) != 0) {
    (**(code **)(*(int *)(iVar3 + 0x200) + 0x10))();
  }
  *(int *)(iVar3 + 0x208) = *(int *)(iVar3 + 0x208) + 1;
  pcVar2 = (code *)((undefined4 *)*param_1)[2];
  iVar1 = (*pcVar2)(*(undefined4 *)*param_1,pcVar2,1,0,param_1 + 0x14);
  if (iVar1 == 0) {
    iVar1 = FUN_0c337588(param_1,param_2,param_3,param_4,param_5,param_6,1);
  }
  *(int *)(iVar3 + 0x208) = *(int *)(iVar3 + 0x208) + -1;
  if (*(int *)(iVar3 + 0x204) != 0) {
    (**(code **)(*(int *)(iVar3 + 0x200) + 0x18))();
  }
  return iVar1;
}


