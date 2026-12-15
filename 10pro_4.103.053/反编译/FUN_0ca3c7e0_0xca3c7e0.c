// FUN_0ca3c7e0 @ 0xca3c7e0  (thumb)

undefined8 FUN_0ca3c7e0(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  FUN_0ca2cf70();
  if (((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x2012e1b2))) &&
     (uVar2 = *(ushort *)(param_1 * 4 + 0x2012e1b0), uVar2 < 100)) {
    iVar1 = (short)uVar2 * 0x10;
    if ((((int)((uint)*(ushort *)(iVar1 + 0x2012e342) << 0x14) >> 0x16 < 1) ||
        (iVar3 = *(int *)((short)uVar2 * 0x10 + 0x2012e340), 99 < (uint)(iVar3 << 0xe) >> 0x14)) ||
       (*(int *)(((iVar3 << 0xe) >> 0x14) * 8 + 0x2012e984) == 0)) goto LAB_0ca3c8a2;
    if (param_4 < 8) {
      if (param_5 == 0) {
        if (-1 < param_4) {
LAB_0ca3c848:
          *(uint *)(iVar1 + 0x2012e348) = param_3;
          *(int *)(iVar1 + 0x2012e34c) = param_4;
          goto LAB_0ca3c850;
        }
      }
      else if (param_5 == 1) {
        uVar4 = *(uint *)(iVar1 + 0x2012e348);
        param_4 = param_4 + *(int *)(iVar1 + 0x2012e34c) + (uint)CARRY4(param_3,uVar4);
joined_r0x0ca3c89e:
        if ((-1 < param_4) && (param_3 = param_3 + uVar4, param_4 < 8)) goto LAB_0ca3c848;
      }
      else if (param_5 == 2) {
        lVar5 = FUN_0ca350f0();
        uVar4 = (uint)lVar5;
        if (-1 < lVar5) {
          param_4 = (int)((ulonglong)lVar5 >> 0x20) + param_4 + (uint)CARRY4(param_3,uVar4);
          goto joined_r0x0ca3c89e;
        }
      }
    }
    FUN_0ca2cffc(0xffffffea);
  }
  else {
LAB_0ca3c8a2:
    FUN_0ca2cffc(0xfffffff7);
  }
  param_3 = 0xffffffff;
  param_4 = -1;
LAB_0ca3c850:
  FUN_0ca2cfb4();
  return CONCAT44(param_4,param_3);
}


