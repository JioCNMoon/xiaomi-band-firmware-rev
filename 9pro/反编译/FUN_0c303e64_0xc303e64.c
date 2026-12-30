// FUN_0c303e64 @ 0xc303e64  (thumb)

int FUN_0c303e64(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = func_0x0c434888(param_2);
  if (iVar1 == 0) {
    iVar1 = -0x16;
  }
  else if (*(char *)(param_2 + iVar1 + -1) == '/') {
    iVar1 = -0x15;
  }
  else {
    iVar1 = FUN_0c303da4(param_1,param_2,iVar1,aiStack_1c,param_4);
    if (-1 < iVar1) {
      if (*(char *)(aiStack_1c[0] + 0x18) != '\x01') {
        FUN_0c300a3c(aiStack_1c[0]);
        if (param_4 != (int *)0x0) {
          *(char *)(*param_4 + 0x19) = *(char *)(*param_4 + 0x19) + -1;
          FUN_0c069ed4();
        }
        iVar1 = -0x15;
      }
      *param_3 = aiStack_1c[0];
    }
  }
  return iVar1;
}


