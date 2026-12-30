// FUN_0c40a488 @ 0xc40a488  (thumb)

void FUN_0c40a488(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uStack_40;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined4 uStack_31;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  
  if (param_2 == 10) {
    if (param_3 != 0) {
      uStack_2c = 0x7af7;
      uStack_38 = 0x2cb8bac8;
      uStack_2a = 0x27;
      uStack_29 = 0;
      uStack_31 = 0xb8baf000;
      uStack_2d = 0x2c;
      uStack_34 = 0x3333;
      uStack_32 = 0x33;
      uVar1 = Keyboard(0x2010cf28);
      uVar2 = func_0x0c4c81e0(param_1,0);
      *(undefined4 *)(param_1 + 0x48) = uVar2;
      func_0x0c4c8628(uVar2,0x150,0x1e0);
      uVar2 = *(undefined4 *)(param_1 + 0x48);
      func_0x0c4c89c0(uVar2,0,0);
      func_0x0c4c7c60(uVar2,0,0);
      func_0x0c4c80a0(uVar2,0,0);
      func_0x0c4c93c0(uVar2,0,0);
      func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x48),2);
      func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x48),0x10);
      func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x48),0,0);
      func_0x0c4c8770(*(undefined4 *)(param_1 + 0x48),0,0);
      uVar2 = func_0x0c4c8f30(*(undefined4 *)(param_1 + 0x48));
      func_0x0c4c8e78(uVar2,uVar1,0);
      func_0x0c4c8628(uVar2,0x150,0x200007d1);
      func_0x0c4c89c0(uVar2,0x30,0);
      func_0x0c4c7c60(uVar2,0x30,0);
      func_0x0c4c9490(uVar2,param_3);
      func_0x0c4c8a70(uVar2,0xffffff,0);
      *(undefined4 *)(param_1 + 0x54) = uVar2;
      FUN_0c409d40(param_1,5,param_6,param_7,&uStack_38);
      func_0x0c4c8090(param_1);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x48),2,0,0x60);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x54),2,0,0x10);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x68),4,0x55,0xffffffdc);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x6c),6,0xffffffab,0xffffffdc);
      if (param_5 != (undefined4 *)0x0) {
        uVar1 = Keyboard(0x2010cef8);
        uVar2 = func_0x0c4c7cd8(*(undefined4 *)(param_1 + 0x48));
        func_0x0c4c8628(uVar2,0x200007d1);
        func_0x0c4c83f8(uVar2,0,0);
        func_0x0c4c8508(uVar2,param_5[1]);
        func_0x0c4c8e78(uVar2,uVar1,0);
        func_0x0c4c8a70(uVar2,0xaaaaaa,0);
        func_0x0c4c8500(uVar2,0x7fff,0x20000);
        func_0x0c4c8ff0(uVar2,0xc,0);
        uStack_40 = uStack_40 & 0xff000000;
        func_0x0c4c7b10(uVar2,uStack_40,0x20000);
        func_0x0c4c8cb8(uVar2,0x333333,0x20000);
        func_0x0c4c8960(uVar2,2);
        func_0x0c4c83f0(uVar2,*param_5,0x1e,param_5[2]);
        *(undefined4 *)(param_1 + 0x60) = uVar2;
        func_0x0c4c8ef0(uVar2,*(undefined4 *)(param_1 + 0x54),0xe,0,8);
      }
    }
    return;
  }
  return;
}


