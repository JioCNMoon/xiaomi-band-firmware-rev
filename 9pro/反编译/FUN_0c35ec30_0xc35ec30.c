//  @ 0xc35ec30  (thumb)

undefined8 FUN_0c35ec30(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uVar6 = cancelAnimProperty(param_1,&uStack_2c,*in_stack_00000004,in_stack_00000004[1]);
  iStack_30 = (int)uVar6;
  if (iStack_30 == 0) {
    uVar6 = func_0x0c14da0e(param_1,0x2c70ba2a);
    return uVar6;
  }
  uVar6 = FUN_0c35c2f8(param_1,(int)((ulonglong)uVar6 >> 0x20),in_stack_00000004[2],
                       in_stack_00000004[3]);
  iVar1 = (int)uVar6;
  if (iVar1 == 0) {
    uVar6 = func_0x0c14da0e(param_1,0x2c70c48c);
    iVar3 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c35c2f8(param_1,(int)((ulonglong)uVar6 >> 0x20),in_stack_00000004[4],
                         in_stack_00000004[5]);
    if (iVar2 == 0) {
      uVar6 = func_0x0c14da0e(param_1,0x2c70c4b5);
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0c3570f0(iVar2,iVar1);
      if (iVar3 == 0) {
        uVar5 = 0x2c70c4d9;
      }
      else {
        FUN_0c35e5e0(1,0x2c70c517,0x2c70c502,0x167,iVar1,iVar2,iVar3);
        iVar4 = func_0x0c457ddc(iStack_30,iVar3,&uStack_28);
        if (iVar4 == 0) {
          func_0x0c090836(uStack_28,uStack_24,&uStack_38);
          uVar6 = func_0x0c14e91c(param_1,uStack_38,uStack_34);
          goto LAB_0c35ec94;
        }
        uVar5 = 0x2c70ba74;
      }
      uVar6 = func_0x0c14da0e(param_1,uVar5);
    }
  }
LAB_0c35ec94:
  func_0x0c14c12c(param_1,iStack_30);
  func_0x0c14c12c(param_1,iVar1);
  func_0x0c14c12c(param_1,iVar2);
  func_0x0c070790(iVar3);
  func_0x0c070790(uStack_28);
  func_0x0c070790(uStack_38);
  return uVar6;
}


