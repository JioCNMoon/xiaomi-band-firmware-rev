// FUN_0c484d6a @ 0xc484d6a  (thumb)

int FUN_0c484d6a(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_40 [7];
  
  aiStack_40[0] = 1;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 1;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  if (param_1 == param_2) {
    iVar1 = FUN_0c484776(aiStack_40);
    if (iVar1 != 0) goto LAB_0c484dfc;
    param_2 = aiStack_40;
  }
  if (param_1 == param_3) {
    iVar1 = FUN_0c484776(aiStack_40 + 3,param_1);
    if (iVar1 != 0) goto LAB_0c484dfc;
    param_3 = aiStack_40 + 3;
  }
  for (iVar5 = param_2[1]; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*(int *)(param_2[2] + iVar5 * 4 + -4) != 0) {
      bVar2 = false;
      goto LAB_0c484dbe;
    }
  }
  bVar2 = true;
LAB_0c484dbe:
  for (iVar3 = param_3[1]; iVar3 != 0; iVar3 = iVar3 + -1) {
    if (*(int *)(param_3[2] + iVar3 * 4 + -4) != 0) goto LAB_0c484dce;
  }
  bVar2 = true;
LAB_0c484dce:
  iVar1 = FUN_0c48468a(param_1,iVar5 + iVar3);
  if ((iVar1 == 0) && (iVar1 = FUN_0c4847dc(param_1,0), iVar1 == 0)) {
    for (iVar4 = 0; iVar4 != iVar3; iVar4 = iVar4 + 1) {
      FUN_0c0ae428(param_1[2] + iVar4 * 4,iVar5 + 1,param_2[2],iVar5,
                   *(undefined4 *)(param_3[2] + iVar4 * 4));
    }
    if (bVar2) {
      *param_1 = 1;
    }
    else {
      *param_1 = *param_3 * *param_2;
      iVar1 = 0;
    }
  }
LAB_0c484dfc:
  FUN_0c484664(aiStack_40 + 3);
  FUN_0c484664(aiStack_40);
  return iVar1;
}


