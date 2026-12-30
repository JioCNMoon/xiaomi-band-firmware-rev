// FUN_0c313b54 @ 0xc313b54  (thumb)

int FUN_0c313b54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = FUN_0c124528();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb5b754,0x2cd00c54,0x90,param_1,*puVar3);
    piVar4 = (int *)FUN_0c1245bc();
    iVar5 = -*piVar4;
  }
  else {
    iVar5 = 0;
    while (pcVar2 = (char *)FUN_0c124590(iVar1), pcVar2 != (char *)0x0) {
      if ((*pcVar2 == '\b') && (iVar5 = FUN_0c3139d8(param_1,pcVar2 + 1,param_2), iVar5 < 1)) {
        FUN_0c130d20(3,0x2cb5b9e8,0x2cd00c54,0x9b,pcVar2 + 1,iVar5);
        FUN_0c124564(iVar1);
        return iVar5;
      }
    }
    FUN_0c124564(iVar1);
  }
  return iVar5;
}


