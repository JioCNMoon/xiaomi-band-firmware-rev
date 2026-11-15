//  @ 0xc35bdc8  (thumb)

undefined8 FUN_0c35bdc8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  iStack_30 = 0;
  auStack_2c[0] = 0;
  iStack_40 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  iStack_40 = cancelAnimProperty(param_1,&uStack_3c,*in_stack_00000004,in_stack_00000004[1]);
  if (iStack_40 == 0) {
    uVar6 = func_0x0c14da0e(param_1,0x2c70ba2a);
    return uVar6;
  }
  iVar5 = in_stack_00000004[3];
  if (iVar5 == -7) {
    iVar1 = cancelAnimProperty();
  }
  else {
    iVar1 = func_0x0c17b90c(param_1,&uStack_4c,in_stack_00000004[2],iVar5);
  }
  if (iVar1 == 0) {
    func_0x0c14c12c(param_1,iStack_40);
    uVar4 = 0x2c70ba4f;
  }
  else {
    if (in_stack_00000000 == 3) {
      iStack_30 = cancelAnimProperty(param_1,auStack_2c,in_stack_00000004[4],in_stack_00000004[5]);
    }
    if (iStack_30 == 0) {
      iVar2 = func_0x0c090770(iStack_40,iVar1,uStack_4c,&iStack_38);
      if (iVar2 == 0) {
LAB_0c35beda:
        func_0x0c090836(iStack_38,uStack_34,&uStack_48);
        uVar6 = func_0x0c14e91c(param_1,uStack_48,uStack_44);
        goto LAB_0c35be3e;
      }
      uVar4 = 0x2c70ba74;
    }
    else {
      iVar2 = func_0x0c0a6304(iStack_40);
      if (iVar2 != 0) {
        uStack_34 = (uint)*(byte *)(iVar2 + 5);
        iVar3 = func_0x0c071170(uStack_34 + 1);
        iStack_38 = iVar3;
        if (iVar3 != 0) {
          iVar2 = func_0x0c0ab814(iVar2,iStack_30,auStack_2c[0],iVar1,uStack_4c,iVar3);
          if (iVar2 == 0) goto LAB_0c35beda;
          func_0x0c070790(iVar3);
          iStack_38 = 0;
        }
      }
      uVar4 = 0x2c70ba93;
    }
  }
  uVar6 = func_0x0c14da0e(param_1,uVar4);
LAB_0c35be3e:
  func_0x0c14c12c(param_1,iStack_40);
  func_0x0c14c12c(param_1,iStack_30);
  if (iVar5 == -7) {
    func_0x0c14c12c(param_1,iVar1);
  }
  func_0x0c070790(iStack_38);
  func_0x0c070790(uStack_48);
  return uVar6;
}


