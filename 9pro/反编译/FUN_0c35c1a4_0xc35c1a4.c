//  @ 0xc35c1a4  (thumb)

undefined8 FUN_0c35c1a4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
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
  uStack_48 = 0;
  iStack_50 = 0;
  uStack_4c = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  iStack_30 = cancelAnimProperty(param_1,auStack_2c,*in_stack_00000004,in_stack_00000004[1]);
  if (iStack_30 == 0) {
    uVar4 = 0x2c70bab7;
    iVar1 = 0;
  }
  else {
    iVar1 = cancelAnimProperty(param_1,&uStack_34,in_stack_00000004[4],in_stack_00000004[5]);
    if (iVar1 != 0) {
      iVar2 = cancelAnimProperty(param_1,&uStack_34,in_stack_00000004[8],in_stack_00000004[9]);
      if (iVar2 == 0) {
        uVar4 = 0x2c70bba2;
      }
      else {
        iStack_38 = FUN_0c3570f0(iVar2,iVar1);
        if (iStack_38 == 0) {
          uVar4 = 0x2c70bbc4;
        }
        else {
          iStack_50 = cancelAnimProperty(param_1,&uStack_4c,in_stack_00000004[6],
                                         in_stack_00000004[7]);
          if (iStack_50 == 0) {
            uVar4 = 0x2c70bbf0;
          }
          else {
            iStack_40 = cancelAnimProperty(param_1,&uStack_3c,in_stack_00000004[2],
                                           in_stack_00000004[3]);
            if (iStack_40 == 0) {
              uVar4 = 0x2c70bada;
            }
            else {
              iVar3 = func_0x0c090800(iStack_50,uStack_4c,&uStack_48);
              if (iVar3 == 0) {
                iVar3 = func_0x0c0919d8(iStack_30,iStack_40,uStack_3c,iStack_38,uStack_34,uStack_48,
                                        uStack_44,1);
                if (iVar3 == 0) {
                  uVar5 = 0x100000001;
                }
                else {
                  uVar5 = 0x100000000;
                }
                goto LAB_0c35c1ee;
              }
              uVar4 = 0x2c70bb62;
            }
          }
        }
      }
      uVar5 = func_0x0c14da0e(param_1,uVar4);
      goto LAB_0c35c1ee;
    }
    uVar4 = 0x2c70bb7f;
  }
  uVar5 = func_0x0c14da0e(param_1,uVar4);
  iVar2 = iVar1;
LAB_0c35c1ee:
  func_0x0c14c12c(param_1,iStack_40);
  func_0x0c14c12c(param_1,iStack_50);
  func_0x0c14c12c(param_1,iStack_30);
  func_0x0c14c12c(param_1,iVar1);
  func_0x0c14c12c(param_1,iVar2);
  func_0x0c070790(iStack_38);
  func_0x0c070790(uStack_48);
  return uVar5;
}


