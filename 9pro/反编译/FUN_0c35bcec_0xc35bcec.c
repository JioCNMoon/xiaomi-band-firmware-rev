//  @ 0xc35bcec  (thumb)

undefined8 FUN_0c35bcec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 auStack_1c [4];
  
  iVar1 = cancelAnimProperty(param_1,auStack_1c,*in_stack_00000004,in_stack_00000004[1]);
  iStack_20 = iVar1;
  if (iVar1 == 0) {
LAB_0c35bd0c:
    uVar3 = 0x2c70b9c1;
  }
  else {
    iVar2 = func_0x0c066590(iVar1,0x2c70e1ed);
    if (iVar2 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0c066590(iVar1,0x2c70e1f9);
      if (iVar1 != 0) goto LAB_0c35bd0c;
    }
    iStack_28 = cancelAnimProperty(param_1,&uStack_24,in_stack_00000004[2],in_stack_00000004[3]);
    if (iStack_28 == 0) {
      func_0x0c14c12c(param_1,iStack_20);
      uVar3 = 0x2c70b9e6;
    }
    else {
      iStack_30 = 0;
      if (iVar1 == 1) {
        iVar1 = func_0x0c0907c0();
      }
      else {
        iVar1 = func_0x0c090800(iStack_28,uStack_24,&iStack_30);
      }
      func_0x0c14c12c(param_1,iStack_20);
      func_0x0c14c12c(param_1,iStack_28);
      iVar2 = iStack_30;
      if (iVar1 == 0) {
        uVar4 = func_0x0c14e91c(param_1,iStack_30,uStack_2c);
        if (iVar2 == 0) {
          return uVar4;
        }
        func_0x0c070790(iVar2);
        return uVar4;
      }
      if (iStack_30 != 0) {
        func_0x0c070790(iStack_30);
      }
      uVar3 = 0x2c70ba0b;
    }
  }
  uVar4 = func_0x0c14da0e(param_1,uVar3);
  return uVar4;
}


