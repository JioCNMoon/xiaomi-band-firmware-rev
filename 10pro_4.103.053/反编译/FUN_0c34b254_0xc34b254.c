// FUN_0c34b254 @ 0xc34b254  (thumb)

char FUN_0c34b254(int param_1,undefined1 param_2,int *param_3,int *param_4,code *param_5)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  int iStack_2b0;
  undefined1 auStack_2ac [192];
  undefined1 uStack_1ec;
  
  if (param_1 == 0) {
    return '\a';
  }
  uStack_1ec = param_2;
  cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0x2e);
  if ((cVar1 == '\0') && (*param_4 = iStack_2b0, cVar1 = cStack_2e0, 0 < iStack_2b0)) {
    (*param_5)(param_3,iStack_2b0 * 6);
    if (*param_3 == 0) {
      return '\x03';
    }
    func_0x0c595e30(*param_3,auStack_2ac,*param_4 * 6);
    cVar1 = cStack_2e0;
  }
  return cVar1;
}


