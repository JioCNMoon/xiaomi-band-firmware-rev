// FUN_0c083520 @ 0xc083520  (thumb)

undefined4 * FUN_0c083520(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  char *pcVar6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    piVar4 = *(int **)(param_1 + 8);
    if (param_3 == 0) {
      for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar3 = piVar4[10];
        if (iVar3 != 0) {
          if (iVar3 == param_2) {
LAB_0c083570:
            if (piVar4[10] == 0) {
              return (undefined4 *)0x0;
            }
            return piVar4;
          }
          pcVar6 = (char *)(param_2 + -1);
          puVar5 = (undefined1 *)(iVar3 + -1);
          while( true ) {
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar6;
            iVar3 = FUN_0c0640fe(cVar1);
            puVar5 = puVar5 + 1;
            iVar2 = FUN_0c0640fe(*puVar5);
            if (iVar3 != iVar2) break;
            if (cVar1 == '\0') goto LAB_0c083570;
          }
        }
      }
    }
    else {
      for (; piVar4 != (undefined4 *)0x0; piVar4 = (int *)*piVar4) {
        if ((piVar4[10] == 0) || (iVar3 = func_0x0c434c78(param_2), iVar3 == 0)) goto LAB_0c083570;
      }
    }
  }
  return (undefined4 *)0x0;
}


