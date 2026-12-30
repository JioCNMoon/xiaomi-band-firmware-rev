// FUN_0c321abc @ 0xc321abc  (thumb)

int FUN_0c321abc(undefined4 param_1,char param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cStack_21;
  
  iVar4 = 0;
  iVar7 = 0;
  cStack_21 = param_2;
  for (iVar3 = iRam200d5300; iVar5 = iVar4, iVar2 = iVar7, iVar3 != 0; iVar3 = *(int *)(iVar3 + -4))
  {
    iVar1 = FUN_0c32cde4(param_1,iVar3);
    iVar6 = iVar4;
    iVar8 = iVar7;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar3 + 0x10);
      if (cStack_21 != '\0') {
        iVar2 = FUN_0c4717e8(iVar2,2,1,&cStack_21);
      }
      if ((iVar2 != 0) &&
         ((iVar5 = iVar3, iVar1 == 1 ||
          (iVar6 = iVar3, iVar5 = iVar4, iVar8 = iVar2, iVar2 = iVar7, iVar4 != 0)))) break;
    }
    iVar4 = iVar6;
    iVar7 = iVar8;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  return iVar5;
}


