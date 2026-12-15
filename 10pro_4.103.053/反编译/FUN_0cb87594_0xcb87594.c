// FUN_0cb87594 @ 0xcb87594  (thumb)

void FUN_0cb87594(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if ((param_2 == 0) && (pcRam2014f81c != (code *)0x0)) {
    if (**(char **)(param_3 + 8) == '\0') {
      cVar1 = (*(char **)(param_3 + 8))[1];
      if (cVar1 == '\x02') {
        iVar2 = 1;
      }
      else {
        iVar2 = (uint)(cVar1 == '\x03') << 1;
      }
                    /* WARNING: Could not recover jumptable at 0x0cb875be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2014f81c)(iVar2);
      return;
    }
  }
  return;
}


