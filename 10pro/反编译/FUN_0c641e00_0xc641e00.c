// FUN_0c641e00 @ 0xc641e00  (thumb)

undefined4 FUN_0c641e00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
    return 5;
  }
  *(undefined4 *)(param_1 + 0x90) = param_3;
  FUN_0c641480();
  FUN_0c21bd0c();
  if (*(char *)(param_1 + 0x88) == '\x01') {
    iVar1 = FUN_0c223b84(param_1,&UNK_0c701bc9,param_2,0,param_2,0);
  }
  else {
    iVar1 = FUN_0c223b84(param_1,&UNK_0c701bc9,param_2,0,0);
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8,iVar1);
  return 0x12;
}


