// FUN_0c644454 @ 0xc644454  (thumb)

void FUN_0c644454(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  
  iVar1 = *(int *)(param_1 + 0x794);
  cVar3 = '\x12';
  iVar4 = 0;
joined_r0x0c644472:
  if (0 < iVar1) {
    pcVar2 = (char *)(param_1 + 0x77b);
    pcVar5 = pcVar2 + iVar1;
    do {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == cVar3) {
        if (param_3 < 1) goto LAB_0c6444cc;
        pcVar2 = (char *)(param_2 + -1);
        goto LAB_0c64449c;
      }
    } while (pcVar5 != pcVar2);
    goto LAB_0c6444a4;
  }
LAB_0c6444ba:
                    /* WARNING: Could not recover jumptable at 0x0c6444ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x98) + 0x20))(*(int *)(param_1 + 0x98),param_2,param_3);
  return;
  while (pcVar2 != (char *)(param_3 + -1 + param_2)) {
LAB_0c64449c:
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == cVar3) goto LAB_0c6444a4;
  }
LAB_0c6444cc:
  (**(code **)(*(int *)(param_1 + 0x98) + 0x58))(*(int *)(param_1 + 0x98),iVar4);
LAB_0c6444a4:
  iVar4 = iVar4 + 1;
  if (iVar4 == 4) goto LAB_0c6444ba;
  iVar1 = *(int *)(param_1 + 0x794);
  cVar3 = cVar3 + '\x01';
  goto joined_r0x0c644472;
}


