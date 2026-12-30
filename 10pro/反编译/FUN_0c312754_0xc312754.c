// FUN_0c312754 @ 0xc312754  (thumb)

int FUN_0c312754(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_0c311e88();
  piVar4 = (int *)puVar1[2];
  if (piVar4 != (int *)0x0) {
    if (*(char *)(param_1 + 0xd) == '\0') goto LAB_0c3127ae;
    do {
      iVar2 = func_0x0c4c9518(piVar4 + 4,param_1 + 0xd);
      if (iVar2 == 0) {
        iVar2 = piVar4[2];
        if (iVar2 < 0) {
          return 0;
        }
        if ((char)piVar4[1] == '\x02') {
          return 0;
        }
        while( true ) {
          iVar2 = FUN_0c10f680(*puVar1,2,iVar2,0);
          if (iVar2 < 0) {
            piVar3 = (int *)FUN_0c1245bc();
            if (*piVar3 != 2) {
              iVar2 = piVar4[2];
              puVar1 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cb5b3c8,0x2cd00908,0x239,iVar2,*puVar1);
              piVar4 = (int *)FUN_0c1245bc();
              return -*piVar4;
            }
            FUN_0c130d20(4,0x2cb5b39c,0x2cd00908,0x237,piVar4[2]);
          }
          if (*(char *)(param_1 + 0xd) != '\0') break;
          do {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return 0;
            }
LAB_0c3127ae:
            iVar2 = piVar4[2];
          } while ((iVar2 < 0) || ((char)piVar4[1] == '\x02'));
        }
        return 0;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}


