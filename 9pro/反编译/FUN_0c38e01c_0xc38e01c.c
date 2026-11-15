//  @ 0xc38e01c  (thumb)

void FUN_0c38e01c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c1c2e8a(*(undefined4 *)(param_1 + 0x14),0x34,1,0,param_4);
  func_0x0c1c2faa(*(undefined4 *)(param_1 + 0x14),0);
  activitymanager_kill_bg_apps(*(undefined4 *)(param_1 + 0x14),0);
  func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x20000);
  func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x30);
  uVar1 = func_0x0c1bbcd8(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  uVar1 = func_0x0c1bc44c(*(undefined4 *)(param_1 + 0x14));
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  *(int *)(param_1 + 0xb8) = (int)(short)((*(short *)(iVar2 + 0x18) + 1) - *(short *)(iVar2 + 0x14))
  ;
  *(int *)(param_1 + 0xbc) = (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16))
  ;
  return;
}


