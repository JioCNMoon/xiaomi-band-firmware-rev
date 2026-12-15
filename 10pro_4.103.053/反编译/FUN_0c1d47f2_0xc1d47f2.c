// FUN_0c1d47f2 @ 0xc1d47f2  (thumb)

int FUN_0c1d47f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iStack_124;
  undefined1 auStack_120 [260];
  
  iStack_124 = param_4;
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
  iVar1 = FUN_0c544348(9,iVar1,iVar2,&iStack_124,iVar3);
  if (-1 < iVar1) {
    uVar4 = *(uint *)(iStack_124 + 4) >> 7;
    if ((int)*(uint *)(iStack_124 + 8) <= (int)uVar4) {
      uVar4 = *(uint *)(iStack_124 + 8);
    }
    if (0 < (int)uVar4) {
      iVar1 = 0;
      do {
        iVar2 = iStack_124 + 0xc + iVar1;
        *(undefined1 *)(iVar2 + 0x5f) = 0;
        FUN_0ca430c4(iVar2 + 0x60,auStack_120,0x100);
        iVar1 = iVar1 + 0x80;
        FUN_0ca4688c(0x2cbc9258,iVar2,auStack_120);
      } while (uVar4 * 0x80 - iVar1 != 0);
    }
    FUN_0c544a38();
    return 0;
  }
  FUN_0ca46bb8(0x2cbc9230);
  return iVar1;
}


