// hal_i2c_setup @ 0xc497f38  (thumb)

undefined4 hal_i2c_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_lr;
  
  iVar2 = FUN_0c0657ec(*(undefined4 *)(param_4 + 8),param_3);
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  if ((uVar4 & 1) == 0) {
    uRam20082c70 = 0xc497f56;
    disableIRQinterrupts();
    uRam20082c74 = in_lr;
  }
  iVar5 = 0;
  do {
    if (*(int *)(iVar5 * 8 + 0x200e2960) == 0) {
      uVar3 = FUN_0c03ac60();
      *(int *)(iVar5 * 8 + 0x200e295c) = iVar2;
      *(undefined4 *)(iVar5 * 8 + 0x200e2960) = uVar3;
      break;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x80);
  if ((uVar4 & 1) == 0) {
    uRam20082c70 = 0xffffffff;
    enableIRQinterrupts();
  }
  (**(code **)(iVar2 + 0x18))(*(undefined4 *)(iVar2 + 0x1c));
  return 0;
}


