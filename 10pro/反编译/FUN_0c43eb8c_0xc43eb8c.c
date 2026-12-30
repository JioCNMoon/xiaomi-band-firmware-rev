// FUN_0c43eb8c @ 0xc43eb8c  (thumb)

void FUN_0c43eb8c(int *param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    func_0x0c4c8930();
    *param_1 = param_2;
    if (param_3 == 0) {
      param_1[9] = 0xff;
      param_1[10] = -0x80000000;
      param_1[0xb] = 0;
      param_1[1] = (int)&UNK_0c4fe6a9;
      if (param_4 != 0) {
        param_1[4] = (int)&UNK_0c4fe699;
      }
    }
    else {
      param_1[9] = 0;
      param_1[10] = -0x80000000;
      param_1[1] = (int)&UNK_0c4fe739;
      param_1[0xb] = 0xff;
    }
    *(undefined4 *)((int)param_1 + 0x4a) = 0x400018f;
    param_1[8] = 0x1c05a2e1;
    param_1[0xc] = 400;
    *(undefined4 *)((int)param_1 + 0x46) = 0x147;
    func_0x0c4c7ce0(param_1);
    return;
  }
  FUN_0c130d20(4,0x2cb95b10,0x2cb7416c,0x2cd1e85c);
  return;
}


