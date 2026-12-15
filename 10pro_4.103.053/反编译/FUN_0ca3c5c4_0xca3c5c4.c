// FUN_0ca3c5c4 @ 0xca3c5c4  (thumb)

undefined4 FUN_0ca3c5c4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0ca2cf70();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x2012e1b2))) &&
      (uVar1 = *(ushort *)(param_1 * 4 + 0x2012e1b0), uVar1 < 100)) &&
     (((0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x2012e342) << 0x14) >> 0x16 &&
       (iVar2 = *(int *)((short)uVar1 * 0x10 + 0x2012e340), (uint)(iVar2 << 0xe) >> 0x14 < 100)) &&
      (iVar2 = *(int *)(((iVar2 << 0xe) >> 0x14) * 8 + 0x2012e984), iVar2 != 0)))) {
    if (*(int *)(*(int *)(iVar2 + 8) + 0xf0) == 0) {
      FUN_0ca3488c(iVar2,1,0,0,param_4);
      uVar3 = 0;
      goto LAB_0ca3c626;
    }
    FUN_0ca2cffc(0xffffffe2);
  }
  else {
    FUN_0ca2cffc(0xfffffff7);
  }
  uVar3 = 0xffffffff;
LAB_0ca3c626:
  FUN_0ca2cfb4();
  return uVar3;
}


