// FUN_0c22877c @ 0xc22877c  (thumb)

void FUN_0c22877c(char *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_110 [260];
  
  if ((*param_1 != '.') || (param_1[1] != '\0')) {
    if ((*param_1 == '/') && (param_1[1] == '\0')) {
      return;
    }
    iVar1 = FUN_0c135784(param_1,0);
    if (iVar1 != 0) {
      func_0x0c4c7f10(auStack_110,param_1);
      puVar2 = (undefined1 *)FUN_0c130c74(auStack_110,0x2f);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
        FUN_0c22877c(auStack_110);
      }
      FUN_0c1105e8(param_1,0x1ff);
      return;
    }
  }
  return;
}


