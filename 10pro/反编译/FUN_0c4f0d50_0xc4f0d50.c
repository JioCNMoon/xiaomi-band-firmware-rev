// FUN_0c4f0d50 @ 0xc4f0d50  (thumb)

undefined4 FUN_0c4f0d50(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined3 uStack_64;
  undefined1 auStack_60 [64];
  
  func_0x0c4c8980(auStack_60,0,0x40);
  uVar6 = *(undefined4 *)(param_2 + 4);
  uVar2 = FUN_0c4f7af4(0,uVar6,0xc);
  switch(*(undefined4 *)(param_2 + 4)) {
  case 6:
    uVar8 = *(uint *)(param_2 + 0x18);
    uVar5 = func_0x0c4c8f30(param_1);
    uVar2 = Keyboard(0x2010cd30);
    func_0x0c4c8e78(uVar5,uVar2,0);
    func_0x0c4c8830(uVar5,9,0);
    uVar2 = 1;
    break;
  default:
    uVar8 = 0;
    uVar2 = 0;
    uVar5 = 0;
    break;
  case 9:
    uVar8 = *(uint *)(param_2 + 0x1c);
    uVar5 = func_0x0c4c8f30(param_1);
    uVar2 = Keyboard(0x2010cd6c);
    func_0x0c4c8e78(uVar5,uVar2,0);
    uVar2 = 0;
    break;
  case 10:
    uVar8 = *(uint *)(param_2 + 0x20);
    uVar5 = FUN_0c99fd64(param_1);
    uVar2 = 0;
    break;
  case 0xb:
  case 0xc:
    uVar8 = (uint)*(byte *)(param_2 + 0x24);
    uVar5 = FUN_0c5134dc(param_1);
    FUN_0c513528(uVar5,uVar2);
    iVar9 = *(int *)(param_2 + 4);
    iVar4 = func_0x0c4c86e0(uVar5,1);
    if (iVar4 != 0) {
      if (iVar9 == 0xb) {
        func_0x0c4c8628(iVar4,0x58,0x34);
        uVar2 = Keyboard(0x2010d054);
        func_0x0c4c8e78(iVar4,uVar2,0);
        func_0x0c4c8a70(iVar4,0xffffff,0);
        func_0x0c4c8bf8(iVar4,2);
        iVar4 = func_0x0c4c86e0(uVar5,0);
        if (iVar4 != 0) {
          uVar2 = 0x2010cd6c;
code_r0x0c4f0fee:
          uVar2 = Keyboard(uVar2);
          func_0x0c4c8e78(iVar4,uVar2,0);
        }
      }
      else if (iVar9 == 0xc) {
        uVar2 = Keyboard(0x2010ce8c);
        func_0x0c4c8e78(iVar4,uVar2,0);
        func_0x0c4c8628(iVar4,0x6c,0x3c);
        func_0x0c4c8a70(iVar4,0xfc0146,0);
        func_0x0c4c8bf8(iVar4,2);
        iVar4 = func_0x0c4c86e0(uVar5,0);
        if (iVar4 != 0) {
          uVar2 = 0x2010cd48;
          goto code_r0x0c4f0fee;
        }
      }
      else {
        func_0x0c4c8bf8(iVar4,2);
        func_0x0c4c86e0(uVar5,0);
      }
    }
    uVar2 = 1;
    break;
  case 0xe:
    uVar8 = *(uint *)(param_2 + 0x14);
    uVar5 = func_0x0c4c8f30(param_1);
    uVar2 = 1;
    break;
  case 0xf:
    uVar8 = *(uint *)(param_2 + 0x18);
    uVar5 = FUN_0c99fd64(param_1);
    uVar2 = 1;
  }
  FUN_0c4f0c2c(uVar8,uVar6,auStack_60,uVar2);
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 == 0xf) {
    uVar2 = Keyboard(0x2010cd78);
    FUN_0c99fdf8(uVar5,uVar2,auStack_60);
    uVar2 = Keyboard(0x2010cf58);
    uVar6 = 0x2cbb36b4;
  }
  else {
    if (iVar4 == 0xe) {
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_78 = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_6c = 0;
      FUN_0c4f7828(uVar8,uVar6,&uStack_78);
      uVar7 = uStack_78 & 0xffff;
      uVar1 = uStack_78._2_2_;
      uVar8 = uStack_74 & 0xffff;
      uVar2 = Keyboard(0x2010cd78);
      func_0x0c4c8e78(uVar5,uVar2,0);
      func_0x0c4c8d60(uVar5,0x2cb2a444,uVar7,uVar1,uVar8);
      return uVar5;
    }
    if (iVar4 != 10) {
      iVar4 = func_0x0c4c86d8(uVar5,0x2cce6880);
      if (iVar4 == 0) {
        iVar4 = func_0x0c4c86d8(uVar5,0x2cd2ccfc);
        if (iVar4 != 0) {
          FUN_0c513514(uVar5,auStack_60);
          func_0x0c4c7e08(1);
          uVar2 = FUN_0c5129a0(uVar5);
          uVar6 = FUN_0c513554(uVar5);
          iVar4 = FUN_0c513560(uVar5);
          uVar3 = FUN_0c5129bc(uVar5);
          if (iVar4 != 0) {
            func_0x0c4c8960(iVar4,1);
          }
          if (*(int *)(param_2 + 4) == 0xc) {
            func_0x0c4c8960(uVar6,1);
            func_0x0c4c8420(uVar5,0x130);
            uStack_78 = CONCAT13(uStack_78._3_1_,0xff0000);
            uStack_78 = CONCAT22(uStack_78._2_2_,0x2750);
            func_0x0c4c8a70(uVar2,uStack_78,0);
            uVar6 = Keyboard(0x2010ce2c);
            func_0x0c4c8e78(uVar2,uVar6,0);
            func_0x0c4c9188(uVar2,2,0xffffffce,0x32);
            uVar6 = Keyboard(0x2010cf28);
            func_0x0c4c8e78(uVar3,uVar6,0);
            func_0x0c4c8ef0(uVar3,uVar2,0x14,6,6);
          }
          else {
            if (*(int *)(param_2 + 4) == 0xb) {
              func_0x0c4c8960(uVar3,1);
              iVar4 = FUN_0c3fb858();
              if (iVar4 == 9) {
                func_0x0c4c9160(uVar5,0);
                func_0x0c4c9188(uVar5,2,0,0x147);
                func_0x0c4c9188(uVar6,1,0,0x21);
                func_0x0c4c8ef0(uVar2,uVar6,0x13,6,0xffffffdf);
                return uVar5;
              }
              uVar3 = 0x21;
            }
            else {
              uVar3 = 0x10;
            }
            func_0x0c4c8ef0(uVar6,uVar2,0x13,6,uVar3);
          }
        }
      }
      else {
        func_0x0c4c9490(uVar5,auStack_60);
      }
      return uVar5;
    }
    uVar2 = Keyboard(0x2010cd78);
    FUN_0c99fdf8(uVar5,uVar2,auStack_60);
    uVar2 = Keyboard(0x2010cef8);
    uVar6 = 0x2cbbc3b8;
  }
  uVar6 = FUN_0c125c38(uVar6);
  FUN_0c99fdf8(uVar5,uVar2,uVar6);
  return uVar5;
}


