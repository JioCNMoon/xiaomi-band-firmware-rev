// FUN_0c826784 @ 0xc826784  (thumb)

void FUN_0c826784(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if ((iVar1 != 0) && (param_2 != 0)) {
    if ((param_3 != 0) &&
       (iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,0x2ccb188c,param_2,param_3), param_3 != iVar1)) {
      FUN_0ca4ef40(3,0,0x2ccb18f4,0x2ccb1358,0x2cdeccf0);
    }
    return;
  }
  return;
}


