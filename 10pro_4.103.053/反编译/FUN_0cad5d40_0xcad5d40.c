// FUN_0cad5d40 @ 0xcad5d40  (thumb)

void FUN_0cad5d40(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    FUN_0cacc60c(uVar2,*(undefined4 *)(param_1 + iVar1 * 4));
  }
  return;
}


