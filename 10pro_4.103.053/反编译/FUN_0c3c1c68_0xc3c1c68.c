// FUN_0c3c1c68 @ 0xc3c1c68  (thumb)

int FUN_0c3c1c68(int param_1,char *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 auStack_24 [2];
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    *param_3 = 0;
    return 0;
  }
  iVar6 = 1;
  pcVar1 = (char *)FUN_0ca4e878();
  *param_3 = 1;
  cVar5 = *pcVar1;
  pcVar4 = pcVar1;
  if (cVar5 == '\0') {
    iVar6 = 4;
  }
  else {
    do {
      while (*param_2 != cVar5) {
        pcVar4 = pcVar4 + 1;
        cVar5 = *pcVar4;
        if (cVar5 == '\0') goto LAB_0c3c1c9e;
      }
      iVar6 = iVar6 + 1;
      *param_3 = iVar6;
      cVar5 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
    } while (cVar5 != '\0');
LAB_0c3c1c9e:
    iVar6 = iVar6 << 2;
  }
  iVar6 = FUN_0ca57fd4(iVar6);
  func_0x0c596e18(iVar6,0,*param_3 << 2);
  auStack_24[0] = 0;
  iVar2 = FUN_0ca4ebcc(pcVar1,param_2,auStack_24);
  puVar7 = (undefined4 *)(iVar6 + -4);
  while (iVar2 != 0) {
    uVar3 = FUN_0ca4e878();
    puVar7 = puVar7 + 1;
    *puVar7 = uVar3;
    iVar2 = FUN_0ca4ebcc(0,param_2,auStack_24);
  }
  FUN_0ca57f88(pcVar1);
  return iVar6;
}


