// FUN_0c191064 @ 0xc191064  (thumb)

void FUN_0c191064(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uStack_218;
  undefined1 auStack_214 [252];
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  uStack_218 = 0;
  func_0x0c4349c0(auStack_214,0,0xfc);
  FUN_0c068350(&uStack_118,0x100,0x2c70ab86,param_1,param_2);
  FUN_0c068350(&uStack_218,0x100,0x2c70ab86,param_1,param_2 + 1);
  FUN_0c190fd4(&uStack_118,&uStack_218,*(undefined1 *)(param_3 + 0x40));
  return;
}


