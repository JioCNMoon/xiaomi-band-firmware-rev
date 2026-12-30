// FUN_0c0a999c @ 0xc0a999c  (thumb)

int FUN_0c0a999c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int aiStack_24 [2];
  
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    pcVar3 = *(code **)(iVar1 + 0x18);
    if (pcVar3 == (code *)0x0) {
      iVar1 = 9;
    }
    else {
      uVar2 = *param_1;
      if (*(int *)(iVar1 + 4) != 0) {
        iVar1 = (**(code **)(iVar1 + 0x1c))(iVar1,uVar2,*(undefined4 *)(param_1[2] + 8),0);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = param_1[1];
        uVar2 = *param_1;
        pcVar3 = *(code **)(iVar1 + 0x18);
      }
      aiStack_24[0] = 0;
      iVar1 = (*pcVar3)(iVar1,uVar2,param_2,param_3,aiStack_24);
      if (param_4 != (int *)0x0) {
        *param_4 = aiStack_24[0];
      }
      if ((*(int *)(param_1[1] + 4) != 0) && (iVar1 == 0)) {
        *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + aiStack_24[0];
      }
    }
    return iVar1;
  }
  return 0xb;
}


