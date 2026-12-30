// FUN_0c306f94 @ 0xc306f94  (thumb)

undefined4 FUN_0c306f94(int param_1,int param_2)

{
  undefined1 auStack_20 [5];
  undefined1 uStack_1b;
  
  func_0x0c4349c0(auStack_20,0xff,0x10);
  uStack_1b = 0x59;
  FUN_0c306ed4(param_1,param_2 * *(int *)(param_1 + 0xc),0,auStack_20);
  FUN_0c306ed4(param_1,*(int *)(param_1 + 0xc) * param_2 + 1,0,auStack_20);
  return 1;
}


