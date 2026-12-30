// significant_motion @ 0xc306c8c  (thumb)

undefined4 significant_motion(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c12bcd8(*param_3);
  if (iVar1 == 2) {
    uVar3 = 0x20104e0c;
    if (iRam20104e0c != 0) {
      FUN_0c12ab30(0x2cb59d78);
      return 0;
    }
  }
  else if (iVar1 == 3) {
    uVar3 = 0x20104e08;
    if (iRam20104e08 != 0) {
      FUN_0c12ab30(0x2cb59db4);
      return 0;
    }
  }
  else {
    if (iVar1 != 1) {
      FUN_0c12a810(0x2cb599a0,iVar1);
      return 0xfffffffc;
    }
    uVar3 = 0x20104e10;
    if (iRam20104e10 != 0) {
      FUN_0c12ab30(0x2cb59d3c);
      return 0;
    }
  }
  iVar2 = FUN_0c2f07a4(param_1,uVar3,0x200ca384);
  if (iVar2 == 0) {
    FUN_0c12a810(0x2cb59dfc,iVar1);
    return 0;
  }
  return 0xfffffff7;
}


