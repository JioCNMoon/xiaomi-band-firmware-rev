// FUN_0c390b04 @ 0xc390b04  (thumb)

int FUN_0c390b04(int param_1,short param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_28;
  short sStack_24;
  undefined2 uStack_22;
  
  func_0x0c595e00(&iStack_28,0,8);
  iVar1 = iRam20101308;
  iStack_28 = param_1;
  sStack_24 = param_2;
  uStack_22 = param_3;
  if (*(int *)(iRam20101308 + 0x1c) == 0) {
    uVar3 = FUN_0c38fbd0();
    iVar2 = iRam20101308;
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
    FUN_0c38fc64(*(undefined4 *)(iVar2 + 0x1c),0x2cc09d3c);
  }
  if ((iStack_28 == 0) || (sStack_24 == 0)) {
    func_0x0c596c78(3,0x2cc09d4c,0x9d,0x2cda4294,0x2cc09d88);
  }
  else {
    func_0x0c596bc8();
    iVar1 = FUN_0c38fe50(*(undefined4 *)(iRam20101308 + 0x1c),&iStack_28);
    if (iVar1 != 0) {
      iVar2 = FUN_0c39014c(*(undefined4 *)(iRam20101308 + 0x1c),&iStack_28);
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x1c) = iVar2;
      }
      return iVar1;
    }
  }
  func_0x0c596c78(2,0x2cc09d4c,0x6e,0x2cda42a8,0x2cc09d94,0x2cd82454);
  return 0x2cd82454;
}


