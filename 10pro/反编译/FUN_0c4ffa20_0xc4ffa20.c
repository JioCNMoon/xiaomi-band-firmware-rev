// FUN_0c4ffa20 @ 0xc4ffa20  (thumb)

int FUN_0c4ffa20(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char acStack_68 [68];
  
  uVar3 = *param_3;
  iVar5 = *(int *)(param_3[1] + 0x1c);
  iVar1 = FUN_0c4f7738(iVar5,uVar3);
  uVar2 = FUN_0c4f7af4(iVar1,uVar3,9);
  func_0x0c4c8980(acStack_68,0,0x40);
  if ((param_4 == 0) || (FUN_0c4f9950(iVar5,uVar3,acStack_68,0x40), acStack_68[0] == '\0')) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = acStack_68;
  }
  if (param_2 == 0) {
    param_2 = FUN_0c408514(param_1);
    FUN_0c408560(param_2,0,uVar2,pcVar4,0,0,3);
  }
  else {
    widget_allday_result_enable(param_2,uVar2);
    FUN_0c408b40(param_2,pcVar4);
  }
  FUN_0c408ce0(param_2,0);
  if ((*(int *)(param_2 + 0x50) != 0) && (*(char *)(param_2 + 0x60) == '\x03')) {
    func_0x0c4c8960(*(int *)(param_2 + 0x50),1);
  }
  uVar2 = param_3[2];
  FUN_0c130d20(6,0x2cbbf458,0x2cb7aa24,0x2cd2bf48,uVar2);
  if ((iVar1 != 0) && (iVar5 != 0)) {
    if (param_3[2] == 0x18) {
      uRam2011724c = 1;
      uRam20117240 = FUN_0c9e4aec();
      FUN_0c5018b8(iVar1,param_3,iVar5);
      return param_2;
    }
    return param_2;
  }
  FUN_0c130d20(6,0x2cbbf46c,0x2cb7aa24,0x2cd2bf48,uVar2);
  return param_2;
}


