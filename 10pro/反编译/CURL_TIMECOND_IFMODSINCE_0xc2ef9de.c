// CURL_TIMECOND_IFMODSINCE @ 0xc2ef9de  (thumb)

char CURL_TIMECOND_IFMODSINCE
               (undefined4 param_1,undefined1 param_2,int *param_3,int *param_4,code *param_5)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  int iStack_298;
  undefined1 auStack_294 [192];
  undefined1 uStack_1d4;
  
  uStack_1d4 = param_2;
  cVar1 = FUN_0c2ec47c(param_1,auStack_2d4,0x2e);
  if ((cVar1 == '\0') && (*param_4 = iStack_298, cVar1 = cStack_2c8, 0 < iStack_298)) {
    (*param_5)(param_3,iStack_298 * 6);
    if (*param_3 == 0) {
      return '\x03';
    }
    func_0x0c4c8db0(*param_3,auStack_294,*param_4 * 6);
    cVar1 = cStack_2c8;
  }
  return cVar1;
}


