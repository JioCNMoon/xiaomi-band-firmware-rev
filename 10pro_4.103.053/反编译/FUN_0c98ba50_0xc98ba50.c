// FUN_0c98ba50 @ 0xc98ba50  (thumb)

undefined4 FUN_0c98ba50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0ca57fd4(0x48);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf1420);
  }
  else {
    *(undefined4 *)(iVar1 + 0x40) = param_1;
    *(undefined4 *)(iVar1 + 0x44) = param_2;
    FUN_0c27ac14(iVar1,param_3);
    uVar2 = FUN_0c27b8c0();
    iVar3 = FUN_0c27e734(uVar2,iVar1,0xc9892a5,0xc989289);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccf1444);
    FUN_0ca57f88(iVar1);
  }
  return 0xffffffff;
}


