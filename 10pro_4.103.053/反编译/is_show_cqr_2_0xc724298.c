// is_show_cqr_2 @ 0xc724298  (thumb)

void is_show_cqr_2(int param_1)

{
  short *psVar1;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined2 uStack_170;
  char cStack_16c;
  
  if ((param_1 != 0) && (psVar1 = *(short **)(param_1 + 0x114), psVar1 != (short *)0x0)) {
    if (*psVar1 == 0x170d) {
      FUN_0ca4ef40(6,0,0x2cc806ac,0x2cc805e4,0x2cdd7734,cRam200de954);
      func_0x0c596e18(&uStack_178,0,0x160);
      uStack_178 = (undefined1)*psVar1;
      cStack_16c = '\x02' - cRam200de954;
      uStack_177 = 0x17;
      uStack_176 = 0xf;
      uStack_170 = 0x1a;
      FUN_0c8ee6ac(&uStack_178,0);
      FUN_0ca4ef40(6,0,0x2cc806e4,0x2cc805e4,0x2cdd7734);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc80678,0x2cc805e4,0x2cdd7734,(char)*psVar1,*(undefined1 *)((int)psVar1 + 1)
                );
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc80650,0x2cc805e4,0x2cdd7734);
  return;
}


