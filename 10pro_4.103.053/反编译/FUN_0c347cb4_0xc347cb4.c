// FUN_0c347cb4 @ 0xc347cb4  (thumb)

undefined4 FUN_0c347cb4(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  
  if ((param_1 != 0) && (iVar3 = func_0x0c5975d8(), iVar3 == 0x11)) {
    iVar3 = param_1 + 3;
    do {
      if (*(char *)(iVar3 + -3) == '\0') {
LAB_0c347cf2:
        puVar6 = (undefined1 *)((int)param_2 + 6);
        iVar3 = param_1 + 3;
        iVar4 = param_1;
        while( true ) {
          iVar5 = iVar3;
          uVar2 = FUN_0ca48520(iVar4,0,0x10);
          puVar6 = puVar6 + -1;
          *puVar6 = uVar2;
          if (iVar5 == param_1 + 0x12) break;
          iVar3 = iVar5 + 3;
          iVar4 = iVar5;
        }
        return 0;
      }
      iVar4 = FUN_0ca3e188();
      if ((iVar4 == 0) || (iVar4 = FUN_0ca3e188(*(undefined1 *)(iVar3 + -2)), iVar4 == 0)) break;
      pcVar1 = (char *)(iVar3 + -1);
      iVar3 = iVar3 + 3;
      if (*pcVar1 == '\0') goto LAB_0c347cf2;
    } while (*pcVar1 == ':');
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  return 0xffffffff;
}


