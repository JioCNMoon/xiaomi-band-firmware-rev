// FUN_0c484fe0 @ 0xc484fe0  (thumb)

void FUN_0c484fe0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  uVar2 = FUN_0c4abc94(param_2);
  *(char *)(param_1 + 0xd0) = (char)uVar2;
  iVar1 = func_0x0c597140(param_2,0x2cbbcebc);
  if (iVar1 != 0) {
    (*(code *)0x1c029345)(*(undefined4 *)(param_1 + 8),0x20);
    return;
  }
  func_0x0c596cf0(*(undefined4 *)(param_1 + 8));
  iVar1 = func_0x0c596490(*(undefined4 *)(param_1 + 8),0x10);
  if (iVar1 != 0) {
    return;
  }
  if (iRam200d7038 < 2) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1cc78;
    uStack_4 = uVar2;
    FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1cc94,&uStack_28);
  }
  return;
}


