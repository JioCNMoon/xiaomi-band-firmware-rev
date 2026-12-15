// FUN_0ca3bfa4 @ 0xca3bfa4  (thumb)

int FUN_0ca3bfa4(uint param_1)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  
  FUN_0ca2cf70();
  if (((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x2012e1b2))) &&
     (uVar2 = *(ushort *)(param_1 * 4 + 0x2012e1b0), uVar2 < 100)) {
    iVar4 = 0;
    sVar3 = sRam2012e1b2;
    while( true ) {
      if (sVar3 < 1) {
        iVar1 = (short)uVar2 * 0x10;
        uVar2 = *(ushort *)(iVar1 + 0x2012e342);
        *(undefined4 *)(iVar4 * 4 + 0x2012e1b0) = 0x1ffff;
        *(undefined2 *)(iVar4 * 4 + 0x2012e1b0) = *(undefined2 *)(param_1 * 4 + 0x2012e1b0);
        *(ushort *)(iVar1 + 0x2012e342) =
             uVar2 & 0xf003 | (ushort)(((((uint)uVar2 << 0x14) >> 0x16) + 1 & 0x3ff) << 2);
        FUN_0ca2cfb4();
        return iVar4;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == 100) break;
      sVar3 = *(short *)(iVar4 * 4 + 0x2012e1b2);
    }
    FUN_0ca2cfb4();
    FUN_0ca2cffc(0xfffffff4);
  }
  else {
    FUN_0ca2cfb4();
    FUN_0ca2cffc(0xfffffff7);
  }
  return -1;
}


