// FUN_0c2973bc @ 0xc2973bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2973bc(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_1 == 0) {
    uVar1 = 0x2c7599a2;
LAB_0c2973ce:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9ee0,uVar1);
    return;
  }
  if (param_2 == 0) {
    uVar1 = 0x2c6c6922;
    goto LAB_0c2973ce;
  }
  func_0x0c4349c0(auStack_40,0,0x28);
  FUN_0c296ee8(auStack_40,param_2);
  FUN_0c1f6ae4(param_1,0,uStack_38,0x2c6c866d,0,0);
  FUN_0c3bdbb8(param_1);
  close_sync_timer(param_1,param_3,7,param_2);
  iVar4 = *(int *)(param_1 + 0x54);
  if (iVar4 == 0) {
    uVar1 = 0x2c6c85ba;
    goto LAB_0c2973ce;
  }
  *(undefined4 *)(iVar4 + 0x10) = uStack_34;
  FUN_0c3bfa80(iVar4,&UNK_0c312619);
  uVar2 = (uint)bRam200c9008;
  if (((uVar2 == 0) || (uVar2 == 0x24)) || (uVar2 - 0x1b < 3)) {
    FUN_0c3bfb10(iVar4,_FUN_0c2974c4);
    uStack_44 = FUN_0c0645e0(0x2c6c85c6);
    uVar1 = FUN_0c0645e0(0x2c6c85d6);
    uVar3 = 0x2c6c85e6;
    goto LAB_0c297464;
  }
  if (uVar2 == 9) {
    uVar1 = 0x2c6c85f0;
LAB_0c297474:
    FUN_0c3bfb10(iVar4,uVar1);
  }
  else if (uVar2 == 0x11) {
    FUN_0c1c30aa(iVar4,0,0);
    uVar1 = _FUN_0c2974c4;
    goto LAB_0c297474;
  }
  uStack_44 = FUN_0c0645e0(0x2c6c85c6);
  uVar1 = FUN_0c0645e0(0x2c6c85d6);
  uVar3 = 0x2c6c85f6;
LAB_0c297464:
  FUN_0c3bfa3c(iVar4,uStack_44,uVar1,uVar3);
  return;
}


