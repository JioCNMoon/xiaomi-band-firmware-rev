// FUN_0c3705c0 @ 0xc3705c0  (thumb)

void FUN_0c3705c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 auStack_24 [2];
  
  if (param_3 != 0) {
    iVar1 = FUN_0c4916d8(0x20);
    iVar4 = iVar1 + 0x10;
    if (iVar4 != 0) {
      uVar2 = func_0x0c434888(param_2);
      FUN_0c0781a8(iVar4,param_2,uVar2);
      *(int *)(iVar1 + 0x1c) = param_3;
    }
    uVar5 = FUN_0c3641a2(param_1 + 0xac,auStack_24,iVar4);
    piVar3 = (int *)uVar5;
    if (*piVar3 == 0) {
      trial_restore_last_wf(param_1 + 0xac,auStack_24[0],piVar3,iVar1);
    }
    else {
      FUN_0c0761d8(iVar4,(int)((ulonglong)uVar5 >> 0x20),piVar3);
      FUN_0c4908d4(iVar1,0x20);
    }
  }
  return;
}


