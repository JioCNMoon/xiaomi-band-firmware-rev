// FUN_0c171bc0 @ 0xc171bc0  (thumb)

int FUN_0c171bc0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  if ((param_1[3] != 0) && (iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 != 0)) {
LAB_0c171c16:
    FUN_0c171dec(iVar1);
    return iVar1;
  }
  if ((param_1[2] != 0) && (iVar1 = FUN_0c171a3c(param_1,param_2,param_3), iVar1 != 0)) {
    pcVar4 = (code *)param_1[6];
    uVar2 = FUN_0c171ddc();
    iVar3 = (*pcVar4)(uVar2,param_3);
    if (iVar3 != 0) goto LAB_0c171c16;
    (**(code **)(*param_1 + 0x14))(param_1,iVar1,param_3);
    FUN_0c171ea0(iVar1);
  }
  return 0;
}


