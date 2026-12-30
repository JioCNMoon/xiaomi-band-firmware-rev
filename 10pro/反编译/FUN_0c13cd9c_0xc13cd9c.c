// FUN_0c13cd9c @ 0xc13cd9c  (thumb)

uint FUN_0c13cd9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = extended_lmp_features();
    if (0 < (int)uVar1) {
      uVar4 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar4 + uVar1;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
    }
    return uVar1;
  }
  iVar2 = FUN_0c124180(0x2cb2af40,0x13d,0,param_4,param_4);
  if (*(int *)(iVar2 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar2 + 0x14) = 0;
    return 0;
  }
  uVar5 = FUN_0c124180(0x2cb2af40,0x125,0);
  iVar2 = *(int *)((int)uVar5 + 0x14);
  if (iVar2 == 0) {
    FUN_0c124180(0x2cb2af40,0x160,0);
  }
  else {
    iVar3 = screen_init(0x5c);
    if (iVar3 != 0) {
      func_0x0c4c8db0(iVar3,iVar2,0x5c);
      *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x14) = iVar3;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccc0cc4);
  return 0xfffffff4;
}


