// FUN_0c48b7e8 @ 0xc48b7e8  (thumb)

void FUN_0c48b7e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  iVar1 = FUN_0c4abaac(param_2);
  if (0 < iVar1) {
    *(int *)(param_1 + 0xb4) = iVar1;
    return;
  }
  if (iRam200d7038 < 2) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1d4e0;
    uStack_4 = param_4;
    FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1d4f8,&uStack_28);
  }
  return;
}


