// FUN_0c175298 @ 0xc175298  (thumb)

int FUN_0c175298(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    return 0xb;
  }
  if (*(code **)(iVar1 + 0x20) == (code *)0x0) {
    return 9;
  }
  if (*(int *)(iVar1 + 4) == 0) {
    iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,*param_1,&iStack_20);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = param_1[1];
    if (iVar1 == 0) {
      return 0xb;
    }
    pcVar3 = *(code **)(iVar1 + 0x1c);
    if (pcVar3 == (code *)0x0) {
      return 9;
    }
    uVar2 = *param_1;
    if (*(int *)(iVar1 + 4) != 0) goto LAB_0c1752e6;
    iVar1 = (*pcVar3)(iVar1,uVar2,0,2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    pcVar3 = *(code **)(iVar1 + 0x1c);
    iStack_20 = *(int *)(param_1[2] + 8);
    if (pcVar3 == (code *)0x0) {
      return 9;
    }
    uVar2 = *param_1;
LAB_0c1752e6:
    iVar1 = (*pcVar3)(iVar1,uVar2,0,2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(param_1[1] + 0x20))(param_1[1],*param_1,&uStack_1c);
    if (iVar1 != 0) {
      return iVar1;
    }
    *(undefined4 *)(param_1[2] + 8) = uStack_1c;
  }
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    iVar1 = 0xb;
    *param_2 = 0;
  }
  else {
    if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
      if (*(int *)(iVar1 + 4) == 0) {
        iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,*param_1,param_2);
        if (iVar1 != 0) goto LAB_0c175372;
        iVar1 = *param_2;
      }
      else {
        iVar1 = *(int *)(param_1[2] + 8);
        *param_2 = iVar1;
      }
      if (iStack_20 == iVar1) {
        return 0;
      }
      iVar1 = FUN_0c1751cc(param_1,iStack_20,0);
      return iVar1;
    }
    iVar1 = 9;
    *param_2 = 0;
  }
LAB_0c175372:
  FUN_0c1751cc(param_1,iStack_20,0);
  return iVar1;
}


