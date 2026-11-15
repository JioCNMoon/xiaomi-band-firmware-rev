// ignoreCase @ 0xc07a060  (thumb)

int ignoreCase(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
              uint *param_6,undefined4 param_7)

{
  bool bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iStack_12c;
  char *pcStack_128;
  int aiStack_124 [2];
  char cStack_119;
  undefined4 uStack_118;
  char *pcStack_114;
  char *pcStack_110;
  code *pcStack_10c;
  char acStack_108 [10];
  char acStack_fe [2];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined1 auStack_f2 [2];
  char acStack_f0 [100];
  char acStack_8c [104];
  
  pcStack_110 = acStack_f0;
  uStack_118 = *(undefined4 *)(param_5 + 0x1c);
  pcStack_10c = (code *)&UNK_0c0eceb5;
  aiStack_124[0] = param_2;
  FUN_0c076d6a(uStack_118,0x200b7928);
  piVar3 = (int *)FUN_0c0735ec(&uStack_118);
  cStack_119 = '\0';
  iVar4 = func_0x0c45aa64(aiStack_124,param_3,param_4,&uStack_118,*(undefined4 *)(param_5 + 4),
                          param_6,&cStack_119,piVar3,&pcStack_110,&pcStack_114,acStack_8c);
  if (iVar4 != 0) {
    uStack_fc = uRam2c64b24e;
    uStack_f8 = uRam2c64b252;
    uStack_f4 = uRam2c64b256;
    auStack_f2[0] = uRam2c64b258;
    (**(code **)(*piVar3 + 0x20))(piVar3,&uStack_fc,auStack_f2,acStack_108);
    pcVar2 = pcStack_110;
    iVar4 = (int)pcStack_114 - (int)pcStack_110;
    pcVar5 = acStack_8c;
    pcVar9 = (char *)0x0;
    if (iVar4 < 99) goto LAB_0c07a120;
    pcVar5 = (char *)FUN_0c071170(iVar4 + 2);
    pcVar9 = pcVar5;
    pcVar6 = (char *)0x0;
    if (pcVar5 != (char *)0x0) goto LAB_0c07a120;
    do {
      pcVar9 = pcVar6;
      FUN_0c064b80();
      pcVar5 = acStack_8c;
LAB_0c07a120:
      pcVar6 = pcVar5;
      if (cStack_119 != '\0') {
        pcVar6 = pcVar5 + 1;
        *pcVar5 = '-';
      }
      pcStack_128 = pcVar2;
      pcVar5 = pcVar6;
      while (pcStack_128 < pcStack_114) {
        iVar7 = 10;
        pcVar8 = acStack_108;
        do {
          if (*pcVar8 == *pcStack_128) goto LAB_0c07a1e8;
          iVar7 = iVar7 + -1;
          pcVar8 = pcVar8 + 1;
        } while (iVar7 != 0);
        pcVar8 = acStack_fe;
LAB_0c07a1e8:
        *pcVar5 = pcVar8[0xc];
        pcVar5 = pcVar5 + 1;
        pcStack_128 = pcStack_128 + 1;
      }
      if (pcStack_114 < pcVar2) {
        iVar4 = 0;
      }
      pcVar6[iVar4] = '\0';
      iVar7 = CURL_SSLVERSION_TLSv1_2(acStack_8c,0x2c5e749c,param_7);
      pcVar6 = pcVar9;
    } while (iVar7 != 1);
    if (pcVar9 != (char *)0x0) {
      FUN_0c070790(pcVar9);
    }
  }
  if ((aiStack_124[0] != 0) && (iVar4 = FUN_0c0769d6(), iVar4 == -1)) {
    aiStack_124[0] = 0;
  }
  bVar1 = aiStack_124[0] == 0;
  if ((param_3 == 0) || (iVar4 = FUN_0c0769d6(param_3), iStack_12c = param_3, iVar4 == -1)) {
    iStack_12c = 0;
  }
  iVar4 = aiStack_124[0];
  if ((iStack_12c == 0) == bVar1) {
    *param_6 = *param_6 | 2;
  }
  FUN_0c06f082(&uStack_118);
  if (pcStack_110 != (char *)0x0) {
    (*pcStack_10c)();
  }
  return iVar4;
}


