// FUN_0c3a6b18 @ 0xc3a6b18  (thumb)

void FUN_0c3a6b18(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 0x240) != 0)) {
    if (*(int *)(param_2 + 0x240) == 0) {
      uVar1 = FUN_0c1d1e50();
      *(undefined4 *)(param_2 + 0x240) = uVar1;
      iVar2 = *(int *)(param_2 + 0x248);
      *(undefined4 *)(param_2 + 0x244) = *(undefined4 *)(param_1 + 0x240);
      if ((int)((uint)*(byte *)(iVar2 + 0x2c) << 0x1f) < 0) {
        iVar2 = *(int *)(iVar2 + 0x34);
      }
      else {
        iVar2 = iVar2 + 0x2d;
      }
      FUN_0c1d1e84(uVar1,iVar2);
    }
    iVar2 = *(int *)(param_2 + 0x248);
    if (param_3 != 0) {
      FUN_0c3a0708(iVar2,param_3 + 8);
    }
    iVar3 = *(int *)(param_2 + 0x240) + 8;
    exec_cb(iVar3,param_4,1);
    exec_cb(iVar3,iVar2 + 0x24,0);
    for (iVar4 = *(int *)(param_2 + 0x3c); iVar4 != param_2 + 0x38; iVar4 = *(int *)(iVar4 + 4)) {
      FUN_0c3a6b18(param_1,*(undefined4 *)(iVar4 + 8),iVar2,iVar3);
    }
  }
  return;
}


