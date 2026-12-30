// FUN_0c1cfcf6 @ 0xc1cfcf6  (thumb)

int FUN_0c1cfcf6(int param_1,int param_2,uint param_3)

{
  int iStack_14;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    iStack_14 = param_2;
    if (param_3 == 1) {
      iStack_14 = param_2 + *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x14) = iStack_14;
  }
  else {
    min_picker(param_1,param_2,param_3 & 0xff);
    FUN_0c1d7d80(param_1,&iStack_14);
  }
  return iStack_14;
}


