// deal_release_event @ 0xc182ac0  (thumb)

undefined4 deal_release_event(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_a8 [128];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0c06860c(auStack_a8,0x80,param_2,&uStack_8);
  if (uVar1 < 0x80) {
    uVar2 = FUN_0c180d66(param_1,auStack_a8,uVar1);
  }
  else {
    iVar3 = FUN_0c180d28(param_1,param_1[1] + 1 + uVar1);
    if (iVar3 == 0) {
      FUN_0c06860c(param_1[1] + *param_1,param_1[2] - param_1[1],param_2,&uStack_8);
      param_1[1] = param_1[1] + uVar1;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


