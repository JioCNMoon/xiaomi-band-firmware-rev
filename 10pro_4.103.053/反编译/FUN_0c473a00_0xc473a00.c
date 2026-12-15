// FUN_0c473a00 @ 0xc473a00  (thumb)

void FUN_0c473a00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0xa9) != '\0') {
    if (iRam200d7038 < 2) {
      puStack_2c = &uStack_4;
      ppuStack_24 = &puStack_2c;
      uStack_28 = 0x2cc1d2f0;
      uStack_4 = param_4;
      FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1c330,&uStack_28);
    }
    return;
  }
  iVar1 = func_0x0c597140(param_2,0x2cc782e8);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xa9) = 2;
    return;
  }
  *(undefined1 *)(param_1 + 0xa9) = 1;
  return;
}


