// FUN_0c853ac4 @ 0xc853ac4  (thumb)

void FUN_0c853ac4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c597408(param_1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cdf5c88,0x2cdf5c80,0x2cdf5b60);
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined1 *)(iVar2 + 0xb4);
  }
  if (iVar1 != 7) {
    return;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x38);
  *(undefined1 *)(iVar2 + 0xbd) = 1;
  func_0x0c5974f0(uVar3);
  func_0x0c596e38(uVar3,0,*(undefined4 *)(iVar2 + 0x60));
  func_0x0c5974f0(uVar3);
  func_0x0c596ef8(uVar3,auStack_20);
  if (uStack_1c != 0) {
    if ((int)uStack_1c < 0) {
      iVar1 = func_0x0c596ae8(uVar3);
    }
    else {
      iVar1 = func_0x0c596060();
    }
    if ((int)((uStack_1c ^ (int)uStack_1c >> 0x1f) - ((int)uStack_1c >> 0x1f)) <= iVar1) {
      func_0x0c596530(uVar3,0);
    }
  }
  *(undefined1 *)(iVar2 + 0xbd) = 0;
  func_0x0c596a48(uVar3,0x31);
                    /* WARNING: Could not recover jumptable at 0x0c853b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x48))(iVar2,uVar4,*(undefined4 *)(iVar2 + 0x58));
  return;
}


