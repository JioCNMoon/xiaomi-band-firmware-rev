// FUN_0c0a6740 @ 0xc0a6740  (thumb)

int FUN_0c0a6740(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  if ((param_1[3] != 0) && (iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 != 0)) {
LAB_0c0a6796:
    FUN_0c0a693c(iVar1);
    return iVar1;
  }
  if ((param_1[2] != 0) && (iVar1 = FUN_0c0a65d0(param_1,param_2,param_3), iVar1 != 0)) {
    pcVar4 = (code *)param_1[5];
    uVar2 = FUN_0c0a692c();
    iVar3 = (*pcVar4)(uVar2,param_3);
    if (iVar3 != 0) goto LAB_0c0a6796;
    (**(code **)(*param_1 + 0x14))(param_1,iVar1,param_3);
    FUN_0c0a69f0(iVar1);
  }
  return 0;
}


