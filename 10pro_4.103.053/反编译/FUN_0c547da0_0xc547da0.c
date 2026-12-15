// FUN_0c547da0 @ 0xc547da0  (thumb)

void FUN_0c547da0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_58 [2];
  undefined8 uStack_50;
  undefined1 auStack_44 [48];
  
  iVar2 = -(param_2 + 7U & 0xfffffff8);
  func_0x0c596e18(auStack_44,0,0x2c);
  iVar1 = (int)&uStack_50 + iVar2;
  *(undefined4 *)((int)auStack_58 + iVar2) = 0x2cc2d070;
  FUN_0ca46938(iVar1,param_2,0x2cbebd3c,0x2cbbc500);
  FUN_0ca532d8(iVar1,0x2cc2d07c,auStack_44);
  uStack_50 = FUN_0ca532a0(auStack_44);
  uVar3 = FUN_0ca52f6c(&uStack_50);
  FUN_0ca4f288(param_1,param_2,0x2cc2d090,uVar3);
  return;
}


