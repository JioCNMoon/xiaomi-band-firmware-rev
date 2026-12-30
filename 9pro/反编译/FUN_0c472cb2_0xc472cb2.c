// FUN_0c472cb2 @ 0xc472cb2  (thumb)

void FUN_0c472cb2(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c14abc2(*param_2);
    *param_2 = uVar1;
    uVar1 = FUN_0c14abc2(param_2[1]);
    param_2[1] = uVar1;
    uVar1 = FUN_0c14abc2(param_2[2]);
    param_2[2] = uVar1;
    uVar1 = FUN_0c14abc2(param_2[3]);
    param_2[3] = uVar1;
    uVar1 = FUN_0c14abc2(param_2[4]);
    param_2[4] = uVar1;
    uVar1 = FUN_0c14abc2(param_2[5]);
    param_2[5] = uVar1;
    uVar2 = param_2[7];
    uVar1 = FUN_0c14abc2(param_2[6]);
    uVar2 = FUN_0c14abc2(uVar2);
    param_2[6] = uVar2;
    param_2[7] = uVar1;
  }
  return;
}


