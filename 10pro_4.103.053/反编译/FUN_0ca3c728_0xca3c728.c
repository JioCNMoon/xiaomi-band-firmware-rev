// FUN_0ca3c728 @ 0xca3c728  (thumb)

int FUN_0ca3c728(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_4;
  FUN_0ca2cf70();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x2012e1b2))) &&
      (uVar1 = *(ushort *)(param_1 * 4 + 0x2012e1b0), uVar1 < 100)) &&
     (((iVar3 = (short)uVar1 * 0x10,
       0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x2012e342) << 0x14) >> 0x16 &&
       ((uint)(*(int *)(iVar3 + 0x2012e340) << 0xe) >> 0x14 < 100)) &&
      (iVar2 = *(int *)(((*(int *)(iVar3 + 0x2012e340) << 0xe) >> 0x14) * 8 + 0x2012e984),
      iVar2 != 0)))) {
    if ((int)((uint)*(byte *)(iVar3 + 0x2012e340) << 0x1d) < 0) {
      if (*(int *)(*(int *)(iVar2 + 8) + 0xf0) != 0) {
        FUN_0ca2cffc(0xffffffe2);
        FUN_0ca2cfb4();
        return -1;
      }
      if (param_4 < 8) {
        iVar3 = FUN_0ca34748(iVar2,iVar3,param_3,param_4,uVar4);
        FUN_0ca2cfb4();
        return -(uint)(iVar3 == 0);
      }
    }
    FUN_0ca2cffc(0xffffffea);
    FUN_0ca2cfb4();
  }
  else {
    FUN_0ca2cffc(0xfffffff7);
    FUN_0ca2cfb4();
  }
  return -1;
}


