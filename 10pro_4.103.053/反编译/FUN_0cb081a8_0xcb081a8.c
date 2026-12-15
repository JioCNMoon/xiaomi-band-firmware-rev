// FUN_0cb081a8 @ 0xcb081a8  (thumb)

void FUN_0cb081a8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 auStack_220 [512];
  
  func_0x0cbbb510(auStack_220,0,0x200);
  FUN_0cb073a4(*(undefined4 *)(param_3 + 0x1004),*(undefined4 *)(param_3 + 0x1000),param_3,
               param_3 + 0x1008,param_1,auStack_220,0x20,0x80);
  FUN_0cb077b4(auStack_220,0x80);
  FUN_0cb073a4(*(undefined4 *)(param_4 + 0x1004),*(undefined4 *)(param_4 + 0x1000),param_4,
               param_4 + 0x1008,auStack_220,param_2,0x80,0x20);
  return;
}


