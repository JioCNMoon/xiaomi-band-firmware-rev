// FUN_0c371260 @ 0xc371260  (thumb)

undefined4 FUN_0c371260(int param_1,uint *param_2)

{
  int iVar1;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int aiStack_1c [2];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = func_0x0c5975d8();
  if (iVar1 == 8) {
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    aiStack_1c[0] = 0;
    iVar1 = FUN_0ca46c20(param_1,0x2cc07604,aiStack_1c,&iStack_20,&iStack_24,&uStack_28);
    if (0 < iVar1) {
      *param_2 = iStack_20 << 0x10 | aiStack_1c[0] << 0x18 | uStack_28 | iStack_24 << 8;
      return 0;
    }
  }
  return 0xffffffff;
}


