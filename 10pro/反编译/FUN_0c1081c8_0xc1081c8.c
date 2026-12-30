// FUN_0c1081c8 @ 0xc1081c8  (thumb)

uint FUN_0c1081c8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r6;
  int iVar5;
  
  if ((param_2 == 0) || (unaff_r6 = param_3, param_3 == 0)) {
    FUN_0c124180(0x2cb265b0,0x1ab,0);
  }
  else {
    unaff_r4 = param_1;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar5 = *(int *)(param_1 + 0x14) + 8;
      uVar1 = FUN_0c109438(iVar5,0x200,0x2cb26644);
      uVar2 = FUN_0c1093f8(iVar5,uVar1,param_2,param_3);
      uVar4 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar4 + uVar2;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar4,uVar2);
      return uVar2;
    }
  }
  iVar5 = FUN_0c124180(0x2cb265b0,0x1b1);
  *(int *)(iVar5 + 100) = unaff_r4;
  *(int *)(unaff_r6 + 0x58) = iVar5;
  if (*(int *)(iVar5 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar5 + 0x14) = 0;
    return 0;
  }
  iVar5 = FUN_0c124180(0x2cb265b0,0x109,0);
  *(int *)(unaff_r6 + 0x58) = iVar5;
  iVar3 = screen_init(0x208);
  if (iVar3 != 0) {
    *(int *)(iVar5 + 0x14) = iVar3;
    return 0;
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf830);
  return 0xfffffff4;
}


