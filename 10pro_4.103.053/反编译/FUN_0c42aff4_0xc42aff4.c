// FUN_0c42aff4 @ 0xc42aff4  (thumb)

void FUN_0c42aff4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0xb4) == '\x02') {
    func_0x0c596148(*(undefined4 *)(param_1 + 0xb0));
    uStack_28 = 0x2cc1c988;
    *(undefined1 *)(param_1 + 0xb4) = 1;
  }
  else {
    uStack_28 = 0x2cc1c958;
  }
  if (iRam200d7038 < 2) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_4 = param_4;
    FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1c978,&uStack_28);
  }
  return;
}


