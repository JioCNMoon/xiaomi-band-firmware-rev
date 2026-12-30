// FUN_0c7cbb38 @ 0xc7cbb38  (thumb)

void FUN_0c7cbb38(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_128 [260];
  
  param_3[-4] = 0;
  param_3[-3] = 0;
  iVar1 = FUN_0c124528();
  if (iVar1 == 0) {
    piVar4 = (int *)FUN_0c1245bc();
    *(int *)(param_2 + 0x40) = -*piVar4;
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar7 = *puVar5;
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar6 = FUN_0c21e1b4(*puVar5);
    FUN_0c7cb928(3,0x2cc93b68,0x2cc93b58,0x32c,uVar7,uVar6,param_1);
  }
  else {
LAB_0c7cbb60:
    pcVar2 = (char *)FUN_0c124590(iVar1);
    if (pcVar2 != (char *)0x0) {
      while( true ) {
        if (((pcVar2[1] == '.') && (pcVar2[2] == '\0')) ||
           ((pcVar2[1] == '.' && ((pcVar2[2] == '.' && (pcVar2[3] == '\0')))))) goto LAB_0c7cbb60;
        FUN_0c12a8bc(auStack_128,0x100,0x2cb5c644,param_1,pcVar2 + 1);
        pcVar3 = (char *)FUN_0c7cba38(auStack_128,param_2);
        if (pcVar3 == (char *)0x0) goto LAB_0c7cbb60;
        if (((*(int *)(param_2 + 0x68) == 4) && (*pcVar2 == '\x04')) &&
           (*(int *)(param_2 + 0x58) == 1)) {
          FUN_0c7cbb38(auStack_128,param_2,pcVar3 + 0x28);
        }
        *(int *)(pcVar3 + 0x20) = *param_3;
        *(int **)(pcVar3 + 0x24) = param_3;
        *(char **)(*param_3 + 4) = pcVar3 + 0x20;
        *param_3 = (int)(pcVar3 + 0x20);
        if (*pcVar3 != '\0') break;
        param_3[-3] = param_3[-3] + 1;
        pcVar2 = (char *)FUN_0c124590(iVar1);
        if (pcVar2 == (char *)0x0) goto LAB_0c7cbbe2;
      }
      param_3[-4] = param_3[-4] + 1;
      goto LAB_0c7cbb60;
    }
LAB_0c7cbbe2:
    FUN_0c124564(iVar1);
  }
  return;
}


