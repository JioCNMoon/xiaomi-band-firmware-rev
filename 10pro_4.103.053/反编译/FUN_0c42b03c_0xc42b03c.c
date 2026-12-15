// FUN_0c42b03c @ 0xc42b03c  (thumb)

void FUN_0c42b03c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  iVar1 = func_0x0c597140(param_2,0x2cc09278);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
    return;
  }
  iVar1 = FUN_0c4abaac(param_2);
  if (0 < iVar1) {
    *(int *)(param_1 + 0xcc) = iVar1;
    return;
  }
  if (iRam200d7038 < 3) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1c9a0;
    uStack_4 = param_2;
    FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1c9b0,&uStack_28);
  }
  return;
}


