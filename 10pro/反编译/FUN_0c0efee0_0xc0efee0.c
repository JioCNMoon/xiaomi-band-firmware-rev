// FUN_0c0efee0 @ 0xc0efee0  (thumb)

undefined4 FUN_0c0efee0(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_2 != 0) {
    aod_alarm_cb(param_2);
    return 0;
  }
  uVar3 = FUN_0c124180(0x2cb25480,0x151);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  *(char *)((int)uVar3 + param_2) = (char)uVar3;
  if ((param_2 & 3) == 1) {
    iVar1 = FUN_0c1241b8(uVar2);
    if (-1 < iVar1) {
      *(int *)((int)uVar3 + 0x14) = iVar1;
      return 0;
    }
    FUN_0c130d20(3,0x2cb254a0,0x2ccbec84,uVar2);
    return 0xfffffffe;
  }
  FUN_0c130d20(3,0x2cb248b0,0x2ccbec84);
  return 0xfffffff3;
}


