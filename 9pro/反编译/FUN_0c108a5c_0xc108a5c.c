// FUN_0c108a5c @ 0xc108a5c  (thumb)

undefined4 FUN_0c108a5c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c0fff94(param_1,1,0);
  uVar2 = FUN_0c0fff94(param_1,2,0);
  iVar3 = FUN_0c1089f0(param_1,uVar1,uVar2);
  if (iVar3 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0c106ea8(param_1);
    FUN_0c0ffd9e(uVar1,0xfffffffe,1);
    uVar1 = 0x2c64bf5b;
    if (iVar3 != 1) {
      uVar1 = 0x2c67b27d;
    }
    update_bar_color(param_1,uVar1);
    uVar1 = 3;
  }
  return uVar1;
}


