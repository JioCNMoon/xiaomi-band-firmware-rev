// FUN_0c27167e @ 0xc27167e  (thumb)

void FUN_0c27167e(undefined1 param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  char acStack_210 [8];
  undefined2 auStack_208 [4];
  undefined1 auStack_200 [152];
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined2 uStack_166;
  undefined1 auStack_160 [328];
  
  func_0x0c4349c0(&uStack_168,0,0x150);
  func_0x0c4349c0(auStack_208,0,0xa0);
  auStack_208[0] = param_2;
  if (param_3 != 0) {
    func_0x0c4349f0(auStack_200,param_3,param_4);
  }
  uStack_168 = 0x17;
  uStack_166 = 0x19;
  uStack_167 = param_1;
  func_0x0c4349f0(auStack_160,auStack_208,0xa0);
  FUN_0c2ea340(acStack_210,2);
  if (acStack_210[0] == '\x02') {
    FUN_0c44f53e(&uStack_168);
  }
  return;
}


