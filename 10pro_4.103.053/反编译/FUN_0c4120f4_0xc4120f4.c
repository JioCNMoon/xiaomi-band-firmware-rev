// FUN_0c4120f4 @ 0xc4120f4  (thumb)

void FUN_0c4120f4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  iVar1 = func_0x0c597140(param_2,0x2ccc15c4);
  if (iVar1 == 0) {
    uVar3 = 2;
    uVar2 = *(undefined4 *)(param_1 + 0xac);
  }
  else {
    iVar1 = func_0x0c597140(param_2,0x2ccf4f64);
    if (iVar1 != 0) {
      if (iRam200d7038 < 2) {
        puStack_2c = &uStack_4;
        ppuStack_24 = &puStack_2c;
        uStack_28 = 0x2cc1c310;
        uStack_4 = param_2;
        FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1c330,&uStack_28);
      }
      return;
    }
    uVar3 = 1;
    uVar2 = *(undefined4 *)(param_1 + 0xac);
  }
  (*(code *)0x1c070a1d)(uVar2,uVar3);
  return;
}


