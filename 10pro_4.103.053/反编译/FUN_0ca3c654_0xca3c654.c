// FUN_0ca3c654 @ 0xca3c654  (thumb)

undefined4 FUN_0ca3c654(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0ca2cf70();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x2012e1b2))) &&
      (uVar2 = *(ushort *)(param_1 * 4 + 0x2012e1b0), uVar2 < 100)) &&
     (((iVar5 = (short)uVar2 * 0x10,
       0 < (int)((uint)*(ushort *)((short)uVar2 * 0x10 + 0x2012e342) << 0x14) >> 0x16 &&
       (iVar3 = *(int *)(iVar5 + 0x2012e340), (uint)(iVar3 << 0xe) >> 0x14 < 100)) &&
      (iVar3 = *(int *)(((iVar3 << 0xe) >> 0x14) * 8 + 0x2012e984), iVar3 != 0)))) {
    bVar1 = *(byte *)(iVar5 + 0x2012e340);
    if ((bVar1 & 1) == 0) {
      FUN_0ca3488c(iVar3,1,bVar1 & 1,1,param_4);
    }
    FUN_0ca3b12c(param_1);
    uVar4 = 0;
  }
  else {
    FUN_0ca2cffc(0xfffffff7);
    uVar4 = 0xffffffff;
  }
  FUN_0ca2cfb4();
  return uVar4;
}


