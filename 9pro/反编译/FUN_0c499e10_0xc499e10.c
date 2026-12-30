// FUN_0c499e10 @ 0xc499e10  (thumb)

undefined4 FUN_0c499e10(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  
  uVar1 = func_0x0c4349d0();
  if (cRam200e3199 == '\0' && cRam200e319a == '\0') {
    func_0x0c434900(0,0x283265);
    func_0x0c434630(0x42,0x2c7a20d1,0x2c7a2434,0x29e);
    func_0x0c434600(0xe,7);
    FUN_0c4a4108(10,0x2c7a2454);
    while (iVar2 = func_0x0c4346d0(), iVar2 == 0) {
      func_0x0c4345e0(100);
    }
    func_0x0c434c88(0);
    uRam200e319b = (undefined1)param_4;
    uRam200e3198 = 1;
  }
  uVar5 = param_1 & 1;
  if (uVar5 != 0) {
    iVar2 = FUN_0c499854(param_3,param_4);
    if (iVar2 != 0) {
      func_0x0c434630(0x42,0x2c7a20f8,0x2c7a2434,0x2ac);
    }
    func_0x0c434630(0x42,0x2c7a2131,0x2c7a2434,0x2ae);
  }
  param_1 = param_1 & 2;
  if (param_1 != 0) {
    iVar2 = FUN_0c49998c(param_3,param_4);
    if (iVar2 != 0) {
      func_0x0c434630(0x42,0x2c7a2162,0x2c7a2434,0x2b2);
    }
    func_0x0c434630(0x42,0x2c7a219c,0x2c7a2434,0x2b4);
  }
  iVar2 = param_4 * (param_3 / 1000) * 2;
  if (uVar5 == 0) {
    if (param_1 == 0) goto LAB_0c499f42;
LAB_0c499ef0:
    uRam200e31be = (undefined2)iVar2;
    if (uVar5 != 0) goto LAB_0c499ede;
LAB_0c499ef6:
    uRam200e31a0 = param_2;
    if (uVar5 != 0) goto LAB_0c499efc;
    iVar2 = FUN_0c07112c(0x1014);
    iRam200e31c4 = iVar2;
    if (iVar2 != 0) goto LAB_0c499f92;
LAB_0c499f5c:
    uVar4 = uRam200e31be;
    if (uVar5 != 0) goto LAB_0c499f12;
LAB_0c499f62:
    uRam200e3188 = FUN_0c07112c(uVar4);
    uRam200e3190 = FUN_0c07112c(uVar4);
    if (uVar5 != 0) goto LAB_0c499f28;
    if (param_1 == 0) goto LAB_0c499f42;
LAB_0c499f7e:
    cRam200e319a = '\x01';
    if (uVar5 != 0) goto LAB_0c499f30;
  }
  else {
    iVar3 = iVar2;
    if (iVar2 < 0) {
      iVar3 = iVar2 + 7;
    }
    uRam200e31bc = (undefined2)(iVar3 >> 3);
    if (param_1 != 0) goto LAB_0c499ef0;
LAB_0c499ede:
    uRam200e319c = param_2;
    if (param_1 != 0) goto LAB_0c499ef6;
    if (uVar5 == 0) goto LAB_0c499f42;
LAB_0c499efc:
    iVar2 = FUN_0c07112c(0x1014);
    iRam200e31c8 = iVar2;
    if (iVar2 != 0) {
LAB_0c499f92:
      func_0x0c4349c0(iVar2,0,0x1014);
      if (uVar5 == 0) {
        if (param_1 == 0) goto LAB_0c499f42;
        goto LAB_0c499f5c;
      }
    }
    if (param_1 != 0) goto LAB_0c499f5c;
    uVar4 = uRam200e31bc;
    if (uVar5 == 0) goto LAB_0c499f42;
LAB_0c499f12:
    uRam200e318c = FUN_0c07112c(uVar4);
    uRam200e3194 = FUN_0c07112c(uVar4);
    if (param_1 != 0) goto LAB_0c499f62;
LAB_0c499f28:
    cRam200e3199 = '\x01';
    if (param_1 != 0) goto LAB_0c499f7e;
    if (uVar5 == 0) goto LAB_0c499f42;
LAB_0c499f30:
    FUN_0c064c60(0x200e31a4,0);
    if (param_1 == 0) goto LAB_0c499f42;
  }
  FUN_0c064c60(0x200e31b0,0);
LAB_0c499f42:
  func_0x0c4347c8(uVar1);
  return 0;
}


