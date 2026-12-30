// FUN_0c174df8 @ 0xc174df8  (thumb)

int * FUN_0c174df8(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    piVar6 = (int *)0x0;
  }
  else if (param_2 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(param_1 + 8);
    if (param_3 == 0) {
      for (; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        iVar3 = piVar6[10];
        if (iVar3 != 0) {
          if (iVar3 == param_2) {
LAB_0c174e66:
            if (piVar6[10] == 0) {
              piVar6 = (int *)0x0;
            }
            return piVar6;
          }
          pcVar5 = (char *)(param_2 + -1);
          puVar4 = (undefined1 *)(iVar3 + -1);
          while( true ) {
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
            iVar3 = FUN_0c12432c(cVar1);
            puVar4 = puVar4 + 1;
            iVar2 = FUN_0c12432c(*puVar4);
            if (iVar3 != iVar2) break;
            if (cVar1 == '\0') goto LAB_0c174e66;
          }
        }
      }
    }
    else {
      for (; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if ((piVar6[10] == 0) || (iVar3 = func_0x0c4c9518(param_2), iVar3 == 0)) goto LAB_0c174e66;
      }
    }
  }
  return piVar6;
}


