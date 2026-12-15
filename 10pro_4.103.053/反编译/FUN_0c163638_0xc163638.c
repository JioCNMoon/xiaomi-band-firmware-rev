// FUN_0c163638 @ 0xc163638  (thumb)

void FUN_0c163638(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  
  piVar4 = param_1 + 1;
  if ((int *)*param_1 == piVar4) {
    piVar4 = param_1 + 6;
  }
  *param_1 = (int)piVar4;
  iVar6 = piVar4[1];
  if (iVar6 != 0) {
    iVar2 = 0;
    do {
      pcVar5 = (code *)param_1[0xb];
      iVar3 = iVar2 + 1;
      uVar1 = FUN_0c173b54(piVar4,iVar2);
      (*pcVar5)(uVar1,param_1[0xc]);
      iVar2 = iVar3;
    } while (iVar6 != iVar3);
    piVar4[1] = 0;
  }
  return;
}


