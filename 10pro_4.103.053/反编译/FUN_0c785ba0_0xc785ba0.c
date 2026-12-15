// FUN_0c785ba0 @ 0xc785ba0  (thumb)

void FUN_0c785ba0(undefined1 param_1,undefined2 param_2,undefined4 *param_3)

{
  char acStack_220 [8];
  undefined2 auStack_218 [4];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined1 auStack_170 [348];
  
  func_0x0c596e18(&uStack_178,0,0x160);
  func_0x0c596e18(auStack_218,0,0xa0);
  uStack_210 = *param_3;
  uStack_20c = param_3[1];
  uStack_176 = 0x19;
  uStack_178 = 0x17;
  auStack_218[0] = param_2;
  uStack_177 = param_1;
  func_0x0c595e30(auStack_170,auStack_218,0xa0);
  FUN_0c9005fc(acStack_220,1);
  if (acStack_220[0] != '\x02') {
    return;
  }
  FUN_0c8ee6ac(&uStack_178,0);
  return;
}


