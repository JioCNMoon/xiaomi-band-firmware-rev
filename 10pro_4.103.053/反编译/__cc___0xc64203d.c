// __cc__ @ 0xc64203d  (thumb)

int __cc__(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  
  if (param_2 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    cVar1 = *(char *)(param_1 + 0x15d);
  }
  else {
    iVar2 = func_0x0c597140(param_1 + 0x1c);
    if (iVar2 == 0) {
      return param_1 + 0x1c;
    }
    cVar1 = *(char *)(param_1 + 0x15d);
    param_3 = extraout_r2;
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(param_1 + 0x29e);
  }
  else {
    iVar2 = func_0x0c597140(param_1 + 0x15d,param_2,param_3,cVar1,param_4);
    if (iVar2 == 0) {
      return param_1 + 0x15d;
    }
    cVar1 = *(char *)(param_1 + 0x29e);
    param_3 = extraout_r2_00;
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(param_1 + 0x3df);
  }
  else {
    iVar2 = func_0x0c597140(param_1 + 0x29e,param_2,param_3,cVar1,param_4);
    if (iVar2 == 0) {
      return param_1 + 0x29e;
    }
    cVar1 = *(char *)(param_1 + 0x3df);
    param_3 = extraout_r2_01;
  }
  if (cVar1 != '\0') {
    iVar2 = func_0x0c597140(param_1 + 0x3df,param_2,param_3,cVar1,param_4);
    if (iVar2 == 0) {
      return param_1 + 0x3df;
    }
  }
  return 0;
}


