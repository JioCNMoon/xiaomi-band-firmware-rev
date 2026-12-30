// FUN_0c0ff59c @ 0xc0ff59c  (thumb)

void FUN_0c0ff59c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  while (param_2 != -1) {
    uVar3 = *param_1;
    iVar1 = FUN_0c476880(uVar3);
    iVar2 = FUN_0c476834(uVar3,param_2,param_4);
    uVar3 = param_5;
    if (iVar2 != 0) {
      uVar3 = param_3;
    }
    FUN_0c0ff568(param_1,param_2,uVar3);
    param_2 = iVar1;
  }
  return;
}


