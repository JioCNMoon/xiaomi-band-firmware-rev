// FUN_0c42af48 @ 0xc42af48  (thumb)

void FUN_0c42af48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0xb4) == '\x01') {
    func_0x0c595ea0(*(undefined4 *)(param_1 + 0xb0));
    param_4 = 0x302;
    uStack_28 = 0x2cc1c910;
    *(undefined2 *)(param_1 + 0xb4) = 0x302;
  }
  else {
    uStack_28 = 0x2cc1c8e0;
  }
  if (iRam200d7038 < 2) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_4 = param_4;
    FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1c900,&uStack_28);
  }
  return;
}


