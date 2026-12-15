// FUN_0ca605d4 @ 0xca605d4  (thumb)

undefined4 FUN_0ca605d4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar5;
  int *piVar4;
  
  FUN_0ca42594(0x200ee8fc);
  piVar3 = (int *)0x20134888;
  while( true ) {
    piVar4 = piVar3 + 1;
    iVar5 = *piVar3;
    iVar1 = FUN_0ca5eb2c(param_2 + 0x34,param_3,iVar5);
    if (iVar1 != 0) break;
    piVar3 = piVar4;
    if (piVar4 == (int *)0x201348d8) {
      FUN_0ca42720(0x200ee8fc);
      return 0xffffffea;
    }
  }
  FUN_0ca42720(0x200ee8fc);
  if (iVar5 == 0) {
    return 0xffffffea;
  }
  if (*(code **)(iVar5 + 0xc4) == (code *)0x0) {
    return 0xffffffea;
  }
                    /* WARNING: Could not recover jumptable at 0x0ca6061e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(iVar5 + 0xc4))(iVar5,param_2);
  return uVar2;
}


