// FUN_0c3a1ad4 @ 0xc3a1ad4  (thumb)

bool FUN_0c3a1ad4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0c3a1730(3,0x2cc0a8e4,0x2cc0b630,0x94,0x2cc0b6ac,0x2cc0b654,0x2cd054b0,0x2cc0b640);
  }
  iVar1 = func_0x0c597140(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),0x2cc0b6ec);
  if (iVar1 != 0) {
    return false;
  }
  iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 8),0x2cc0b6fc);
  return iVar1 == 0;
}


