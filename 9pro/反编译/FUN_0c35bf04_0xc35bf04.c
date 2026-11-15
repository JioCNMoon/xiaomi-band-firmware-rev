//  @ 0xc35bf04  (thumb)

undefined8 FUN_0c35bf04(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iStack_28 = 0;
  uStack_24 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  iStack_28 = cancelAnimProperty(param_1,&uStack_24,*in_stack_00000004,in_stack_00000004[1]);
  if (iStack_28 == 0) {
    uVar2 = 0x2c70bab7;
    uVar3 = 0;
  }
  else {
    uStack_38 = cancelAnimProperty(param_1,&uStack_34,in_stack_00000004[2],in_stack_00000004[3]);
    uVar3 = uStack_38;
    if (uStack_38 != 0) {
      iVar4 = in_stack_00000004[5];
      uVar3 = (uint)(iVar4 == -7);
      if (iVar4 != -7) {
        iStack_30 = func_0x0c17b90c(param_1,&uStack_2c,in_stack_00000004[4],iVar4);
      }
      else {
        iStack_30 = cancelAnimProperty();
      }
      if (iStack_30 == 0) {
        uVar2 = 0x2c70bafc;
        goto LAB_0c35bf44;
      }
      iVar1 = func_0x0c091850(iStack_28,uStack_38,uStack_34,iStack_30,uStack_2c,&uStack_40,0);
      if (iVar1 == 0) {
        if (iVar4 == -7) {
          iVar4 = func_0x0c0907c0(uStack_40,uStack_3c,&uStack_48);
          if (iVar4 == 0) {
            uVar5 = func_0x0c14e91c(param_1,uStack_48,uStack_44);
          }
          else {
            uVar5 = func_0x0c14da0e(param_1,0x2c70bb1f);
          }
          uVar3 = 1;
        }
        else {
          uVar5 = func_0x0c17af94(param_1,uStack_40,uStack_3c);
          uVar3 = 0;
        }
        goto LAB_0c35bf4e;
      }
    }
    uVar2 = 0x2c70bada;
  }
LAB_0c35bf44:
  uVar5 = func_0x0c14da0e(param_1,uVar2);
LAB_0c35bf4e:
  func_0x0c14c12c(param_1,iStack_28);
  func_0x0c14c12c(param_1,uStack_38);
  if (uVar3 != 0) {
    func_0x0c14c12c(param_1,iStack_30);
  }
  func_0x0c070790(uStack_40);
  func_0x0c070790(uStack_48);
  return uVar5;
}


