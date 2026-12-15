// FUN_0c42aefc @ 0xc42aefc  (thumb)

void FUN_0c42aefc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  iVar1 = func_0x0c597140(param_2,0x2cce0a84);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xd9) = 0;
    return;
  }
  iVar1 = func_0x0c597140(param_2,0x2cc1c8b4);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xd9) = 1;
    return;
  }
  if (iRam200d7038 < 3) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1c8bc;
    uStack_4 = param_2;
    FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1c8d0,&uStack_28);
  }
  return;
}


