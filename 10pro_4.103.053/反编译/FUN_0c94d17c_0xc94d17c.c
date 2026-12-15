// FUN_0c94d17c @ 0xc94d17c  (thumb)

undefined4 FUN_0c94d17c(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_2 < 0) {
    FUN_0ca4ef40(3,0,0x2cce7d2c,0x2ce0d100,0x2cbd6e68,param_2);
  }
  else if (param_2 < (int)(uint)**(ushort **)(param_1 + 0x40)) {
    if (*(int *)(*(int *)(*(ushort **)(param_1 + 0x40) + 2) + param_2 * 4) != 0) {
      if (*(short *)(param_1 + 0x48) != param_2) {
        FUN_0ca4ef40(6,0,0x2cce7c98,0x2ce0d100,0x2cbd6e68,param_2);
      }
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cce7c5c,0x2ce0d100,0x2cbd6e68,param_2);
  }
  else {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    for (piVar2 = *(int **)(param_1 + 0xa8); (int *)(param_1 + 0xa8) != piVar2;
        piVar2 = (int *)*piVar2) {
      if (*(short *)(piVar2 + -0x10) == (short)param_2) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar3 & 0xff);
        }
        if (*(short *)(param_1 + 0x48) == param_2) {
          return 0;
        }
        FUN_0ca4ef40(6,0,0x2cce7d00,0x2ce0d100,0x2cbd6e68,param_2);
        return 0;
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar3 & 0xff);
    }
    FUN_0ca4ef40(3,0,0x2cce7cc8,0x2ce0d100,0x2cbd6e68,param_2);
  }
  return 0xffffffea;
}


