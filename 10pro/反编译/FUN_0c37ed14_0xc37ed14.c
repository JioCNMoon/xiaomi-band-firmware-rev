// FUN_0c37ed14 @ 0xc37ed14  (thumb)

void FUN_0c37ed14(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((((short)param_2[2] == 3) && (iVar2 = *param_2, iVar2 != 0)) &&
     (uVar3 = (uint)*(byte *)(param_2 + 1), uVar3 - 1 < 100)) {
    iVar1 = FUN_0c3725c0(param_1,param_2,iVar2,0);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb73600,0x2cb7450c,iVar2);
    }
    else {
      FUN_0c37e9f8(param_1,iVar2,uVar3,1);
      system_lock_touch(param_1,iVar2,uVar3,1);
      iVar2 = FUN_0c37e54c(param_1,0);
      if ((iVar2 != 0) && (-1 < *(int *)(param_1 + 0x10))) {
        FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0xa8,uRam2cdc30ac);
      }
    }
  }
  return;
}


