// FUN_0c6de3ce @ 0xc6de3ce  (thumb)

int FUN_0c6de3ce(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_28;
  int iStack_24;
  
  iVar7 = (param_3 - param_4) + 1;
  iVar8 = param_1;
  iStack_28 = param_3;
  iStack_24 = param_4;
  iVar2 = FUN_0c6dd07c(iVar7 * 4);
  for (sVar1 = (short)param_4 + -1; iVar6 = (int)sVar1, iVar6 < param_3; sVar1 = sVar1 + 1) {
    piVar3 = (int *)(iVar2 + ((1 - param_4) + iVar6) * 4);
    for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
      uVar5 = iVar4 + iVar6 * param_2;
      *piVar3 = (~((int)(uint)*(byte *)(param_1 + ((int)uVar5 >> 3)) >> (uVar5 & 7)) & 1U) + *piVar3
      ;
    }
  }
  iStack_28 = 0;
  iStack_24 = 0;
  FUN_0c6dcd80(iVar2,iVar7,&iStack_24,&iStack_28,iVar8);
  FUN_0c6dd12c(iVar2);
  return iStack_28 + param_4;
}


