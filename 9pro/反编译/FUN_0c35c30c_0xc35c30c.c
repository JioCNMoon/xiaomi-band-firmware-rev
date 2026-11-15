//  @ 0xc35c30c  (thumb)

undefined8 FUN_0c35c30c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_2c = 0;
  iStack_38 = 0;
  uStack_40 = 0;
  auStack_34[0] = 0;
  uStack_3c = 0;
  iStack_28 = cancelAnimProperty(param_1,&uStack_24,*in_stack_00000004,in_stack_00000004[1]);
  if (iStack_28 == 0) {
    uVar4 = 0x2c70bab7;
    iVar5 = 0;
  }
  else {
    uVar6 = cancelAnimProperty(param_1,auStack_34,in_stack_00000004[2],in_stack_00000004[3]);
    iStack_38 = (int)uVar6;
    if (iStack_38 == 0) {
      uVar4 = 0x2c70bada;
      iVar5 = 0;
    }
    else {
      uVar6 = FUN_0c35c2f8(param_1,(int)((ulonglong)uVar6 >> 0x20),in_stack_00000004[4],
                           in_stack_00000004[5]);
      iVar5 = (int)uVar6;
      if (iVar5 != 0) {
        iVar1 = FUN_0c35c2f8(param_1,(int)((ulonglong)uVar6 >> 0x20),in_stack_00000004[6],
                             in_stack_00000004[7]);
        if (iVar1 == 0) {
          uVar6 = func_0x0c14da0e(param_1,0x2c70bba2);
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_0c3570f0(iVar1,iVar5);
          if (iVar2 == 0) {
            uVar4 = 0x2c70bc33;
          }
          else {
            iVar3 = func_0x0c091850(iStack_28,iStack_38,auStack_34[0],iVar2,uStack_2c,&uStack_40,1);
            if (iVar3 == 0) {
              iVar3 = func_0x0c0907c0(uStack_40,uStack_3c,&uStack_48);
              if (iVar3 == 0) {
                uVar6 = func_0x0c14e91c(param_1,uStack_48,uStack_44);
                goto LAB_0c35c358;
              }
              uVar4 = 0x2c70bb1f;
            }
            else {
              uVar4 = 0x2c70bada;
            }
          }
          uVar6 = func_0x0c14da0e(param_1,uVar4);
        }
        goto LAB_0c35c358;
      }
      uVar4 = 0x2c70bc11;
    }
  }
  uVar6 = func_0x0c14da0e(param_1,uVar4);
  iVar2 = iVar5;
  iVar1 = iVar5;
LAB_0c35c358:
  func_0x0c14c12c(param_1,iStack_38);
  func_0x0c14c12c(param_1,iStack_28);
  func_0x0c14c12c(param_1,iVar5);
  func_0x0c14c12c(param_1,iVar1);
  func_0x0c070790(iVar2);
  func_0x0c070790(uStack_40);
  func_0x0c070790(uStack_48);
  return uVar6;
}


