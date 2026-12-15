// FUN_0c770f28 @ 0xc770f28  (thumb)

void FUN_0c770f28(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_288 [8];
  undefined2 auStack_280 [4];
  undefined1 auStack_278 [256];
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined1 auStack_170 [344];
  
  func_0x0c596e18(&uStack_178,0,0x160);
  func_0x0c596e18(auStack_280,0,0x108);
  auStack_280[0] = param_2;
  func_0x0c595e30(auStack_278,param_3,param_4);
  uStack_178 = 8;
  uStack_176 = 10;
  uStack_177 = param_1;
  func_0x0c595e30(auStack_170,auStack_280,0x108);
  FUN_0c9005fc(acStack_288,1);
  if (acStack_288[0] != '\x02') {
    return;
  }
  FUN_0c8ee6ac(&uStack_178,0);
  return;
}


