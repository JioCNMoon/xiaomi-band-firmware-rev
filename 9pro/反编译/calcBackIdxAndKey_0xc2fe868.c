// calcBackIdxAndKey @ 0xc2fe868  (thumb)

int calcBackIdxAndKey(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  while( true ) {
    if (*param_1 == 0) {
      return 0;
    }
    iVar1 = func_0x0c434c78(param_2,*param_1);
    if (iVar1 == 0) break;
    param_1 = param_1 + 2;
  }
  return param_1[1];
}


