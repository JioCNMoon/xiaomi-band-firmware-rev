// FUN_0c7cb94c @ 0xc7cb94c  (thumb)

void FUN_0c7cb94c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined1 auStack_118 [256];
  
  iVar2 = FUN_0c124528();
  if (iVar2 == 0) {
    piVar4 = (int *)FUN_0c1245bc();
    *(int *)(param_2 + 0x40) = -*piVar4;
    FUN_0c7cb928(3,0x2cc93a20,0x2cc93a10,0x1d2,auStack_118);
  }
  else {
    if (*(int *)(param_2 + 0x58) == 1) {
LAB_0c7cb9a8:
      pcVar3 = (char *)FUN_0c124590(iVar2);
      if (pcVar3 != (char *)0x0) {
        if (pcVar3[1] == '.') goto code_r0x0c7cb9c0;
        cVar1 = pcVar3[1];
        goto joined_r0x0c7cb986;
      }
    }
    FUN_0c124564(iVar2);
    iVar2 = FUN_0c111648(param_1);
    if (iVar2 != 0) {
      FUN_0c7cb928(3,0x2cc93a60,0x2cc93a10,0x1e5,param_1);
      piVar4 = (int *)FUN_0c1245bc();
      *(int *)(param_2 + 0x40) = -*piVar4;
      return;
    }
  }
  return;
code_r0x0c7cb9c0:
  if (pcVar3[2] != '\0') {
    cVar1 = pcVar3[1];
joined_r0x0c7cb986:
    if (((cVar1 != '.') || (pcVar3[2] != '.')) || (pcVar3[3] != '\0')) {
      FUN_0c12a8bc(auStack_118,0x100,0x2cb5c644,param_1,pcVar3 + 1);
      if ((*pcVar3 == '\x04') && (*(int *)(param_2 + 0x58) == 1)) {
        FUN_0c7cb94c(auStack_118,param_2);
      }
      else {
        FUN_0c112444(auStack_118);
      }
    }
  }
  goto LAB_0c7cb9a8;
}


