// FUN_0c42be84 @ 0xc42be84  (thumb)

void FUN_0c42be84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  func_0x0c595ea0(*(undefined4 *)(param_1 + 0xb0));
  *(undefined2 *)(param_1 + 0xb4) = 0x303;
  if (*(char *)(param_1 + 0xd8) == '\0') {
    FUN_0c42bc94(param_1);
  }
  else if ((*(char *)(param_1 + 0xd8) == '\x01') &&
          (iVar1 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0), 0 < iVar1)) {
    FUN_0c42bc94(param_1,(iVar1 >> 2) * -0x49249249 + -1);
  }
  if (iRam200d7038 < 2) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1cad4;
    uStack_4 = param_4;
    FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1caf0,&uStack_28);
  }
  return;
}


