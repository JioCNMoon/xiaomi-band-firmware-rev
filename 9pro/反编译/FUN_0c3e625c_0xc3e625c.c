// FUN_0c3e625c @ 0xc3e625c  (thumb)

void FUN_0c3e625c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c0ffea4(param_1,1,param_3,param_4,param_4);
  if (iVar1 < 1) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0c417e38(param_1);
    uVar3 = *puVar2;
  }
  uVar3 = FUN_0c1d797c(uVar3);
  FUN_0c3e4bd0(param_1,uVar3);
  return;
}


