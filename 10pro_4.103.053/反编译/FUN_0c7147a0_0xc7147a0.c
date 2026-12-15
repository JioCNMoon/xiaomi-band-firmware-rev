// FUN_0c7147a0 @ 0xc7147a0  (thumb)

void FUN_0c7147a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc452d0,0x2cdd67dc);
  iVar4 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c7144c8(iVar4,5);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar4 + 0x2c);
    if ((iVar1 != 0) && (iVar2 = func_0x0c597068(iVar1), iVar2 != 0)) {
      func_0x0c5974a8();
      uVar3 = func_0x0c597228();
      func_0x0c5963f0(iVar1,uVar3);
      func_0x0c596cf0(iVar1,1);
    }
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined1 *)(iVar4 + 0x39) = 0;
    if (*(int *)(iVar4 + 0x30) == 0) {
      FUN_0c7144c8(iVar4,0);
    }
    else {
      FUN_0c718a60();
    }
    FUN_0c90efc4((uint)*(ushort *)(param_1 + 0x16) << 0x10);
    iVar1 = iRam200de530;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    if (0 < iVar1) {
      FUN_0c2874e0();
      iRam200de530 = -1;
    }
    if (*(int *)(iVar4 + 0x40) != 0) {
      FUN_0c280a18();
      FUN_0c278508(*(undefined4 *)(iVar4 + 0x40),0xc714239);
      *(undefined4 *)(iVar4 + 0x40) = 0;
    }
  }
  return;
}


