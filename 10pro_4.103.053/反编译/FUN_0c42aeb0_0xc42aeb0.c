// FUN_0c42aeb0 @ 0xc42aeb0  (thumb)

void FUN_0c42aeb0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  iVar1 = func_0x0c597140(param_2,0x2cd0f1e4);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xd8) = 0;
    return;
  }
  iVar1 = func_0x0c597140(param_2,0x2cc1be98);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xd8) = 1;
    return;
  }
  if (iRam200d7038 < 3) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1c890;
    uStack_4 = param_2;
    FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1c8a4,&uStack_28);
  }
  return;
}


