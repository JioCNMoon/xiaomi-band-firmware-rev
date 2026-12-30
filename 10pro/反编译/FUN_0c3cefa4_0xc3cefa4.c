// FUN_0c3cefa4 @ 0xc3cefa4  (thumb)

void FUN_0c3cefa4(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  
  iVar1 = iRam2010b920;
  if (iRam2010b920 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    uStack_58 = 0;
    iStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    FUN_0c141fe0(0,&uStack_58);
    uVar6 = (uint)((ulonglong)uStack_58 * 1000000000);
    uVar2 = func_0x0c4c87d0(uVar5,uStack_50,uVar6 + uStack_50,
                            iStack_54 * 1000000000 +
                            (int)((ulonglong)uStack_58 * 1000000000 >> 0x20) +
                            ((int)uStack_50 >> 0x1f) + (uint)CARRY4(uVar6,uStack_50));
    *(undefined1 *)(param_1 + 0x24) = uVar2;
    FUN_0c130d20(7,0x2cb7df78,0x2cb7ce68);
    if (*(char *)(param_1 + 0x24) == '\x01') {
      uVar2 = 1;
      if (*(int *)(param_1 + 0x20) != 0) {
        state_off(param_1);
        hh_mode_state(param_1,*(undefined4 *)(param_1 + 0x20));
        uVar2 = *(undefined1 *)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x20) = 0;
        uRam2010b926 = 0;
      }
      FUN_0c130d20(6,0x2cb7df90,0x2cb7ce68,uVar2);
      func_0x0c4c8980(&uStack_58,0,0x40);
      uStack_58 = CONCAT31(uStack_58._1_3_,6);
      uVar4 = (uint)uRam2cd46440;
      uVar6 = FUN_0c2297a0(*(undefined4 *)(iVar1 + 0x2c),&uStack_58,uVar4);
      if (uVar6 != uVar4) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb7dfac,0x2cb7ce68,0xffffffff,*puVar3);
      }
      *(undefined1 *)(param_1 + 0x24) = 4;
      return;
    }
  }
  return;
}


