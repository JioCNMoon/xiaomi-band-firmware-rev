//  @ 0xc35bb5c  (thumb)

undefined8 FUN_0c35bb5c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  uStack_50 = 0;
  uStack_4c = 0;
  iStack_30 = 0;
  iStack_38 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  auStack_2c[0] = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  iStack_38 = cancelAnimProperty(param_1,&uStack_34,*(undefined4 *)(in_stack_00000004 + 0x10),
                                 *(undefined4 *)(in_stack_00000004 + 0x14));
  if (iStack_38 == 0) {
    uVar3 = 0x2c70b906;
    bVar1 = false;
  }
  else {
    iVar5 = *(int *)(in_stack_00000004 + 0x1c);
    bVar1 = iVar5 == -7;
    if (iVar5 != -7) {
      iStack_30 = func_0x0c17b90c(param_1,auStack_2c,*(undefined4 *)(in_stack_00000004 + 0x18),iVar5
                                 );
    }
    else {
      iStack_30 = cancelAnimProperty();
    }
    if (iStack_30 != 0) {
      if (in_stack_00000008 == 0) {
        if (iVar5 != -7) {
          iVar5 = func_0x0c091714(iStack_38,uStack_34,iStack_30,auStack_2c[0],&uStack_48,0);
          if (iVar5 == 0) {
            uVar6 = func_0x0c17af94(param_1,uStack_48,uStack_44);
          }
          else {
            uVar6 = func_0x0c14da0e(param_1,0x2c70b96a);
          }
          bVar1 = false;
          goto LAB_0c35bbae;
        }
        iVar5 = func_0x0c090800(iStack_30,auStack_2c[0],&uStack_40);
        if (iVar5 == 0) {
          iVar5 = func_0x0c091714(iStack_38,uStack_34,uStack_40,uStack_3c,&uStack_48,0);
          uVar3 = uStack_48;
          uVar4 = uStack_44;
          if (iVar5 == 0) goto LAB_0c35bca2;
          uVar3 = 0x2c70b96a;
        }
        else {
          uVar3 = 0x2c70b949;
        }
LAB_0c35bc20:
        uVar6 = func_0x0c14da0e(param_1,uVar3);
      }
      else {
        iVar2 = func_0x0c091714(iStack_38,uStack_34,iStack_30,auStack_2c[0],&uStack_48,1);
        if (iVar2 != 0) {
          uVar3 = 0x2c70b985;
          goto LAB_0c35bba4;
        }
        if (iVar5 != -7) {
          uVar6 = func_0x0c17af94(param_1,uStack_48,uStack_44);
          bVar1 = false;
          goto LAB_0c35bbae;
        }
        iVar5 = func_0x0c0907c0(uStack_48,uStack_44,&uStack_50);
        uVar3 = uStack_50;
        uVar4 = uStack_4c;
        if (iVar5 != 0) {
          uVar3 = 0x2c70b9a0;
          goto LAB_0c35bc20;
        }
LAB_0c35bca2:
        uVar6 = func_0x0c14e91c(param_1,uVar3,uVar4);
      }
      bVar1 = true;
      goto LAB_0c35bbae;
    }
    uVar3 = 0x2c70b927;
  }
LAB_0c35bba4:
  uVar6 = func_0x0c14da0e(param_1,uVar3);
LAB_0c35bbae:
  func_0x0c14c12c(param_1,iStack_38);
  if (bVar1) {
    func_0x0c14c12c(param_1,iStack_30);
  }
  func_0x0c070790(uStack_40);
  func_0x0c070790(uStack_48);
  func_0x0c070790(uStack_50);
  return uVar6;
}


