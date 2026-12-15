// FUN_0c1d3e72 @ 0xc1d3e72  (thumb)

int FUN_0c1d3e72(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iStack_1c;
  
  iStack_1c = param_4;
  iVar1 = FUN_0c5428cc(param_1,0x2ccceadc);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c5975d8();
    iVar2 = iVar2 + 1;
  }
  iVar3 = FUN_0c5428cc(param_1,0x2cc1dbdc);
  if (iVar3 == 0) {
    iVar3 = 0x2cbc8b1c;
  }
  iVar1 = FUN_0c544348(0xb,iVar1,iVar2,&iStack_1c,iVar3);
  if (-1 < iVar1) {
    uVar4 = *(uint *)(iStack_1c + 4) / 0x68;
    if ((int)*(uint *)(iStack_1c + 8) <= (int)uVar4) {
      uVar4 = *(uint *)(iStack_1c + 8);
    }
    if (0 < (int)uVar4) {
      iVar1 = 0;
      do {
        iVar2 = iStack_1c + 0xc + iVar1;
        *(undefined1 *)(iVar2 + 0x5f) = 0;
        iVar1 = iVar1 + 0x68;
        FUN_0ca4688c(0x2cbc8f20,iVar2,*(undefined4 *)(iVar2 + 0x60),*(undefined4 *)(iVar2 + 100));
      } while (uVar4 * 0x68 - iVar1 != 0);
    }
    FUN_0c544a38();
    return 0;
  }
  FUN_0ca46bb8(0x2cbc8efc);
  return iVar1;
}


