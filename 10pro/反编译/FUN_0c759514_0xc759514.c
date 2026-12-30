// FUN_0c759514 @ 0xc759514  (thumb)

void FUN_0c759514(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short sStack_12;
  
  if (((param_1 != 0) && (iVar1 = FUN_0c754c40(param_3), iVar1 != 0)) &&
     (FUN_0c751694(iVar1,1,&sStack_12), sStack_12 != -1)) {
    FUN_0c750f6c(param_3,0x349c6030,&sStack_12,2,&UNK_0c819965);
    return;
  }
  if (*(char *)(param_3 + 6) == '\0') {
    if (pcRam2013c224 != (code *)0x0) {
      (*pcRam2013c224)(param_3,0);
    }
  }
  else if (pcRam2013c258 != (code *)0x0) {
    (*pcRam2013c258)(param_3,0);
  }
  status_init(param_3);
  return;
}


