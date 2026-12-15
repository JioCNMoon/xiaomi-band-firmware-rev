// __cc___2 @ 0xc64203c  (thumb)

int __cc___2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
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
  }
  if (cVar1 != '\0') {
    iVar2 = func_0x0c597140(param_1 + 0x3df,param_2,param_3,cVar1,param_4);
    if (iVar2 == 0) {
      return param_1 + 0x3df;
    }
  }
  return 0;
}


