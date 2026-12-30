// FUN_0c3caa28 @ 0xc3caa28  (thumb)

void FUN_0c3caa28(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_0c130d20(6,0x2cb7d05c,0x2cb7ce68);
  if ((param_1 == 0) || (uStack_24 = (uint)*(byte *)(param_1 + 0x58), uStack_24 != 0)) {
    FUN_0c130d20(3,0x2cb7d068,0x2cb7ce68,param_1);
  }
  else {
    uVar3 = (uint)uRam2cd11378;
    uStack_28 = 1;
    uStack_20 = uStack_24;
    uStack_1c = uStack_24;
    uStack_18 = uStack_24;
    uStack_14 = uStack_24;
    uVar1 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0x30),&uStack_28,uVar3);
    if (uVar1 != uVar3) {
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d074,0x2cb7ce68,0xffffffff,uVar4,*puVar2);
    }
  }
  return;
}


