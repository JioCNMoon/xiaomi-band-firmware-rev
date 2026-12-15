// FUN_0c804b94 @ 0xc804b94  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90effa) */

void FUN_0c804b94(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uStack_14;
  
  if (*param_1 != 0xb) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccaac64,0x2ccaadec,0x2cdea8c4);
  iVar2 = iRam20114148;
  if (iRam20114148 != 0) {
    iVar1 = *(int *)(iRam20114148 + 0xb4);
    *(undefined1 *)(iRam20114148 + 0xa0) = 0;
    *(undefined1 *)(iVar2 + 0xa3) = 0;
    if (iVar1 != 0) {
      FUN_0c280a18();
    }
    if (*(int *)(iVar2 + 0xb8) == 0) {
      FUN_0ca4ef40(3,0,0x2ccaac2c,0x2ccaadec,0x2cdea8f8);
    }
    else {
      func_0x0c595ea0();
    }
    iVar1 = iRam20114148;
    uStack_14 = (uint)*(byte *)(iVar2 + 0xa0);
    *(undefined1 *)(iVar2 + 0xa2) = 0;
    FUN_0c5f5820(iVar1,0,&uStack_14);
    iVar2 = func_0x0c597308(0x200eb6ec);
    while( true ) {
      if (iVar2 == 0) {
        return;
      }
      if (*(int *)(iVar2 + 4) == 0x260000) break;
      iVar2 = func_0x0c597628(0x200eb6ec);
    }
    FUN_0c90e2b4(iVar2);
    return;
  }
  return;
}


