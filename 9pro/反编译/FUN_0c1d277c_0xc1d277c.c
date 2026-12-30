// FUN_0c1d277c @ 0xc1d277c  (thumb)

void FUN_0c1d277c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = *param_1;
  if ((iVar9 == 0) || (iVar7 = *(int *)(iVar9 + 4), iVar7 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc1d27f4);
    (*pcVar1)();
  }
  iVar4 = FUN_0c1c073c(iVar7,0,param_3,param_4,param_4);
  iVar8 = *(int *)(iVar7 + 4);
  sVar6 = *(short *)(iVar8 + 0x2c);
  cVar2 = *(char *)(iVar8 + 0x2e);
  if (iVar9 == iVar4) {
    if (cVar2 == '\x01') {
      iVar9 = 0xc;
      sVar6 = sVar6 + -1;
      goto LAB_0c1d27b4;
    }
    cVar3 = -1;
  }
  else {
    if (cVar2 == '\f') {
      iVar9 = 1;
      sVar6 = sVar6 + 1;
      goto LAB_0c1d27b4;
    }
    cVar3 = '\x01';
  }
  iVar9 = (int)(char)(cVar2 + cVar3);
LAB_0c1d27b4:
  FUN_0c1d2624(iVar8,sVar6,iVar9);
  uVar5 = FUN_0c1c073c(iVar7,1);
  check_support_language(uVar5,0x2c647a6b,sVar6,*(undefined4 *)((iVar9 + -1) * 4 + 0x2c5e5468));
  return;
}


