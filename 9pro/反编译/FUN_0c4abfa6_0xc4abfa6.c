// FUN_0c4abfa6 @ 0xc4abfa6  (thumb)

undefined4 FUN_0c4abfa6(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int extraout_r1;
  ushort uVar2;
  uint uVar3;
  char in_ZR;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_1c = param_2;
  uStack_18 = param_3;
  if ((in_ZR == '\0') && (1 < param_2 + 1U)) {
    func_0x0c434630(0x11,0x2c7abc73,param_2,param_2 + 1U,param_1);
    param_3 = 0x2c7abc9b;
    FUN_0c064b8a(0x2c7abcf2,0x3d0);
    param_2 = extraout_r1;
  }
  if ((param_1 < 8) && (((int)(uint)uRam200e9fd0 >> (param_1 & 0xff) & 1U) == 0)) {
    if (param_1 != 7) {
      *(undefined4 *)(param_1 * 4 + 0x200e9fd4) = param_3;
      *(int *)(param_1 * 4 + 0x200e9fb0) = param_2;
      if (param_1 == 1) {
        uVar1 = func_0x0c4349d0();
        FUN_0c4abb4c(1);
        func_0x0c4347c8(uVar1);
        func_0x0c4345e0(0x14);
      }
    }
    uVar1 = func_0x0c4349d0();
    if ((((param_1 == 7) || (func_0x0c4349a0(0), param_1 != 1)) &&
        (func_0x0c434890(param_1,1), param_1 == 7)) || (*(int *)(param_1 * 4 + 0x200e9fd4) != 0)) {
      func_0x0c434750(0x301f,(int)&uStack_1c + 2);
      uStack_1c = CONCAT22((ushort)(1 << (param_1 & 0xff)) | uStack_1c._2_2_,(undefined2)uStack_1c);
      func_0x0c434ca0(0x301f);
      uRam200e9ff6 = uStack_1c._2_2_;
      uRam200e9ff5 = 1;
      FUN_0c4abb8c();
    }
    func_0x0c434750(0x3020,(int)&uStack_1c + 2);
    uVar3 = 1 << (param_1 & 0xff);
    uStack_1c = CONCAT22(uStack_1c._2_2_ | (ushort)uVar3,(undefined2)uStack_1c);
    func_0x0c434ca0(0x3020);
    func_0x0c434ca0(0x3051,uVar3 & 0xffff);
    if (param_1 == 7) {
      uVar2 = 0x10;
    }
    else {
      FUN_0c4abaa4();
      if (cRam200e9ff4 != '\0') {
        *(undefined1 *)(param_1 + 0x200e9ff8) = 0;
      }
      uVar2 = 0x20;
    }
    FUN_0c4abae4(param_1,1);
    func_0x0c434750(0x304f,(int)&uStack_1c + 2);
    uStack_1c = CONCAT22(uVar2 | uStack_1c._2_2_,(undefined2)uStack_1c);
    func_0x0c434ca0(0x304f);
    func_0x0c4347c8(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


