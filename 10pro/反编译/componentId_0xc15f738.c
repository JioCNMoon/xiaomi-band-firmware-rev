// componentId @ 0xc15f738  (FUN_0c3a2658)

undefined4 componentId(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_lr;
  
  iVar2 = func_0x0c12c2f0(*(undefined4 *)(param_2 + 8),0,0,param_2,param_4);
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  if ((uVar4 & 1) == 0) {
    uRam200b2760 = 0xc15f758;
    disableIRQinterrupts();
    uRam200b2764 = in_lr;
  }
  iVar5 = 0;
  do {
    if (*(int *)(iVar5 * 8 + 0x200f71d8) == 0) {
      uVar3 = func_0x0c1493ec();
      *(undefined4 *)(iVar5 * 8 + 0x200f71d8) = uVar3;
      *(int *)(iVar5 * 8 + 0x200f71d4) = iVar2;
      break;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x80);
  if ((uVar4 & 1) == 0) {
    uRam200b2760 = 0xffffffff;
    enableIRQinterrupts();
  }
  (**(code **)(iVar2 + 0x18))(*(undefined4 *)(iVar2 + 0x1c));
  return 0;
}


