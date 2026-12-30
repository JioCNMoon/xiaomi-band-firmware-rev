// FUN_0c9cd732 @ 0xc9cd732  (FUN_0c3a2658)

int FUN_0c9cd732(code *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            uint param_6,uint param_7,uint param_8)

{
  int iStack_24;
  uint uStack_14;
  
  iStack_24 = param_3;
  if (((param_8 & 2) == 0) && (iStack_24 = param_3, (param_8 & 1) == 0)) {
    iStack_24 = param_3;
    for (uStack_14 = param_6; uStack_14 < param_7; uStack_14 = uStack_14 + 1) {
      (*param_1)(0x20,param_2,iStack_24,param_4);
      iStack_24 = iStack_24 + 1;
    }
  }
  while (param_6 != 0) {
    param_6 = param_6 - 1;
    (*param_1)(*(undefined1 *)(param_6 + param_5),param_2,iStack_24,param_4);
    iStack_24 = iStack_24 + 1;
  }
  if ((param_8 & 2) != 0) {
    while ((uint)(iStack_24 - param_3) < param_7) {
      (*param_1)(0x20,param_2,iStack_24,param_4);
      iStack_24 = iStack_24 + 1;
    }
  }
  return iStack_24;
}


