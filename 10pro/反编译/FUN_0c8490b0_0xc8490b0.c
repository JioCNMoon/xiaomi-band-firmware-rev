// FUN_0c8490b0 @ 0xc8490b0  (thumb)

char * FUN_0c8490b0(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  char *pcVar2;
  int iStack_28;
  int aiStack_24 [2];
  
  if (param_3 == param_2) {
    return param_2;
  }
  pcVar2 = param_2 + 1;
  if (*param_2 != '*') {
    if (pcVar2 == param_3) {
      return param_2;
    }
    if (*param_2 != '\\') {
      return param_2;
    }
    if (param_2[1] != '{') {
      return param_2;
    }
    pcVar2 = param_2 + 2;
    iStack_28 = 0;
    pcVar1 = (char *)FUN_0c847f70(pcVar2,param_3,&iStack_28);
    if ((pcVar1 != pcVar2) && (pcVar1 != param_3)) {
      if (*pcVar1 == ',') {
        aiStack_24[0] = -1;
        pcVar1 = (char *)FUN_0c847f70(pcVar1 + 1,param_3,aiStack_24);
        if (((((param_3 != pcVar1) && (param_3 != pcVar1 + 1)) && (*pcVar1 == '\\')) &&
            (pcVar1[1] == '}')) && ((aiStack_24[0] == -1 || (iStack_28 <= aiStack_24[0])))) {
          FUN_0c30d394(param_1,iStack_28,aiStack_24[0],param_4,param_5,param_6,1);
          return pcVar1 + 2;
        }
      }
      else if (((param_3 != pcVar1 + 1) && (*pcVar1 == '\\')) && (pcVar1[1] == '}')) {
        FUN_0c30d394(param_1,iStack_28,iStack_28,param_4,param_5,param_6,1);
        return pcVar1 + 2;
      }
    }
    param_1 = heapcheck();
  }
  FUN_0c30d394(param_1,0,0xffffffff);
  return pcVar2;
}


