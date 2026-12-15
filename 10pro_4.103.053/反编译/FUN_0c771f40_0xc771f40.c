// FUN_0c771f40 @ 0xc771f40  (thumb)

void FUN_0c771f40(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char acStack_220 [8];
  undefined2 auStack_218 [4];
  undefined1 auStack_210 [152];
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined1 auStack_170 [344];
  
  func_0x0c596e18(&uStack_178,0,0x160);
  func_0x0c596e18(auStack_218,0,0xa0);
  auStack_218[0] = param_2;
  func_0x0c595e30(auStack_210,param_3,param_4);
  uStack_178 = 0x17;
  uStack_176 = 0x19;
  uStack_177 = param_1;
  func_0x0c595e30(auStack_170,auStack_218,0xa0);
  FUN_0c9005fc(acStack_220,1);
  if (acStack_220[0] == '\x02') {
    FUN_0c8ee6ac(&uStack_178,0);
    return;
  }
  uRam2010e1c8 = 0x17;
  uRam2010e1ca = 0x19;
  uRam2010e1c9 = param_1;
  func_0x0c595e30(0x2010e1d0,auStack_218,0xa0);
  uRam2010e328 = 0;
  if (cRam2010e480 != '\0') {
    return;
  }
  cRam2010e480 = 1;
  uVar1 = FUN_0c9012d4();
  FUN_0c2809d0(uVar1,0x2010e488);
  FUN_0c280bc0(0x2010e488,&UNK_0c772029,200,0,200,0);
  return;
}


