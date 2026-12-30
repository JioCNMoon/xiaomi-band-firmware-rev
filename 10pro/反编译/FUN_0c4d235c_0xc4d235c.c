// FUN_0c4d235c @ 0xc4d235c  (thumb)

void FUN_0c4d235c(undefined1 param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  char acStack_210 [8];
  undefined2 auStack_208 [4];
  undefined1 auStack_200 [152];
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined2 uStack_166;
  undefined1 auStack_160 [328];
  
  func_0x0c4c8980(&uStack_168,0,0x150);
  func_0x0c4c8980(auStack_208,0,0xa0);
  auStack_208[0] = param_2;
  if (param_3 != 0) {
    func_0x0c4c8db0(auStack_200,param_3,param_4);
  }
  uStack_166 = 0x19;
  uStack_168 = 0x17;
  uStack_167 = param_1;
  func_0x0c4c8db0(auStack_160,auStack_208,0xa0);
  readjust_scroll(acStack_210,1);
  if (acStack_210[0] != '\x02') {
    return;
  }
  FUN_0c9e5204(&uStack_168,0);
  return;
}


