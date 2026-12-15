// FUN_0c171c5c @ 0xc171c5c  (thumb)

void FUN_0c171c5c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_0c171dac();
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x14))(param_1,iVar1,param_3);
    pcVar4 = (code *)param_1[7];
    uVar3 = FUN_0c171ddc(iVar1);
    (*pcVar4)(uVar3,param_3);
    if ((iVar1 - *(int *)(iVar1 + 8) != 0x20101378) && (iVar1 != *(int *)(iVar1 + 8))) {
      FUN_0ca57f88();
      return;
    }
    return;
  }
  FUN_0c171dbc(iVar1,1);
                    /* WARNING: Could not recover jumptable at 0x0c171cb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))(param_1,iVar1,param_3);
  return;
}


