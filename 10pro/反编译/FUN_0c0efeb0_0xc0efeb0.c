// FUN_0c0efeb0 @ 0xc0efeb0  (thumb)

undefined4 FUN_0c0efeb0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x60) = 0;
    *(undefined4 *)(param_2 + 100) = 0;
    *(undefined2 *)(param_2 + 0x58) = 0;
    *(undefined4 *)(param_2 + 8) = 0x8049;
    return 0;
  }
  uVar4 = FUN_0c124180(0x2cb25480,0x118);
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  *(char *)((int)uVar4 + param_2) = (char)uVar4;
  if (uVar3 != 0) {
    aod_alarm_cb(uVar3);
    return 0;
  }
  uVar4 = FUN_0c124180(0x2cb25480,0x151);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  *(char *)((int)uVar4 + uVar3) = (char)uVar4;
  if ((uVar3 & 3) != 1) {
    FUN_0c130d20(3,0x2cb248b0,0x2ccbec84);
    return 0xfffffff3;
  }
  iVar1 = FUN_0c1241b8(uVar2);
  if (-1 < iVar1) {
    *(int *)((int)uVar4 + 0x14) = iVar1;
    return 0;
  }
  FUN_0c130d20(3,0x2cb254a0,0x2ccbec84,uVar2);
  return 0xfffffffe;
}


