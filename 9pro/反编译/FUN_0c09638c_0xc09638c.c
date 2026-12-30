// FUN_0c09638c @ 0xc09638c  (thumb)

void FUN_0c09638c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (-1 < param_2) {
    param_2 = param_1[-7];
  }
  if ((code *)param_1[-2] != (code *)0x0) {
    (*(code *)param_1[-2])(param_2,param_1[-5],param_1[-4],param_1[-3],param_1[-6]);
  }
  iVar2 = param_1[-8];
  if (iVar2 == 3) {
    uVar1 = param_1[-5];
  }
  else if (iVar2 == 4) {
    uVar1 = *param_1;
    battery_state(param_1[0x10]);
    FUN_0c0961e8(uVar1,&UNK_0c110191);
    uVar1 = param_1[0x10];
  }
  else {
    if (iVar2 != 1) goto LAB_0c0963ce;
    uVar1 = param_1[-4];
  }
  FUN_0c070790(uVar1);
LAB_0c0963ce:
  FUN_0c070790(param_1 + -8);
  return;
}


