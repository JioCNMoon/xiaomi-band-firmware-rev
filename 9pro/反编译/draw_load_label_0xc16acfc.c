// draw_load_label @ 0xc16acfc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 draw_load_label(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_0c16aa6c();
  if (iVar1 != 0) {
    return 0;
  }
  uVar4 = FUN_0c14b124(*(undefined2 *)(param_3 + 6));
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 != 0) {
    iVar1 = *(int *)(param_3 + 0x28);
    if (((int)((uint)*(byte *)(iVar1 + 0x1a) << 0x1d) < 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
      uVar2 = FUN_0c14e91c(param_1,*(int *)(iVar1 + 0x5c),*(undefined4 *)(iVar1 + 0x50));
      return uVar2;
    }
    uVar3 = (((uint)*(byte *)(iVar1 + 0x19) << 0x1a) >> 0x1e) - 1 & 0xff;
    if (uVar3 < 3) {
      uVar2 = *(undefined4 *)(uVar3 * 4 + 0x2c663648);
      goto LAB_0c16ad4c;
    }
  }
  uVar2 = 0x2c66362a;
LAB_0c16ad4c:
  uVar4 = FUN_0c14ec14(param_1,uVar3,param_3,param_4,0x38);
  if ((int)((ulonglong)uVar4 >> 0x20) == 3) {
    uVar4 = FUN_0c14eba8(param_1,0x31);
  }
  uVar2 = FUN_0c150206(param_1,uVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),
                       _get_the_rest_recovery_time);
  return uVar2;
}


