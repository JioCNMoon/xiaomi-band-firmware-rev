// FUN_0c107d0c @ 0xc107d0c  (thumb)

undefined4 FUN_0c107d0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_10;
  
  puVar5 = &uStack_10;
  uVar1 = *(uint *)(param_1 + 0x14);
  uStack_10 = param_4;
  if (uVar1 != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar3 = 0xc107d2b;
  uVar4 = FUN_0c124180(0x2cb2650c,0xac);
  *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0x50) = param_1;
  if ((uVar1 & 3) == 1) {
    iVar2 = screen_init(0x48);
    if (iVar2 != 0) {
      *(int *)((int)uVar4 + 0x14) = iVar2;
      return 0;
    }
    FUN_0c130d20(3,0x2cb248d4,0x2ccbf7a0,0,param_4,param_1,puVar5,uVar3);
    return 0xfffffff4;
  }
  FUN_0c130d20(3,0x2cb248b0,0x2ccbf7a0);
  return 0xfffffff3;
}


