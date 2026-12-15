// FUN_0c1cddd4 @ 0xc1cddd4  (thumb)

undefined4 FUN_0c1cddd4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_b4 [32];
  undefined1 auStack_94 [64];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  
  if (param_1 - 2U < 2) {
    func_0x0c596e18(auStack_b4,0,0xa4);
    FUN_0ca4ee20(auStack_b4,*param_2,0x1f);
    FUN_0ca4ee20(auStack_54,param_2[1],0x3f);
    if ((param_1 == 3) && (uVar2 = func_0x0c5975d8(param_2[2]), uVar2 < 0x40)) {
      uVar3 = param_2[2];
      uVar1 = func_0x0c5975d8(uVar3);
      func_0x0c595e30(auStack_94,uVar3,uVar1);
      uStack_14 = func_0x0c5975d8(param_2[2]);
    }
    FUN_0c1cca78(0x2cbc61dc);
    FUN_0c37a92c(auStack_b4);
    uVar1 = 0;
  }
  else {
    FUN_0ca4688c(0x2cbc5f60,0x2cbc5f48);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


