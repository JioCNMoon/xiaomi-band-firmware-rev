// FUN_0c13cd6a @ 0xc13cd6a  (thumb)

uint FUN_0c13cd6a(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0c124180(0x2cb2af40,0x263);
  if (iVar1 != 0) {
    aod_alarm_cb();
    return 0;
  }
  iVar1 = FUN_0c124180(0x2cb2af40,0x1d8,0);
  if (*(int *)(iVar1 + 0x14) != 0) {
    uVar2 = extended_lmp_features();
    if (0 < (int)uVar2) {
      uVar4 = *(uint *)(iVar1 + 8);
      *(uint *)(iVar1 + 8) = uVar4 + uVar2;
      *(uint *)(iVar1 + 0xc) =
           *(int *)(iVar1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
    }
    return uVar2;
  }
  iVar1 = FUN_0c124180(0x2cb2af40,0x13d,0);
  if (*(int *)(iVar1 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return 0;
  }
  uVar5 = FUN_0c124180(0x2cb2af40,0x125,0);
  iVar1 = *(int *)((int)uVar5 + 0x14);
  if (iVar1 == 0) {
    FUN_0c124180(0x2cb2af40,0x160,0);
  }
  else {
    iVar3 = screen_init(0x5c);
    if (iVar3 != 0) {
      func_0x0c4c8db0(iVar3,iVar1,0x5c);
      *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x14) = iVar3;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccc0cc4);
  return 0xfffffff4;
}


