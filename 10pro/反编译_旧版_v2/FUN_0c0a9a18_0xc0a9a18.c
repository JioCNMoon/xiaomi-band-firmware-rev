// FUN_0c0a9a18 @ 0xc0a9a18  (FUN_0c3a2658)

int FUN_0c0a9a18(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  code *pcVar4;
  undefined4 uStack_14;
  
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    return 0xb;
  }
  pcVar4 = *(code **)(iVar1 + 0x1c);
  if (pcVar4 == (code *)0x0) {
    return 9;
  }
  if (*(int *)(iVar1 + 4) == 0) {
    iVar1 = (*pcVar4)(iVar1,*param_1,param_2);
    return iVar1;
  }
  if (param_3 == 1) {
    *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + param_2;
  }
  else {
    if (param_3 == 2) {
      iVar1 = (*pcVar4)(iVar1,*param_1,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(param_1[1] + 0x20))(param_1[1],*param_1,&uStack_14);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1[2] + 8) = uStack_14;
        return 0;
      }
      return iVar1;
    }
    if (param_3 != 0) {
      return 0;
    }
    *(int *)(param_1[2] + 8) = param_2;
  }
  puVar3 = (uint *)param_1[2];
  uVar2 = puVar3[2];
  if ((*puVar3 <= uVar2) && (uVar2 <= puVar3[1])) {
    return 0;
  }
  iVar1 = (**(code **)(param_1[1] + 0x1c))(param_1[1],*param_1,uVar2,0);
  return iVar1;
}


