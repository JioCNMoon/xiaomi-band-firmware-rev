// FUN_0c5fa4a4 @ 0xc5fa4a4  (thumb)

void FUN_0c5fa4a4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = *(int *)(param_3 + 4);
  uVar4 = iVar3 + param_2;
  iVar1 = iVar3;
  uVar5 = uVar4;
  iVar6 = iVar3;
  iVar7 = param_2;
  FUN_0c130d20(3,0x2cc018e0,0x2cc018a8,0x2cd45348,iVar3,uVar4,iVar3,param_2);
  if (uVar4 < 0x97) {
    iVar1 = power_event_report_callback(*(undefined4 *)(param_3 + 8),uVar4 * 0x4a8);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc01944,0x2cc018a8,0x2cd45348,*puVar2,uVar5,iVar6,iVar7);
    }
    else {
      *(uint *)(param_3 + 4) = uVar4;
      *(int *)(param_3 + 8) = iVar1;
      func_0x0c4c8db0(iVar3 * 0x4a8 + iVar1,param_1,param_2 * 0x4a8);
    }
    return;
  }
  FUN_0c130d20(3,0x2cc01924,0x2cc018a8,0x2cd45348,iVar1,uVar5,iVar6,iVar7);
  return;
}


