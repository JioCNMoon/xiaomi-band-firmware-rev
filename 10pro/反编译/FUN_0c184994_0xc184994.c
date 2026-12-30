// FUN_0c184994 @ 0xc184994  (thumb)

undefined4 FUN_0c184994(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (1 < param_3) {
    return 0xfffffffc;
  }
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = param_2 >> 5;
  if (uVar1 << 5 <= param_2) {
    if (param_3 == 0) {
      return 0;
    }
    uVar4 = uVar2 + 1;
    if (10000 < uVar4) {
      return 0xfffffff0;
    }
    if (uVar1 < uVar4) {
      iVar3 = async_complete_screen_state_change(uVar4,4);
      if (iVar3 == 0) {
        return 0xfffffff0;
      }
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        func_0x0c4c8db0(iVar3,iVar5);
        FUN_0c1996f0(iVar5,uVar1 << 2);
        aod_alarm_cb(*(undefined4 *)(param_1 + 8));
      }
      *(uint *)(param_1 + 4) = uVar4;
      *(int *)(param_1 + 8) = iVar3;
      goto LAB_0c1849b6;
    }
  }
  iVar3 = *(int *)(param_1 + 8);
LAB_0c1849b6:
  *(uint *)(iVar3 + uVar2 * 4) = *(uint *)(iVar3 + uVar2 * 4) & ~(1 << (param_2 & 0x1f));
  *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) =
       *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) | param_3 << (param_2 & 0x1f);
  return 0;
}


