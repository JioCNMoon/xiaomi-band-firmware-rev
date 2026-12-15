// FUN_0c3e2c44 @ 0xc3e2c44  (thumb)

void FUN_0c3e2c44(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 **ppuStack_24;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x218) = param_2;
    *(undefined4 *)(param_1 + 0x21c) = param_3;
    return;
  }
  if (iRam200d7038 < 3) {
    puStack_2c = &stack0xfffffffc;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1b670;
    FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1b680,&uStack_28);
  }
  return;
}


