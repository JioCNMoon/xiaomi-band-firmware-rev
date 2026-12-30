// FUN_0c4ff87c @ 0xc4ff87c  (thumb)

int FUN_0c4ff87c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = *param_3;
  iVar5 = *(int *)(param_3[1] + 0x1c);
  iVar1 = FUN_0c4f7738(iVar5,uVar4);
  uVar4 = FUN_0c4f7af4(iVar1,uVar4,9);
  uVar2 = FUN_0c4f7d2c(iVar1);
  if (param_2 == 0) {
    param_2 = FUN_0c408514(param_1);
    FUN_0c408560(param_2,0,uVar4,0,0,0,1);
  }
  else {
    widget_allday_result_enable(param_2,uVar4);
    func_0x0c4c9570(param_2,&UNK_0c5bf4bd);
  }
  FUN_0c408ce0(param_2,0);
  *(undefined4 **)(param_2 + 0x18) = param_3;
  iVar3 = FUN_0c408c60(param_2);
  if (iVar3 == 0) {
    func_0x0c4c83f0(param_2,&UNK_0c5bf4bd,7,*param_3);
  }
  else {
    func_0x0c4c8960(iVar3,0x4000);
    func_0x0c4c91b0(iVar3,2);
    func_0x0c4c83f0(iVar3,&UNK_0c5bf4bd,7,*param_3);
  }
  isArray(param_2,uVar2);
  iVar3 = *(int *)(param_2 + 0x50);
  if ((iVar3 != 0) && (*(char *)(param_2 + 0x60) == '\x01')) {
    func_0x0c4c89c0(iVar3,0xfffffffa,0x30000);
    func_0x0c4c7c60(iVar3,0xfffffffa,0x30000);
    func_0x0c4c80a0(iVar3,0xfffffffa,0x30000);
    func_0x0c4c93c0(iVar3,0xfffffffa,0x30000);
  }
  uVar4 = param_3[2];
  FUN_0c130d20(6,0x2cbbf458,0x2cb7aa24,0x2cd2bf48,uVar4);
  if ((iVar1 == 0) || (iVar5 == 0)) {
    FUN_0c130d20(6,0x2cbbf46c,0x2cb7aa24,0x2cd2bf48,uVar4);
  }
  else if (param_3[2] == 0x18) {
    uRam2011724c = 1;
    uRam20117240 = FUN_0c9e4aec();
    FUN_0c5018b8(iVar1,param_3,iVar5);
  }
  FUN_0c409234(param_2);
  return param_2;
}


