// FUN_0c305b4c @ 0xc305b4c  (thumb)

bool FUN_0c305b4c(int *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *extraout_r1;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char unaff_r5;
  int unaff_r6;
  char acStack_2c [24];
  
  if ((param_1 != (int *)0x0) && (param_2 != (char *)0x0)) {
    unaff_r6 = 0;
    pcVar5 = acStack_2c;
    goto LAB_0c305b62;
  }
  pcVar4 = (char *)0x0;
  FUN_0c064b8a(0x2c6f0e1e,0x536);
  pcVar3 = extraout_r1;
  do {
    param_2 = pcVar3;
    pcVar5 = pcVar4;
    if (unaff_r6 < 0x10) {
      pcVar5 = pcVar4 + 1;
      *pcVar4 = unaff_r5;
      unaff_r6 = unaff_r6 + 1;
    }
LAB_0c305b62:
    pcVar3 = param_2 + 1;
    unaff_r5 = *param_2;
  } while ((unaff_r5 != '=') && (pcVar4 = pcVar5, unaff_r5 != '\0'));
  *pcVar5 = '\0';
  uVar1 = FUN_0c305628(*param_1 + 0xc,0x100,0x2c639d96);
  iVar2 = FUN_0c2fef38(*param_1 + 0xc,uVar1,param_1[1],param_1[5],param_1 + 2);
  iVar6 = param_1[6];
  param_1[1] = param_1[1] + iVar2;
  param_1[6] = iVar6 + iVar2;
  param_1[5] = param_1[5] - iVar2;
  return (uint)param_1[4] <= (uint)(iVar6 + iVar2);
}


