// FUN_0c42b088 @ 0xc42b088  (thumb)

void FUN_0c42b088(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  iVar1 = FUN_0c4abbac(param_2);
  if (-1 < iVar1) {
    *(int *)(param_1 + 0xd4) = iVar1;
    (*(code *)0x1c065021)(*(undefined4 *)(param_1 + 0xb0));
    return;
  }
  if (iRam200d7038 < 3) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1c9c4;
    uStack_4 = param_2;
    FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1c9dc,&uStack_28);
  }
  return;
}


