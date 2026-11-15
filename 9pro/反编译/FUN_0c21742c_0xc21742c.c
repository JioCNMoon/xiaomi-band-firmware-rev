//  @ 0xc21742c  (thumb)

uint FUN_0c21742c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r7;
  undefined8 uVar4;
  
  uVar3 = *param_2;
  if (unaff_r4 == 0) goto LAB_0c21746c;
  if ((uVar3 & 0xff00ffff) == 0x1000506) {
    return unaff_r4;
  }
  if (uVar3 == 0x2000a07) {
    return unaff_r4;
  }
  if (uVar3 < 0x2000a08) {
    if (uVar3 == 0x1001e09) {
      return unaff_r4;
    }
    if (uVar3 < 0x1001e0a) {
      if (uVar3 == 0x1000a07) {
        return unaff_r4;
      }
      if (0x1000a07 < uVar3) {
        uVar2 = 0x1001408;
        goto LAB_0c217468;
      }
      iVar1 = uVar3 - 0x1000000;
    }
    else {
      if (uVar3 == 0x100640a) {
        return unaff_r4;
      }
      iVar1 = uVar3 + 0xfe000000;
    }
    if (iVar1 - 3U < 3) {
      return unaff_r4;
    }
  }
  else {
    if (uVar3 == 0x2001408) {
      uRam200cad3c = 1;
      func_0x0c43566c(0);
      func_0x0c4349c0(unaff_r7 + 0x2c,0);
      *(undefined4 *)(unaff_r7 + 0x30) = 0x160021;
      func_0x0c3ca7b4(unaff_r7 + 0x2c);
      return unaff_r4;
    }
    if (uVar3 < 0x2001408) goto LAB_0c21746c;
    if (uVar3 == 0x2001e09) {
      return unaff_r4;
    }
    uVar2 = 0x200640a;
LAB_0c217468:
    if (uVar3 == uVar2) {
      return unaff_r4;
    }
  }
LAB_0c21746c:
  if (uVar3 == 0x1000003) {
    func_0x0c4349c0(unaff_r7 + 0x2c,0);
    *(undefined4 *)(unaff_r7 + 0x38) = 0x200a0204;
    *(undefined2 *)(unaff_r7 + 0x32) = 1;
    *(undefined **)(unaff_r7 + 0x40) = &UNK_0c43b139;
    *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c43b1dd;
    func_0x0c3ca7b4(unaff_r7 + 0x2c);
    (**(code **)(iRam200a1d40 + 0x2c))(0x100000,0xf000a8);
    *(undefined2 *)(unaff_r7 + 4) = 0;
    func_0x0c4785a4(1,unaff_r7 + 4,10);
    *(undefined2 *)(unaff_r7 + 8) = 0;
    func_0x0c4785a4(1,unaff_r7 + 8,10);
    *(undefined2 *)(unaff_r7 + 0xc) = uRam2c69b854;
    *(undefined1 *)(unaff_r7 + 0xe) = 0;
    func_0x0c4785a4(1,unaff_r7 + 0xc,10);
    *(undefined4 *)(unaff_r7 + 0x14) = 0x2c642cb4;
    *(int *)(unaff_r7 + 0x18) = unaff_r7 + 4;
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 8;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0xc;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    uVar4 = func_0x0c06b470(0);
    func_0x0c3e2870(3,0x18,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  return (uint)(uVar3 == 0x1000003);
}


