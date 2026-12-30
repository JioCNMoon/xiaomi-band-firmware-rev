// FUN_0c570ac0 @ 0xc570ac0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c570ac0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint auStack_2c [4];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9822c,0x2cbdac74,0x2cd37e54);
    return;
  }
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbdb978,0x2cbdac74,0x2cd37e54);
    return;
  }
  if (*(int *)(param_1 + 4) != _FUN_0c570c70) {
    if (cRam2011d1a9 != '\0') {
      return;
    }
LAB_0c570aee:
    FUN_0c130d20(6,0x2cbdb9c0,0x2cbdac74,0x2cd37e54);
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (0xb < uVar1) {
    uVar1 = 0xc;
  }
  auStack_2c[0] = 0;
  auStack_2c[1] = 0;
  auStack_2c[2] = 0;
  func_0x0c4c8db0(auStack_2c,*(undefined4 *)(param_1 + 0x18),uVar1);
  uVar1 = auStack_2c[0] & 0xff;
  FUN_0c130d20(6,0x2cbdb9a4,0x2cbdac74,0x2cd37e54,uVar1);
  if (uVar1 == 0x2b) {
    cRam2011d1a9 = '\x01';
    FUN_0c130d20(3,_FUN_0c570c90,0x2cbdac74,0x2cd37f68,1);
  }
  if (cRam2011d1a9 == '\0') goto LAB_0c570aee;
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (0xb < uVar1) {
    uVar1 = 0xc;
  }
  auStack_2c[0] = 0;
  auStack_2c[1] = 0;
  auStack_2c[2] = 0;
  func_0x0c4c8db0(auStack_2c,*(undefined4 *)(param_1 + 0x18),uVar1);
  uVar2 = auStack_2c[0] & 0xff;
  uVar1 = uVar2;
  FUN_0c130d20(6,0x2cbdb9a4,0x2cbdac74,0x2cd37e54,uVar2);
  if (uVar2 != 0x29) {
    if (uVar2 == 0x2b) {
      FUN_0c130d20(6,_FUN_0c570c88,0x2cbdac74,0x2cd37e54,uVar1);
      uVar3 = func_0x0c4c7f80(param_2);
      goto LAB_0c570b7c;
    }
    if (uVar2 != 0x2a) {
      return;
    }
  }
  FUN_0c130d20(6,_FUN_0c570c88,0x2cbdac74,0x2cd37e54,uVar1);
  uVar3 = 0;
LAB_0c570b7c:
  func_0x0c4c8a30(param_2);
  if (iRam2011d1c0 != 0) {
    func_0x0c4c7aa8();
    iRam2011d1c0 = 0;
  }
  if (iRam2011d1b8 != 0) {
    func_0x0c4c7aa8();
    iRam2011d1b8 = 0;
  }
  if (iRam2011d1bc != 0) {
    func_0x0c4c7aa8();
    iRam2011d1bc = 0;
  }
  STerm();
  if (iRam2011d1b4 != 0) {
    func_0x0c4c7aa8();
    iRam2011d1b4 = 0;
  }
  FUN_0c5701c4(param_2);
  FUN_0c56e5cc(param_2);
  FUN_0c56f288(param_2);
  FUN_0c571140(param_2);
  FUN_0c56f5e8(param_2);
  FUN_0c56f6e0();
  cRam2011d1a9 = 0;
  FUN_0c130d20(3,_FUN_0c570c90,0x2cbdac74,0x2cd37f68,0);
  if (uVar2 == 0x2b) {
    func_0x0c4c9420(param_2,uVar3,0);
  }
  return;
}


