// FUN_0c7cbc60 @ 0xc7cbc60  (FUN_0c3a2658)

void FUN_0c7cbc60(char *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 auStack_118 [260];
  
  if ((*param_1 != '.') || (param_1[1] != '\0')) {
    if ((*param_1 == '/') && (param_1[1] == '\0')) {
      return;
    }
    iVar1 = func_0x0c135784(param_1,0);
    if (iVar1 != 0) {
      if (*(int *)(param_2 + 0x58) == 1) {
        func_0x0c130bd8(auStack_118,param_1,0xff);
        puVar4 = (undefined1 *)func_0x0c130c74(auStack_118,0x2f);
        if (puVar4 == (undefined1 *)0x0) {
          return;
        }
        *puVar4 = 0;
        FUN_0c7cbc60(auStack_118,param_2);
      }
      iVar1 = func_0x0c1105e8(param_1,0x1ff);
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)func_0x0c1245bc();
        func_0x0c7cb928(3,0x2cc93bc4,0x2cc93bb4,0x1ad,param_1,*puVar2);
        piVar3 = (int *)func_0x0c1245bc();
        *(int *)(param_2 + 0x40) = -*piVar3;
      }
    }
  }
  return;
}


