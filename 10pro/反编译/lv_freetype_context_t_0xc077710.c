// lv_freetype_context_t @ 0xc077710  (FUN_0c3a2658)

void lv_freetype_context_t(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = func_0x0c0c7bf0(param_1,1,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_2 == aiStack_1c[0]) goto LAB_0c077738;
  }
  else if (iVar1 != 0) goto LAB_0c077738;
  func_0x0c0c7fb0(param_1,param_2,0);
LAB_0c077738:
  iVar1 = func_0x0c0c7bf0(param_1,2,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_3 == aiStack_1c[0]) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c0c7a28(param_1,param_3,0);
  return;
}


