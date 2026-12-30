// FUN_0c072a40 @ 0xc072a40  (thumb)

int FUN_0c072a40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c03c074(0x200b7ddc);
  if (iVar2 < 0) {
    FUN_0c06b0e8(4,0x2c5e65a7,0x2c5e6ec2);
  }
  else {
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    func_0x0c4349f0(param_2,param_1,param_3,0x80);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    FUN_0c03caf8(0x200b7ddc);
    iVar2 = 0;
  }
  return iVar2;
}


