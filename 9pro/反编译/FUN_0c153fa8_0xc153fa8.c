//  @ 0xc153fa8  (thumb)

undefined4 FUN_0c153fa8(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = *(undefined4 *)(param_2 + -8);
  uVar6 = *(undefined4 *)(param_2 + -4);
  uVar8 = *(undefined8 *)(param_2 + -8);
  uVar7 = on_language_changed(param_1,param_2,*(undefined4 *)(param_2 + -0x10),
                              *(undefined4 *)(param_2 + -0xc),1);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  uVar3 = (undefined4)uVar7;
  if (iVar2 == 6) {
    uVar3 = 6;
  }
  else {
    uVar8 = on_language_changed(param_1,iVar2,uVar5,uVar6,1);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    uVar5 = (undefined4)uVar8;
    if (iVar4 == 6) {
      uVar3 = 6;
      uVar8 = uVar7;
    }
    else {
      if ((iVar2 == -7) && (iVar4 == -7)) {
        uVar8 = func_0x0c4420fc(uVar3,uVar5);
        uVar1 = (uint)uVar8;
        FUN_0c14c0d0(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar3,0xfffffff9);
        FUN_0c14c0d0(param_1,extraout_r1,uVar5,0xfffffff9);
        if (param_3 == 0xa4) {
          uVar1 = (uint)((int)uVar1 < 1);
        }
        else if (param_3 == 0xa5) {
          uVar1 = (uint)(0 < (int)uVar1);
        }
        else if (param_3 == 0xa3) {
          uVar1 = uVar1 >> 0x1f;
        }
        else {
          uVar1 = ~uVar1 >> 0x1f;
        }
LAB_0c154040:
        *(uint *)(param_2 + -0x10) = uVar1;
        *(undefined4 *)(param_2 + -0xc) = 1;
        return 0;
      }
      uVar7 = reset_setting(param_1,&uStack_30,uVar3,iVar2);
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        iVar2 = reset_setting(param_1,&uStack_38,uVar5,iVar4);
        if (iVar2 == 0) {
          if (param_3 == 0xa4) {
            uVar1 = func_0x0c4865d0(uStack_30,uStack_2c,uStack_38,uStack_34);
          }
          else if (param_3 == 0xa5) {
            uVar1 = func_0x0c4865f8();
          }
          else if (param_3 == 0xa3) {
            uVar1 = func_0x0c4865bc();
          }
          else {
            uVar1 = func_0x0c4865e4();
          }
          if (uVar1 != 0) {
            uVar1 = 1;
          }
          goto LAB_0c154040;
        }
        goto LAB_0c153fd8;
      }
    }
  }
  FUN_0c14c0d0(param_1,uVar3,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
LAB_0c153fd8:
  *(undefined4 *)(param_2 + -0x10) = 0;
  *(undefined4 *)(param_2 + -0xc) = 3;
  *(undefined4 *)(param_2 + -8) = 0;
  *(undefined4 *)(param_2 + -4) = 3;
  return 0xffffffff;
}


