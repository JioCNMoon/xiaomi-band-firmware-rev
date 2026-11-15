//  @ 0xc35c038  (thumb)

undefined8 FUN_0c35c038(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  iStack_30 = 0;
  auStack_2c[0] = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  iStack_40 = 0;
  iStack_48 = 0;
  iStack_50 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  iStack_30 = cancelAnimProperty(param_1,auStack_2c,*in_stack_00000004,in_stack_00000004[1]);
  if (iStack_30 == 0) {
    uVar6 = func_0x0c14da0e(param_1,0x2c70bab7);
    bVar2 = false;
    bVar1 = false;
  }
  else {
    bVar1 = in_stack_00000004[5] == -7;
    if (in_stack_00000004[5] != -7) {
      iStack_38 = func_0x0c17b90c(param_1,&uStack_34,in_stack_00000004[4]);
    }
    else {
      iStack_38 = cancelAnimProperty();
    }
    if (iStack_38 == 0) {
      uVar4 = 0x2c70bafc;
      bVar2 = false;
    }
    else {
      iVar5 = in_stack_00000004[7];
      bVar2 = iVar5 == -7;
      if (iVar5 != -7) {
        iStack_50 = func_0x0c17b90c(param_1,&uStack_4c,in_stack_00000004[6],iVar5);
      }
      else {
        iStack_50 = cancelAnimProperty();
      }
      if (iStack_50 == 0) {
        uVar4 = 0x2c70bb3a;
      }
      else {
        iStack_40 = cancelAnimProperty(param_1,&uStack_3c,in_stack_00000004[2],in_stack_00000004[3])
        ;
        if (iStack_40 != 0) {
          iVar3 = iStack_50;
          uVar4 = uStack_4c;
          if ((iVar5 == -7) &&
             (iVar5 = func_0x0c090800(iStack_50,uStack_4c,&iStack_48), iVar3 = iStack_48,
             uVar4 = uStack_44, iVar5 != 0)) {
            uVar6 = func_0x0c14da0e(param_1,0x2c70bb62);
            bVar2 = true;
          }
          else {
            iVar5 = func_0x0c0919d8(iStack_30,iStack_40,uStack_3c,iStack_38,uStack_34,iVar3,uVar4,0)
            ;
            if (iVar5 == 0) {
              uVar6 = 0x100000001;
            }
            else {
              uVar6 = 0x100000000;
            }
          }
          goto LAB_0c35c086;
        }
        uVar4 = 0x2c70bada;
      }
    }
    uVar6 = func_0x0c14da0e(param_1,uVar4);
  }
LAB_0c35c086:
  func_0x0c14c12c(param_1,iStack_40);
  if (bVar2) {
    func_0x0c14c12c(param_1,iStack_50);
    func_0x0c070790(iStack_48);
  }
  if (bVar1) {
    func_0x0c14c12c(param_1,iStack_38);
  }
  func_0x0c14c12c(param_1,iStack_30);
  return uVar6;
}


