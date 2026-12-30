// FUN_0c105334 @ 0xc105334  (thumb)

void FUN_0c105334(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_74 [4];
  int iStack_70;
  undefined4 uStack_6c;
  
  iVar1 = FUN_0c0f7e52(param_1,0,auStack_74);
  iVar3 = param_2;
  if (iVar1 != 0) goto LAB_0c105356;
  uVar2 = 0x2c64b65e;
  while( true ) {
    FUN_0c100968(param_1,uVar2,param_2,param_3);
LAB_0c105356:
    alipay_rx_data(param_1,0x2c6d3f50,auStack_74);
    iVar1 = func_0x0c434c78(uStack_6c,0x2c662861);
    if ((iVar1 != 0) || (iVar3 = iVar3 + -1, iVar3 != 0)) break;
    uVar2 = 0x2c64b674;
    param_2 = iStack_70;
  }
  if (iStack_70 == 0) {
    iVar1 = FUN_0c1050ac(param_1,auStack_74);
    if (iVar1 == 0) goto LAB_0c1053a6;
    iStack_70 = FUN_0c0fff38(param_1,0xffffffff,0);
  }
  do {
    FUN_0c100968(param_1,0x2c64b692,iVar3,iStack_70,param_3);
LAB_0c1053a6:
    iStack_70 = 0x2c742470;
  } while( true );
}


