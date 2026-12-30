// FUN_0c7e1282 @ 0xc7e1282  (FUN_0c3a2658)

undefined4 FUN_0c7e1282(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uStack_20;
  
  iVar1 = FUN_0c7d63b8(*param_1,param_2,param_1[6],param_1[7]);
  if (iVar1 == 0) {
    return 0;
  }
  uStack_20 = 0x300000000;
  uVar3 = is_group_def(*param_1,1,param_1[6],param_1[7],0x300000000,1,&uStack_20);
  uVar4 = func_0x0c7d6290();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 != 0) {
    cut_text(*param_1);
    uVar2 = extraout_r1;
  }
  func_0x0c7d63f8(*param_1,uVar2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return 1;
}


