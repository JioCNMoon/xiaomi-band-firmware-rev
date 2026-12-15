// FUN_0ca3cfc0 @ 0xca3cfc0  (thumb)

int FUN_0ca3cfc0(uint param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  
  if (0x1ff < param_2) {
    FUN_0ca2cffc(0xffffffea);
    return -1;
  }
  FUN_0ca2cf70();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x2012e1b2))) &&
      (uVar1 = *(ushort *)(param_1 * 4 + 0x2012e1b0), uVar1 < 100)) &&
     (((0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x2012e342) << 0x14) >> 0x16 &&
       (iVar3 = *(int *)((short)uVar1 * 0x10 + 0x2012e340), (uint)(iVar3 << 0xe) >> 0x14 < 100)) &&
      (iVar3 = *(int *)(((iVar3 << 0xe) >> 0x14) * 8 + 0x2012e984), iVar3 != 0)))) {
    if (*(int *)(*(int *)(iVar3 + 8) + 0xf0) == 0) {
      pbVar2 = (byte *)FUN_0ca31cf0();
      if (pbVar2 != (byte *)0x0) {
        *pbVar2 = *pbVar2 | 0x40;
        *(uint *)(pbVar2 + 0x34) = param_2;
        iVar3 = FUN_0ca3488c(pbVar2,0,0,0);
        iVar3 = iVar3 + -1;
        if (iVar3 != 0) {
          iVar3 = -1;
        }
        goto LAB_0ca3d042;
      }
    }
    else {
      FUN_0ca2cffc(0xffffffe2);
    }
  }
  else {
    FUN_0ca2cffc(0xfffffff7);
  }
  iVar3 = -1;
LAB_0ca3d042:
  FUN_0ca2cfb4();
  return iVar3;
}


