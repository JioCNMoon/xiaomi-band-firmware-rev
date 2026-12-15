// FUN_0c6beba4 @ 0xc6beba4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6beba4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r6;
  
  if (param_1 != 0) {
    func_0x0c596e18();
    iVar1 = FUN_0c6bdad4();
    *(int *)(param_1 + 0x100) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,_FUN_0c6bedc0,0x2cbd1080,0x2cdd1164);
    }
    else {
      *(undefined4 *)(param_1 + 0x104) = 0;
      *(undefined8 *)(param_1 + 0x5c8) = 0;
      uVar2 = (**(code **)(iVar1 + 0x40))();
      *(undefined4 *)(unaff_r6 + 8) = uVar2;
      func_0x0c596b90(param_1 + 0x1cc,0);
      func_0x0c597080(param_1 + 0x1ec,0);
      func_0x0c597080(param_1 + 0x20c,param_1 + 0x108);
      func_0x0c597080(param_1 + 0x22c,0);
      func_0x0c597080(param_1 + 0x2c8,0);
      func_0x0c596b90(param_1 + 0x2e8,0xffffffff);
      func_0x0c596b90(param_1 + 0x308,0xffffffff);
      func_0x0c596b90(param_1 + 0x328,0);
      pcVar3 = *(code **)(*(int *)(param_1 + 0x100) + 0x88);
      if (pcVar3 != (code *)0x0) {
        pcVar3 = (code *)(*pcVar3)();
      }
      func_0x0c596b90(param_1 + 0x348,pcVar3);
      pcVar3 = *(code **)(*(int *)(param_1 + 0x100) + 0x58);
      if (pcVar3 != (code *)0x0) {
        pcVar3 = (code *)(*pcVar3)();
      }
      func_0x0c596b90(param_1 + 0x368,pcVar3);
      func_0x0c596b90(param_1 + 0x388,0);
      func_0x0c597080(param_1 + 0x3a8,0);
      func_0x0c596b90(param_1 + 0x3c8,0);
      func_0x0c596b90(param_1 + 1000,0);
      pcVar3 = *(code **)(*(int *)(param_1 + 0x100) + 0x28);
      if (pcVar3 != (code *)0x0) {
        pcVar3 = (code *)(*pcVar3)();
      }
      func_0x0c597080(param_1 + 0x408,pcVar3);
      func_0x0c596b90(param_1 + 0x428,0);
      func_0x0c596b90(param_1 + 0x448,0);
      func_0x0c597080(param_1 + 0x468,0);
      func_0x0c597080(param_1 + 0x488,0);
      func_0x0c596b90(param_1 + 0x4a8,0);
      func_0x0c596b90(param_1 + 0x4c8,0);
      func_0x0c596b90(param_1 + 0x4e8,0);
      func_0x0c596b90(param_1 + 0x508,0);
      func_0x0c597080(param_1 + 0x528,0);
      func_0x0c596b90(param_1 + 0x548,0);
      func_0x0c596b90(param_1 + 0x568,0);
      func_0x0c596b90(param_1 + 0x588,0);
      func_0x0c596b90(param_1 + 0x5a8,0);
      uVar2 = FUN_0c8f7330(0xf0018,0xc6be591,param_1,param_1);
      *(undefined4 *)(param_1 + 0x1c8) = uVar2;
      FUN_0c6bdc04(*(undefined4 *)(param_1 + 0x100),&UNK_0c6beee5,param_1);
      iRam20108e04 = param_1;
    }
    return;
  }
  if (iRam00000104 != 0) {
    return;
  }
  iRam00000104 = FUN_0c8a620c(0xe0000006,0x2cbd1080,param_3,0,param_4);
  return;
}


