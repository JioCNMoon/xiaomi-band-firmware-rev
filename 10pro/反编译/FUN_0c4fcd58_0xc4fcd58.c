// FUN_0c4fcd58 @ 0xc4fcd58  (thumb)

undefined4 FUN_0c4fcd58(int param_1,char *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 6) {
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(undefined4 *)(param_3 + 0x28) = 0x44;
    *(undefined1 *)(param_3 + 0x21) = 2;
    uVar1 = Keyboard(0x2010cef8);
    *(undefined4 *)(param_3 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x1c) = uVar1;
    *(undefined4 *)(param_3 + 0x10) = 0x130;
  }
  else {
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(undefined4 *)(param_3 + 0x28) = 10;
    *(undefined1 *)(param_3 + 0x21) = 9;
    uVar1 = Keyboard(0x2010cfa0);
    *(undefined4 *)(param_3 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x1c) = uVar1;
    *(undefined4 *)(param_3 + 0x10) = 0x78;
    if ((param_1 != 0) && (param_2 != (char *)0x0)) {
      if ((*param_2 == '.') && (param_2[1] == '\0')) {
        uVar1 = func_0x0c4c81e0(param_1,0);
        func_0x0c4c8628(uVar1,10,10);
        func_0x0c4c8cb8(uVar1,0xffffff,0);
        func_0x0c4c8770(uVar1,0,0);
        func_0x0c4c8500(uVar1,5,0);
        func_0x0c4c9188(uVar1,2,0,0xfa);
      }
      else {
        if ((*param_2 != ':') || (param_2[1] != '\0')) goto LAB_0c4fce54;
        uVar1 = func_0x0c4c81e0(param_1,0);
        func_0x0c4c8628(uVar1,10);
        func_0x0c4c8cb8(uVar1,0xffffff,0);
        func_0x0c4c8770(uVar1,0,0);
        func_0x0c4c8500(uVar1,5,0);
        func_0x0c4c9188(uVar1,2,0,0xdd);
        uVar1 = func_0x0c4c81e0(param_1,0);
        func_0x0c4c8628(uVar1,10);
        func_0x0c4c8cb8(uVar1,0xffffff,0);
        func_0x0c4c8770(uVar1,0,0);
        func_0x0c4c8500(uVar1,5,0);
        func_0x0c4c9188(uVar1,2,0,0xf5);
      }
      return 0;
    }
  }
LAB_0c4fce54:
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c9490(uVar1,param_2);
  func_0x0c4c9188(uVar1,*(undefined1 *)(param_3 + 0x21),*(undefined4 *)(param_3 + 0x24),
                  *(undefined4 *)(param_3 + 0x28));
  func_0x0c4c8a70(uVar1,*(undefined4 *)(param_3 + 0x18),0);
  func_0x0c4c8e78(uVar1,*(undefined4 *)(param_3 + 0x1c),0);
  func_0x0c4c8da0(uVar1,*(undefined1 *)(param_3 + 0x1b),0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8420(uVar1,*(undefined4 *)(param_3 + 0x10));
  return uVar1;
}


