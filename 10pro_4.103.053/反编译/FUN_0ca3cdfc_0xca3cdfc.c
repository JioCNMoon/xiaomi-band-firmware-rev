// FUN_0ca3cdfc @ 0xca3cdfc  (thumb)

undefined4 FUN_0ca3cdfc(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0ca2cf70();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x2012e1b2))) &&
      (uVar1 = *(ushort *)(param_1 * 4 + 0x2012e1b0), uVar1 < 100)) &&
     ((0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x2012e342) << 0x14) >> 0x16 &&
      (iVar3 = *(int *)((short)uVar1 * 0x10 + 0x2012e340), (uint)(iVar3 << 0xe) >> 0x14 < 100)))) {
    iVar3 = *(int *)(((iVar3 << 0xe) >> 0x14) * 8 + 0x2012e984);
    if (iVar3 != 0) {
      uVar2 = FUN_0ca3b0b8(iVar3,param_2);
      FUN_0ca2cfb4();
      return uVar2;
    }
  }
  FUN_0ca2cffc(0xfffffff7);
  FUN_0ca2cfb4();
  return 0xffffffff;
}


