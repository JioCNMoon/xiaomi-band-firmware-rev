// FUN_0ca3cc8c @ 0xca3cc8c  (thumb)

undefined4 FUN_0ca3cc8c(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0ca2d03c(param_2,0x48,1);
  if (-1 < iVar2) {
    FUN_0ca2cf70();
    if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x2012e1b2))) &&
        (uVar1 = *(ushort *)(param_1 * 4 + 0x2012e1b0), uVar1 < 100)) &&
       (((0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x2012e342) << 0x14) >> 0x16 &&
         (iVar2 = *(int *)((short)uVar1 * 0x10 + 0x2012e340), (uint)(iVar2 << 0xe) >> 0x14 < 100))
        && (iVar2 = *(int *)(((iVar2 << 0xe) >> 0x14) * 8 + 0x2012e984), iVar2 != 0)))) {
      uVar3 = FUN_0ca3b010(iVar2,param_2);
    }
    else {
      FUN_0ca2cffc(0xfffffff7);
      uVar3 = 0xffffffff;
    }
    FUN_0ca2cfb4();
    return uVar3;
  }
  FUN_0ca2cffc(0xfffffff2);
  return 0xffffffff;
}


