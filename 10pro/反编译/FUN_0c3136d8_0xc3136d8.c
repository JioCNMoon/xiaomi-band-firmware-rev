// FUN_0c3136d8 @ 0xc3136d8  (thumb)

int FUN_0c3136d8(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_118 [256];
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = FUN_0c124528();
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar7 = 0x16c;
    uVar6 = 0x2cb5b754;
  }
  else {
    while (pcVar2 = (char *)FUN_0c124590(iVar1), pcVar2 != (char *)0x0) {
      if (*pcVar2 == '\b') {
        FUN_0c12a8bc(auStack_118,0x100,0x2cb5c644,param_1,pcVar2 + 1);
        iVar3 = hostname(auStack_118);
        if (iVar3 < 0) {
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb5b77c,0x2cd00b70,0x179,auStack_118,*puVar4);
          FUN_0c124564(iVar1);
          piVar5 = (int *)FUN_0c1245bc();
          return -*piVar5;
        }
      }
    }
    FUN_0c124564(iVar1);
    iVar1 = FUN_0c111648(param_1);
    if (-1 < iVar1) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar7 = 0x181;
    uVar6 = 0x2cb5b7a0;
  }
  FUN_0c130d20(3,uVar6,0x2cd00b70,uVar7,param_1,*puVar4);
  piVar5 = (int *)FUN_0c1245bc();
  return -*piVar5;
}


