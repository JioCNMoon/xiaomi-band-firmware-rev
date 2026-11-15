//  @ 0xc353858  (thumb)

undefined8 FUN_0c353858(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  func_0x0c35d0f0(&uStack_58);
  if (in_stack_00000000 < 2) {
LAB_0c35398e:
    uVar5 = func_0x0c14da0e(param_1,0x2c709bee);
  }
  else {
    uVar5 = func_0x0c35c2f8(param_1,extraout_r1,*in_stack_00000004,in_stack_00000004[1]);
    iVar2 = (int)uVar5;
    iVar3 = func_0x0c35c2f8(param_1,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000004[2],
                            in_stack_00000004[3]);
    if (iVar2 != 0) {
      func_0x0c35d0ce(&uStack_58,0x2c6aad0e);
      func_0x0c35d0ce(&uStack_58,0x2c6aaf2d);
      func_0x0c35d0ce(&uStack_58,iVar2);
      if (iVar3 == 0) goto LAB_0c35398e;
      func_0x0c35d0ce(&uStack_58,0x2c709c39);
      func_0x0c35d0ce(&uStack_58,iVar3);
      func_0x0c35d0ce(&uStack_58,0x2c6db61d);
      func_0x0c433618(&uStack_58);
      uStack_40 = 0;
      iStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      func_0x0c35d0f0(&uStack_40);
      uVar1 = uStack_58;
      iVar4 = func_0x0c35d3d4(&uStack_40,uStack_58);
      if (iVar4 == 0) {
        func_0x0c433618(&uStack_40);
        uVar5 = func_0x0c175a74(param_1,uStack_40,iStack_3c + -1,0x2c65ed15);
        iVar4 = (int)((ulonglong)uVar5 >> 0x20);
        if (iVar4 != -1) {
          func_0x0c35e5e0(3,0x2c709c71,0x2c709c40,0x1d6,uVar1);
          func_0x0c35baf8(param_1,extraout_r1_00,(int)uVar5,iVar4);
          uVar5 = 0x300000000;
        }
        func_0x0c14c12c(param_1,iVar3);
        func_0x0c35d024(&uStack_40);
        func_0x0c14c12c(param_1,iVar2);
        goto LAB_0c35397c;
      }
      func_0x0c35d024();
      func_0x0c35e5e0(3,0x2c709c4b,0x2c709c40,0x1cf,uVar1);
      func_0x0c35d024(&uStack_40);
    }
    uVar5 = 0x300000000;
  }
LAB_0c35397c:
  func_0x0c35d024(&uStack_58);
  return uVar5;
}


