// FUN_0c29dd84 @ 0xc29dd84  (thumb)

int FUN_0c29dd84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  iVar1 = FUN_0c27e150(0x2ccfc6cc);
  if ((((iVar1 == 0) && (param_1 != 0)) && (*(int *)(param_1 + 4) != 0)) &&
     ((piVar2 = (int *)FUN_0c27f0f0(*(int *)(param_1 + 4),0x2cb4d4ec), piVar2 != (int *)0x0 &&
      (*(int *)(*piVar2 + 0x14) != 0)))) {
    pcVar3 = *(code **)(*(int *)(*piVar2 + 0x14) + 0x10);
    iVar1 = (*pcVar3)(param_1,param_2,param_3,pcVar3,param_4);
    return iVar1;
  }
  return iVar1;
}


