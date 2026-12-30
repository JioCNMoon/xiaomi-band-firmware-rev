// FUN_0c107a2c @ 0xc107a2c  (thumb)

uint FUN_0c107a2c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = FUN_0c0dba10(param_2,param_3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc)
                        );
    if (0 < (int)uVar1) {
      uVar4 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar4 + uVar1;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
      return uVar1;
    }
    return 0;
  }
  iVar2 = FUN_0c124180(0x2cb264a4,0x9d,0);
  *(int *)(param_1 + 0x48) = param_1;
  if (*(int *)(iVar2 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar2 + 0x14) = 0;
    return 0;
  }
  iVar3 = FUN_0c124180(0x2cb264a4,0x88,0);
  *(int *)(iVar2 + 0x48) = iVar2;
  iVar2 = screen_init(4);
  if (iVar2 != 0) {
    *(int *)(iVar3 + 0x14) = iVar2;
    return 0;
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf710);
  return 0xfffffff4;
}


