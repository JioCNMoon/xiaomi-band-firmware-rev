// FUN_0c36f73c @ 0xc36f73c  (thumb)

void FUN_0c36f73c(undefined4 param_1,code *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_120 [260];
  
  iVar1 = FUN_0c124528();
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb71a10,0x2cb71484,param_1,*puVar4);
  }
  else {
    if (param_4 == 0) {
      iVar3 = FUN_0c124590(iVar1);
      while (iVar3 != 0) {
        (*param_2)(param_1,iVar3 + 1,param_3);
        iVar3 = FUN_0c124590(iVar1);
      }
    }
    else {
      while (pcVar2 = (char *)FUN_0c124590(iVar1), pcVar2 != (char *)0x0) {
        while (*pcVar2 != '\x04') {
          (*param_2)(param_1,pcVar2 + 1,param_3);
          pcVar2 = (char *)FUN_0c124590(iVar1);
          if (pcVar2 == (char *)0x0) goto LAB_0c36f77c;
        }
        if (((pcVar2[1] != '.') || (pcVar2[2] != '\0')) &&
           ((pcVar2[1] != '.' || ((pcVar2[2] != '.' || (pcVar2[3] != '\0')))))) {
          func_0x0c4c8980(auStack_120,0,0x100);
          FUN_0c12a8bc(auStack_120,0xff,0x2cb5c644,param_1,pcVar2 + 1);
          FUN_0c36f73c(auStack_120,param_2,param_3,1);
        }
      }
    }
LAB_0c36f77c:
    FUN_0c124564(iVar1);
  }
  return;
}


