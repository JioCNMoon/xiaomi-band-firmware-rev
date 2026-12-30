// FUN_0c4980f4 @ 0xc4980f4  (thumb)

int FUN_0c4980f4(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 auStack_28 [2];
  int iStack_24;
  undefined *puStack_20;
  
  uVar1 = FUN_0c07112c(4);
  func_0x0c4349c0(auStack_28,0,0x10);
  auStack_28[0] = 0xe03;
  puStack_20 = &UNK_0c517f2d;
  iStack_24 = param_1;
  FUN_0c03afc4(0,auStack_28,uVar1);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(undefined1 *)(param_1 + 0x14) = param_2;
  return param_1;
}


