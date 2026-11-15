// haptic_timer_func @ 0xc61cf30  (FUN_0c3a2658)

void haptic_timer_func(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  if (iVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0x60);
    *(uint *)(param_1 + 0x60) = (uint)*(ushort *)(param_1 + 8) + iVar2;
    iVar1 = *(int *)(iVar3 + 0xc);
    if (iVar1 != 0) {
      do {
        iVar4 = *(int *)(iVar1 + 0xc);
        *(int *)(iVar3 + 0xc) = iVar4;
        iVar2 = *(ushort *)(param_1 + 8) - 1;
        *(short *)(param_1 + 8) = (short)iVar2;
        func_0x0c6188c8(param_1,iVar1,0x24,iVar2,param_4);
        if (iVar4 == 0) break;
        iVar1 = *(int *)(iVar4 + 0xc);
        *(int *)(iVar4 + 8) = iVar3;
        iVar3 = iVar4;
      } while (iVar1 != 0);
      iVar2 = *(int *)(param_1 + 0x60) - (uint)*(ushort *)(param_1 + 8);
    }
    *(int *)(param_1 + 0x60) = iVar2;
  }
  return;
}


