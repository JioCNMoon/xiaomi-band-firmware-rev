// FUN_0c77c948 @ 0xc77c948  (thumb)

void FUN_0c77c948(uint param_1,int param_2,undefined1 param_3)

{
  undefined1 uStack_11;
  
  if (param_2 == 0) {
    uStack_11 = param_3;
    FUN_0c77c210(param_1,0,0,&uStack_11,1,1);
    return;
  }
  if (0x2ff < (param_1 & 0xff00)) {
    return;
  }
  FUN_0c72b9cc(uRam2013c488,&UNK_0c83b631,&UNK_0c83b631,param_1,param_2 + 0x1aU & 0xff);
  return;
}


