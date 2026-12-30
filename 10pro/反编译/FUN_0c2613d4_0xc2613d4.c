// FUN_0c2613d4 @ 0xc2613d4  (thumb)

char * FUN_0c2613d4(undefined4 param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_0c1245bc();
  if (param_3 == 0) {
    return (char *)0x0;
  }
  param_3 = param_3 + -1;
  iVar4 = *piVar1;
  *param_2 = '\0';
  iVar2 = FUN_0c130a14(param_1,param_2,param_3);
  if ((iVar2 != 0) && (*param_2 == '\0')) {
    wakeup_next_send(param_2,param_3,0x2cb2a340,param_1);
  }
  param_2[param_3] = '\0';
  puVar3 = (undefined1 *)FUN_0c130c74(param_2,10);
  if ((puVar3 != (undefined1 *)0x0) && (1 < (int)puVar3 - (int)param_2)) {
    *puVar3 = 0;
  }
  puVar3 = (undefined1 *)FUN_0c130c74(param_2,0xd);
  if ((puVar3 != (undefined1 *)0x0) && (0 < (int)puVar3 - (int)param_2)) {
    *puVar3 = 0;
  }
  piVar1 = (int *)FUN_0c1245bc();
  if (*piVar1 != iVar4) {
    piVar1 = (int *)FUN_0c1245bc();
    *piVar1 = iVar4;
  }
  return param_2;
}


