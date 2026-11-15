// FUN_0c1085ac @ 0xc1085ac  (FUN_0c3a2658)

bool FUN_0c1085ac(int *param_1,char *param_2)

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
    func_0x0c124180(0x2cb2671c,0x55b,0);
    param_2 = extraout_r1;
LAB_0c10864c:
    acStack_24[0] = '\0';
  }
  else {
    cVar6 = *param_2;
    unaff_r5 = param_1;
    if (cVar6 == '=') goto LAB_0c10864c;
    iVar1 = 0;
    pcVar3 = acStack_24;
    do {
      if (cVar6 == '\0') goto LAB_0c108638;
      if (iVar1 == 0x10) goto LAB_0c10862e;
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar6;
      param_2 = param_2 + 1;
      cVar6 = *param_2;
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar4;
    } while (cVar6 != '=');
LAB_0c1085de:
    *pcVar3 = '\0';
  }
  param_2 = param_2 + 1;
  param_1 = unaff_r5;
LAB_0c1085e4:
  uVar2 = func_0x0c109438(*param_1 + 0xc,0x100,0x2cb26804,acStack_24,param_2);
  iVar1 = func_0x0c1093f8(*param_1 + 0xc,uVar2,param_1[1],param_1[5],param_1 + 2);
  iVar5 = param_1[6];
  param_1[6] = iVar5 + iVar1;
  param_1[1] = param_1[1] + iVar1;
  param_1[5] = param_1[5] - iVar1;
  return (uint)param_1[4] <= (uint)(iVar5 + iVar1);
  while (*param_2 != '\0') {
LAB_0c10862e:
    param_2 = param_2 + 1;
    if (*param_2 == '=') goto LAB_0c1085de;
  }
LAB_0c108638:
  param_2 = (char *)0x2cb31d9c;
  *pcVar3 = '\0';
  goto LAB_0c1085e4;
}


