// FUN_0c31f4a4 @ 0xc31f4a4  (thumb)

void FUN_0c31f4a4(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200d5320;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0xc) == param_1) break;
    iVar1 = *(int *)(iVar1 + -8);
  }
  if (*(int *)(iVar1 + 8) << 0x1f < 0) {
    FUN_0c31f0ac(iVar1,0);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else {
    FUN_0c46a6f2(0x200d5320,iVar1);
    FUN_0c070790(iVar1 + -8);
  }
  if (iRam200d5328 != iVar1) {
    return;
  }
  iRam200d5328 = 0;
  return;
}


