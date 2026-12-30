// FUN_0c4befe8 @ 0xc4befe8  (thumb)

void FUN_0c4befe8(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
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
  func_0x0c4c8db0(auStack_200,param_3,param_4);
  uStack_168 = 0x17;
  uStack_166 = 0x19;
  uStack_167 = param_1;
  func_0x0c4c8db0(auStack_160,auStack_208,0xa0);
  readjust_scroll(acStack_210,1);
  if (acStack_210[0] == '\x02') {
    FUN_0c9e5204(&uStack_168,0);
    return;
  }
  uRam20113df0 = 0x17;
  uRam20113df2 = 0x19;
  uRam20113df1 = param_1;
  func_0x0c4c8db0(0x20113df8,auStack_208,0xa0);
  uRam20113f40 = 0;
  if (cRam201140e8 != '\0') {
    return;
  }
  cRam201140e8 = 1;
  uVar1 = FUN_0c3ff34c();
  FUN_0c223994(uVar1,0x201140f0);
  FUN_0c223b84(0x201140f0,&UNK_0c57f135,200,0,200,0);
  return;
}


