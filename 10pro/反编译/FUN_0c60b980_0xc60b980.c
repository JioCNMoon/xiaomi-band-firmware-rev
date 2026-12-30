// FUN_0c60b980 @ 0xc60b980  (thumb)

void FUN_0c60b980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c60a410();
  if (iVar1 != 0) {
    FUN_0c609e20(param_1,0x2cc049e4);
    iVar1 = FUN_0c60a2a8(param_1,0xfffffffe);
    if (iVar1 == 0) {
      FUN_0c6090bc(param_1,0xfffffffd);
    }
    else {
      FUN_0c609128(param_1,0xfffffffe,0xffffffff);
      FUN_0c6090bc(param_1,0xfffffffe);
      if (iVar1 == 4) {
        uVar2 = FUN_0c609a48(param_1,0xffffffff,0);
        goto LAB_0c60b9a0;
      }
    }
  }
  iVar1 = FUN_0c6093a8(param_1,param_2);
  if (iVar1 == 2) {
    uVar2 = 0x2cc049d4;
  }
  else {
    uVar2 = FUN_0c6093a8(param_1,param_2);
    uVar2 = FUN_0c609428(param_1,uVar2);
  }
LAB_0c60b9a0:
  uVar2 = FUN_0c609e7c(param_1,0x2cc049ec,param_3,uVar2);
  FUN_0c60b8d8(param_1,param_2,uVar2);
  return;
}


