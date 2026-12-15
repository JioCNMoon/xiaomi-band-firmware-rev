// FUN_0c42b1b0 @ 0xc42b1b0  (thumb)

void FUN_0c42b1b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  uVar2 = *(undefined4 *)(param_1 + 0xb0);
  if (*(int *)(param_1 + 0xc4) != *(int *)(param_1 + 0xc0)) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xcc);
    func_0x0c596470(uVar2);
    func_0x0c596bf0(*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xd4));
    func_0x0c596148(uVar2);
    *(undefined1 *)(param_1 + 0xb4) = 1;
    if (iRam200d7038 < 2) {
      puStack_2c = &uStack_4;
      ppuStack_24 = &puStack_2c;
      uStack_28 = 0x2cc1ca0c;
      uStack_4 = uVar1;
      FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1ca28,&uStack_28);
    }
    return;
  }
  FUN_0c45f594(1,0x2cc1c9fc,0x2cc1c9ec);
  (*(code *)0x1c064fd9)(uVar2);
  return;
}


