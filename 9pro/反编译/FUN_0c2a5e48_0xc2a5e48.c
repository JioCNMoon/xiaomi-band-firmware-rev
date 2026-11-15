//  @ 0xc2a5e48  (thumb)

undefined4 FUN_0c2a5e48(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1 == (byte *)0x0) {
    func_0x0c06b0e8(3,0x2c6d01cd,0x2c6d019a,0x2c6d233d);
  }
  else {
    uVar3 = (uint)*param_1;
    if (uVar3 - 1 < 3) {
      if (param_2 != 0) {
        if (uVar3 == 2) {
          if (param_2 != 1) {
            uVar1 = 0x2c6d02bd;
            goto LAB_0c2a5edc;
          }
          uVar1 = 0x2c6d02a9;
        }
        else if (uVar3 == 3) {
          if (param_2 != 1) {
            uVar1 = 0x2c6d02e2;
            goto LAB_0c2a5edc;
          }
          uVar1 = 0x2c6d02d1;
        }
        else {
          if (param_2 != 1) {
            uVar1 = 0x2c6d0291;
LAB_0c2a5edc:
            uVar1 = func_0x0c0645e0(uVar1);
            func_0x0c068350(param_3,param_4,uVar1,*(undefined4 *)(param_1 + 8),
                            *(undefined4 *)(param_1 + 0xc));
            return param_3;
          }
          uVar1 = 0x2c6d027a;
        }
LAB_0c2a5e88:
        uVar1 = func_0x0c0645e0(uVar1);
        func_0x0c068350(param_3,param_4,uVar1);
        return param_3;
      }
      uVar3 = *(uint *)(param_1 + 4);
      if (uVar3 == 1) {
        uVar1 = 0x2c6d022e;
        goto LAB_0c2a5e88;
      }
      if (uVar3 == 2) {
        uVar1 = 0x2c6d0224;
        goto LAB_0c2a5e88;
      }
      if (2 < (int)uVar3) {
        uVar1 = func_0x0c0645fa(0x2c6d024a,0x2c6d023a);
        func_0x0c068350(param_3,param_4,uVar1,*(undefined4 *)(param_1 + 4));
        return param_3;
      }
      uVar1 = 4;
      uVar2 = 0x2c6d0259;
    }
    else {
      uVar1 = 3;
      uVar2 = 0x2c6d01ec;
    }
    func_0x0c06b0e8(uVar1,uVar2,0x2c6d019a,0x2c6d233d,uVar3);
  }
  return 0x2c62996e;
}


