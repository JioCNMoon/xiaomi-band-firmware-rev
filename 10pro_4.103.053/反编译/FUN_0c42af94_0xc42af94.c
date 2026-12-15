// FUN_0c42af94 @ 0xc42af94  (thumb)

void FUN_0c42af94(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 **ppuStack_24;
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    if (iRam200d7038 < 3) {
      puStack_2c = &stack0xfffffffc;
      ppuStack_24 = &puStack_2c;
      uStack_28 = 0x2cc1c928;
      FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1c940,&uStack_28);
    }
    return;
  }
  switch(*(undefined1 *)(param_1 + 0xb4)) {
  case 0:
  case 3:
    *puVar1 = 0x2cbfa924;
    return;
  case 1:
    *puVar1 = 0x2cc1ca20;
    return;
  case 2:
    *puVar1 = 0x2cc1c950;
  }
  return;
}


