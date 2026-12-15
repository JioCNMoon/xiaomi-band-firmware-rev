// FUN_0c9cad38 @ 0xc9cad38  (thumb)

undefined4 FUN_0c9cad38(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_lr;
  
  iVar2 = FUN_0ca48634(*(undefined4 *)(param_2 + 8),0,0,param_2,param_4);
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  if ((uVar3 & 1) == 0) {
    uRam200b9618 = 0xc9cad56;
    disableIRQinterrupts();
    uRam200b961c = in_lr;
  }
  iVar4 = 0;
  do {
    if (*(int *)(iVar4 * 8 + 0x201200e8) == 0) {
      *(undefined4 *)(iVar4 * 8 + 0x201200e8) = *(undefined4 *)(iRam200b8060 + 0x34);
      *(int *)(iVar4 * 8 + 0x201200e4) = iVar2;
      break;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x80);
  if ((uVar3 & 1) == 0) {
    uRam200b9618 = 0xffffffff;
    enableIRQinterrupts();
  }
  (**(code **)(iVar2 + 0x18))(*(undefined4 *)(iVar2 + 0x1c));
  return 0;
}


