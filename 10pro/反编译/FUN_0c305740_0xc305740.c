// FUN_0c305740 @ 0xc305740  (thumb)

undefined4 FUN_0c305740(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar1 = FUN_0c12bcd8(*param_3);
  if (uVar1 < 8) {
    if (*(int *)(uVar1 * 0x10 + 0x20104d80) != 0) {
      uVar2 = FUN_0c12bcd8(param_3[1]);
      uVar3 = FUN_0c12bcd8(param_3[2]);
      uVar4 = FUN_0c12bcd8(param_3[3]);
      uVar5 = FUN_0c12bcd8(param_3[4]);
      uVar6 = FUN_0c12bcd8(param_3[5]);
      uVar7 = FUN_0c12bcd8(param_3[6]);
      iVar8 = FUN_0c2f06a4(*(undefined4 *)(uVar1 * 0x10 + 0x20104d80),uVar2,uVar3,uVar4,uVar5,uVar6,
                           uVar7);
      if (iVar8 == 0) {
        return 0;
      }
      return 0xfffffff7;
    }
    FUN_0c12a810(0x2cb58c04,uVar1);
  }
  else {
    FUN_0c12a810(0x2cb58be0,uVar1);
  }
  return 0xfffffffc;
}


