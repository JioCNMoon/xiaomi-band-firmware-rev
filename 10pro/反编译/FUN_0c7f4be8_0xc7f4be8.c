// FUN_0c7f4be8 @ 0xc7f4be8  (FUN_0c3a2658)

void FUN_0c7f4be8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c85475c(1,0x2cc99250,0x2cc99244,0x3cc);
  iVar1 = set_flex_grow(param_1,uRam2013ceb4,param_3,param_4,uRam2013ceb4);
  if ((int)((uint)*(byte *)(iVar1 + 0x48) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0x50);
  }
  else {
    iVar1 = iVar1 + 0x49;
  }
  is_scrolling(param_1,iVar1);
  return;
}


