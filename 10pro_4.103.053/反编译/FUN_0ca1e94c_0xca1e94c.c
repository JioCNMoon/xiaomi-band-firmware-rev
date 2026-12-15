// FUN_0ca1e94c @ 0xca1e94c  (thumb)

bool FUN_0ca1e94c(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *extraout_r1;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  int *unaff_r5;
  char acStack_24 [20];
  
  if ((param_1 == (int *)0x0) || (param_2 == (char *)0x0)) {
    FUN_0ca3dfe4(0x2ccf93dc,0x5aa,0);
    param_2 = extraout_r1;
LAB_0ca1e9ec:
    acStack_24[0] = '\0';
  }
  else {
    cVar6 = *param_2;
    unaff_r5 = param_1;
    if (cVar6 == '=') goto LAB_0ca1e9ec;
    iVar1 = 0;
    pcVar3 = acStack_24;
    do {
      if (cVar6 == '\0') goto LAB_0ca1e9d8;
      if (iVar1 == 0x10) goto LAB_0ca1e9ce;
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar6;
      param_2 = param_2 + 1;
      cVar6 = *param_2;
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar4;
    } while (cVar6 != '=');
LAB_0ca1e97e:
    *pcVar3 = '\0';
  }
  param_2 = param_2 + 1;
  param_1 = unaff_r5;
LAB_0ca1e984:
  uVar2 = FUN_0ca1f7e0(*param_1 + 0xc,0x100,0x2cbcb6e4,acStack_24,param_2);
  iVar1 = FUN_0ca1f7a0(*param_1 + 0xc,uVar2,param_1[1],param_1[5],param_1 + 2);
  iVar5 = param_1[6];
  param_1[6] = iVar5 + iVar1;
  param_1[1] = param_1[1] + iVar1;
  param_1[5] = param_1[5] - iVar1;
  return (uint)param_1[4] <= (uint)(iVar5 + iVar1);
  while (*param_2 != '\0') {
LAB_0ca1e9ce:
    param_2 = param_2 + 1;
    if (*param_2 == '=') goto LAB_0ca1e97e;
  }
LAB_0ca1e9d8:
  param_2 = (char *)0x2ccef414;
  *pcVar3 = '\0';
  goto LAB_0ca1e984;
}


