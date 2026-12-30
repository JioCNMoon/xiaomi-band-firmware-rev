// FUN_0c4be328 @ 0xc4be328  (thumb)

void FUN_0c4be328(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char acStack_278 [8];
  undefined2 auStack_270 [4];
  undefined1 auStack_268 [256];
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined2 uStack_166;
  undefined1 auStack_160 [328];
  
  func_0x0c4c8980(&uStack_168,0,0x150);
  func_0x0c4c8980(auStack_270,0,0x108);
  auStack_270[0] = param_2;
  func_0x0c4c8db0(auStack_268,param_3,param_4);
  uStack_168 = 8;
  uStack_166 = 10;
  uStack_167 = param_1;
  func_0x0c4c8db0(auStack_160,auStack_270,0x108);
  readjust_scroll(acStack_278,1);
  FUN_0c130d20(6,0x2cbb167c,0x2cb7aa24,0x2cd26e08,acStack_278[0]);
  if (acStack_278[0] == '\x02') {
    FUN_0c9e5204(&uStack_168,0);
    return;
  }
  uRam20113b90 = 8;
  uRam20113b92 = 10;
  uRam20113b91 = param_1;
  func_0x0c4c8db0(0x20113b98,auStack_270,0x108);
  uRam20113ce0 = 0;
  if (cRam20113ce1 != '\0') {
    return;
  }
  cRam20113ce1 = 1;
  uVar1 = FUN_0c3ff34c();
  FUN_0c223994(uVar1,0x20113ce8);
  FUN_0c223b84(0x20113ce8,&UNK_0c57e4e9,200,0,200,0);
  return;
}


