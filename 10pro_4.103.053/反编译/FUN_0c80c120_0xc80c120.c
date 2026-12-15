// FUN_0c80c120 @ 0xc80c120  (thumb)

undefined4 FUN_0c80c120(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_59;
  undefined1 uStack_54;
  int iStack_50;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  undefined2 uStack_38;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c597140(param_1,0x2ccabc6c);
    if (iVar1 == 0) {
      iVar1 = FUN_0c2002ec(param_2);
      if (iVar1 != 0) {
        func_0x0c596e18(&uStack_60,0,0x38);
        iVar1 = FUN_0c1ff818(param_2,0x2cbe90e8);
        iVar2 = FUN_0c2002b4();
        if (iVar2 != 0) {
          iVar2 = func_0x0c5975d8(*(undefined4 *)(iVar1 + 0x10));
          iVar2 = func_0x0c596660(iVar2 + 1);
          iStack_50 = iVar2;
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2ccabc84,0x2ccab48c,0x2cdead94);
            return 0;
          }
          uVar8 = *(undefined4 *)(iVar1 + 0x10);
          iVar1 = func_0x0c5975d8(uVar8);
          func_0x0c596958(iVar2,uVar8,iVar1 + 1);
        }
        iVar1 = FUN_0c1ff818(param_2,0x2ccabca4);
        iVar2 = FUN_0c200298();
        if (iVar2 != 0) {
          uStack_60 = (undefined2)*(undefined4 *)(iVar1 + 0x18);
        }
        iVar1 = FUN_0c1ff818(param_2,0x2ccabcb0);
        iVar2 = FUN_0c200298();
        if (iVar2 != 0) {
          uStack_5e = (undefined1)*(undefined4 *)(iVar1 + 0x18);
        }
        iVar1 = FUN_0c1ff818(param_2,0x2ccabcbc);
        iVar2 = FUN_0c200298();
        if (iVar2 != 0) {
          uStack_5d = (undefined1)*(undefined4 *)(iVar1 + 0x18);
        }
        iVar1 = FUN_0c1ff818(param_2,0x2ccabcc8);
        iVar2 = FUN_0c200298();
        if (iVar2 != 0) {
          uStack_5c = (undefined1)*(undefined4 *)(iVar1 + 0x18);
        }
        iVar1 = FUN_0c1ff818(param_2,0x2ccabcd4);
        iVar2 = FUN_0c200298();
        if (iVar2 != 0) {
          uStack_5b = (undefined1)*(undefined4 *)(iVar1 + 0x18);
        }
        iVar1 = FUN_0c1ff818(param_2,0x2ccabce4);
        iVar2 = FUN_0c200298();
        if (iVar2 != 0) {
          uStack_59 = (undefined1)*(undefined4 *)(iVar1 + 0x18);
        }
        uStack_54 = 0;
        uStack_38 = 0;
        uStack_4a = 0x301;
        uStack_48 = 0x101;
        iVar1 = FUN_0c80b898();
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0x30))(&uStack_60);
        }
        if (iStack_50 == 0) {
          return 1;
        }
        func_0x0c596b38();
        return 1;
      }
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2ccabcf0);
      if (iVar1 == 0) {
        func_0x0c596e18(&uStack_60,0,0x38);
        iVar1 = FUN_0c1ff808(param_2,0x2cbe90e8);
        if ((iVar1 != 0) && (iVar2 = FUN_0c2002b4(), iVar2 != 0)) {
          iStack_50 = *(int *)(iVar1 + 0x10);
        }
        iVar1 = FUN_0c1ff808(param_2,0x2cbbe518);
        iVar2 = FUN_0c1ff808(param_2,0x2cbbe520);
        iVar3 = FUN_0c1ff808(param_2,0x2cc4db68);
        iVar4 = FUN_0c1ff808(param_2,0x2cbbe528);
        iVar5 = FUN_0c1ff808(param_2,0x2cc5ca4c);
        iVar6 = FUN_0c1ff808(param_2,0x2cd43730);
        if (iVar1 != 0) {
          uStack_60 = (undefined2)*(undefined4 *)(iVar1 + 0x18);
        }
        if (iVar2 != 0) {
          uStack_5e = (undefined1)*(undefined4 *)(iVar2 + 0x18);
        }
        if (iVar3 != 0) {
          uStack_5d = (undefined1)*(undefined4 *)(iVar3 + 0x18);
        }
        if (iVar4 != 0) {
          uStack_5c = (undefined1)*(undefined4 *)(iVar4 + 0x18);
        }
        if (iVar5 != 0) {
          uStack_5b = (undefined1)*(undefined4 *)(iVar5 + 0x18);
        }
        if (iVar6 != 0) {
          uStack_59 = (undefined1)*(undefined4 *)(iVar6 + 0x18);
        }
        uStack_54 = 0;
        uStack_48 = 0x101;
        uStack_38 = 0;
        uStack_4a = CONCAT11(uStack_4a._1_1_,1);
        iVar1 = FUN_0c1ff808(param_2,0x2cc6e0f4);
        if (iVar1 == 0) {
          uVar7 = 3;
        }
        else {
          uVar7 = *(undefined1 *)(iVar1 + 0x18);
        }
        uStack_4a = CONCAT11(uVar7,(undefined1)uStack_4a);
        iVar1 = FUN_0c80b898();
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0x30))(&uStack_60);
        }
        return 1;
      }
    }
  }
  return 0;
}


