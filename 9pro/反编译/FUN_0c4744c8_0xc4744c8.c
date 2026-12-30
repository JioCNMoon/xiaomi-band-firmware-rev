// FUN_0c4744c8 @ 0xc4744c8  (thumb)

void FUN_0c4744c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0xc), pcVar2 != (code *)0x0)) {
    (*pcVar2)(iVar1,*param_1,param_3,pcVar2,param_4);
    if ((*(short *)(param_1[1] + 2) != 0) && (param_1[2] != 0)) {
      if (*(int *)(param_1[2] + 0xc) != 0) {
        FUN_0c1d8498();
      }
      FUN_0c1d8498(param_1[2]);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


