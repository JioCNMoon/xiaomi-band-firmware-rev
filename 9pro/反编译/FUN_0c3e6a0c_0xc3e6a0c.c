// FUN_0c3e6a0c @ 0xc3e6a0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3e6a0c(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c0ffea4(param_2,0xffffffff);
  if (iVar2 == 4) {
    uVar3 = FUN_0c0fff38(param_2,0xffffffff,0);
    FUN_0c1e5036(param_1,uVar3,0);
  }
  else if (iVar2 == 5) {
    FUN_0c10889c(param_2,0xffffffff,_FUN_0c3e6ab4);
    iVar2 = FUN_0c0fff02(param_2,0xffffffff);
    if (iVar2 != 0) {
      uVar3 = FUN_0c0fff38(param_2,0xffffffff,0);
      FUN_0c0ffd16(param_2,0xfffffffe);
      FUN_0c10889c(param_2,0xffffffff,0x2c7ac9f5);
      uVar1 = FUN_0c1006a4(param_2,0xffffffff,0);
      FUN_0c0ffd16(param_2,0xfffffffe);
      FUN_0c1e5036(param_1,uVar3,uVar1);
      return;
    }
    uVar3 = 0x2c75971d;
    goto LAB_0c3e6a5c;
  }
  uVar3 = 0x2c75972c;
LAB_0c3e6a5c:
  FUN_0c100968(param_2,uVar3);
  return;
}


