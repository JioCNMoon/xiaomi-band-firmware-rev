// FUN_0c3ca860 @ 0xc3ca860  (thumb)

void FUN_0c3ca860(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  
  if (param_1 == 0 && param_2 == 0) {
    FUN_0c130d20(3,0x2cb7cf84,0x2cb7ce68);
    return;
  }
  iVar5 = param_1;
  FUN_0c130d20(6,0x2cb7cf98,0x2cb7ce68,param_2,param_1,param_2);
  iVar1 = iRam2010b920;
  if (iRam2010b920 != 0) {
    *(int *)(iRam2010b920 + 0xbc) = param_1;
    FUN_0c130d20(6,0x2cb7cfc8,0x2cb7ce68,param_1,iVar5,param_2);
    func_0x0c4c8980(auStack_50,0,0x40);
    uVar4 = (uint)uRam2cd46440;
    uStack_48 = *(undefined4 *)(iVar1 + 0xbc);
    uVar2 = FUN_0c2297a0(*(undefined4 *)(iVar1 + 0x2c),auStack_50,uVar4);
    if (uVar2 != uVar4) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7cfdc,0x2cb7ce68,0xffffffff,*puVar3,*(undefined4 *)(iVar1 + 0x2c));
    }
    return;
  }
  FUN_0c130d20(3,0x2cb7cfb0,0x2cb7ce68,0x2010b920,iVar5,param_2);
  return;
}


