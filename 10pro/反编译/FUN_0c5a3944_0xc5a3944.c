// FUN_0c5a3944 @ 0xc5a3944  (thumb)

void FUN_0c5a3944(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar10;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar11;
  int unaff_r10;
  int *unaff_r11;
  
code_r0x0c5a3944:
  func_0x0c4c8918(param_1,2,param_3);
  func_0x0c4c8d60(unaff_r6,0x2cbe5e98,unaff_r5,*(undefined4 *)(unaff_r7 + 0x34));
  param_1 = unaff_r6;
  do {
    func_0x0c4c8ef0(param_1,*(undefined4 *)(*unaff_r11 + unaff_r8 * 4),1,0);
    if (unaff_r10 == 0) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x28),2,0,0x14);
      if (iRam2011f8ec < 2) {
LAB_0c5a3804:
        uVar11 = *(undefined4 *)(unaff_r7 + 0x28);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
        iVar3 = *unaff_r11;
        uVar7 = func_0x0c4c8f30(uVar4);
        *(undefined4 *)(iVar3 + 0x34) = uVar7;
        uVar5 = *(undefined4 *)(*unaff_r11 + 0x34);
        uVar7 = Keyboard(0x2010ce5c);
        func_0x0c4c8e78(uVar5,uVar7,0);
        iVar3 = *unaff_r11;
        *(undefined2 *)(unaff_r7 + 0x44) = 0x9999;
        *(undefined1 *)(unaff_r7 + 0x46) = 0x99;
        func_0x0c4c8a70(*(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(unaff_r7 + 0x44),0);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x34),1,0);
        func_0x0c4c8420(*(undefined4 *)(*unaff_r11 + 0x34),0x130);
        uVar5 = *(undefined4 *)(*unaff_r11 + 0x34);
        uVar7 = FUN_0c125c38(0x2cbe5d28);
        func_0x0c4c9490(uVar5,uVar7);
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x34),
                        *(undefined4 *)(*unaff_r11 + (iRam2011f8ec + 9) * 4),0xe,0);
        iVar6 = *unaff_r11;
        uVar7 = func_0x0c4c8d58(uVar4,0);
        iVar3 = *unaff_r11;
        *(undefined4 *)(iVar6 + 0x3c) = uVar7;
        func_0x0c4c8960(*(undefined4 *)(iVar3 + 0x3c),2);
        func_0x0c4c7fa0(*(undefined4 *)(*unaff_r11 + 0x3c),0x2cbde1c0);
        func_0x0c4c83f0(*(undefined4 *)(*unaff_r11 + 0x3c),&UNK_0c661455,7,uVar11);
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x3c),*(undefined4 *)(*unaff_r11 + 0x34),0xe,0)
        ;
        return;
      }
      unaff_r10 = 1;
    }
    else {
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + unaff_r8 * 4),
                      *(undefined4 *)(*unaff_r11 + (unaff_r10 + 9) * 4),0xe,0);
      if ((iRam2011f8ec <= unaff_r10 + 1) || (unaff_r10 + 1 == 3)) goto LAB_0c5a3804;
      unaff_r10 = 2;
    }
    iVar6 = unaff_r10 * 0x15c + iRam2011f8f0;
    uVar10 = *(uint *)(iVar6 + 0x14);
    uVar7 = *(undefined4 *)(iVar6 + 0x18);
    *(uint *)(unaff_r7 + 0x78) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x7c) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
    iVar3 = FUN_0c134990(unaff_r7 + 0x78);
    uVar5 = *(undefined4 *)(iVar6 + 0x18);
    *(int *)(unaff_r7 + 0x24) = *(int *)(iVar3 + 0x10) + 1;
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar3 + 0xc);
    uVar7 = *(undefined4 *)(iVar3 + 4);
    unaff_r5 = *(int *)(iVar3 + 8);
    *(undefined4 *)(unaff_r7 + 0x78) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x7c) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
    FUN_0c134990(unaff_r7 + 0x78);
    iVar6 = *(int *)(iVar3 + 8);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar3 + 4);
    uVar8 = *(uint *)(unaff_r7 + 0x2c);
    FUN_0c130d20(6,0x2cbe5e34,0x2cb8d474,0x2cd3dda8);
    *(uint *)(unaff_r7 + 0x2c) = uVar8 / 0x3c - uVar10 / 0x3c;
    iVar9 = *unaff_r11;
    uVar7 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 0x1c),0);
    unaff_r8 = unaff_r10 + 10;
    iVar3 = *unaff_r11;
    *(undefined4 *)(iVar9 + unaff_r8 * 4) = uVar7;
    func_0x0c4c8628(*(undefined4 *)(iVar3 + unaff_r8 * 4),0x130,0x200007d1);
    iVar3 = *unaff_r11;
    uVar2 = (undefined2)unaff_r9;
    *(undefined2 *)(unaff_r7 + 0x60) = uVar2;
    uVar1 = (undefined1)unaff_r9;
    *(undefined1 *)(unaff_r7 + 0x62) = uVar1;
    func_0x0c4c8cb8(*(undefined4 *)(iVar3 + unaff_r8 * 4),*(undefined4 *)(unaff_r7 + 0x60),0);
    func_0x0c4c8240(*(undefined4 *)(*unaff_r11 + unaff_r8 * 4),0);
    iVar3 = *unaff_r11;
    *(undefined2 *)(unaff_r7 + 100) = uVar2;
    *(undefined1 *)(unaff_r7 + 0x66) = uVar1;
    func_0x0c4c8cb8(*(undefined4 *)(iVar3 + unaff_r8 * 4),*(undefined4 *)(unaff_r7 + 100),0);
    iVar3 = *unaff_r11;
    *(undefined2 *)(unaff_r7 + 0x68) = uVar2;
    *(undefined1 *)(unaff_r7 + 0x6a) = uVar1;
    func_0x0c4c7b10(*(undefined4 *)(iVar3 + unaff_r8 * 4),*(undefined4 *)(unaff_r7 + 0x68),0);
    func_0x0c4c8770(*(undefined4 *)(*unaff_r11 + unaff_r8 * 4),0);
    uVar7 = *(undefined4 *)(*unaff_r11 + unaff_r8 * 4);
    func_0x0c4c89c0(uVar7,0);
    func_0x0c4c7c60(uVar7,0);
    func_0x0c4c80a0(uVar7,0);
    func_0x0c4c93c0(uVar7,0);
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r11 + unaff_r8 * 4),0x10);
    uVar7 = func_0x0c4c94c0(*(undefined4 *)(*unaff_r11 + unaff_r8 * 4));
    func_0x0c4c8420(uVar7,0x200007d1);
    uVar5 = Keyboard(0x2010d090);
    *(undefined2 *)(unaff_r7 + 0x6c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x6e) = 0xff;
    func_0x0c4c90d8(uVar7,uVar5,*(undefined4 *)(unaff_r7 + 0x6c),0x2cbbd668);
    func_0x0c4c8ef0(uVar7,*(undefined4 *)(*unaff_r11 + unaff_r8 * 4),1,0);
    func_0x0c4c8090(uVar7);
    iVar3 = func_0x0c4c8100(uVar7);
    iVar3 = 300 - iVar3;
    if (iVar3 < 0x96) {
      func_0x0c4c8420(uVar7,0x96);
      func_0x0c4c9498(uVar7,2);
      iVar3 = 0x96;
    }
    iVar9 = *unaff_r11;
    *(int *)(unaff_r7 + 0x2c) = iVar3;
    uVar5 = func_0x0c4c94c0(*(undefined4 *)(iVar9 + unaff_r8 * 4));
    uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
    func_0x0c4c8420(uVar5,uVar4);
    uVar5 = Keyboard(0x2010ce5c);
    *(undefined2 *)(unaff_r7 + 0x70) = 0x9999;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    *(undefined1 *)(unaff_r7 + 0x72) = 0x99;
    FUN_0c125c54(0x2cbe5e5c,0x2cbe5e54,0);
    func_0x0c4c90d8(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x18),
                    *(undefined4 *)(unaff_r7 + 0x70),0x2cbe5e64);
    func_0x0c4c9498(*(undefined4 *)(unaff_r7 + 0x2c),2);
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x2c),uVar7,0x14,4);
    param_1 = func_0x0c4c8f30(*(undefined4 *)(*unaff_r11 + unaff_r8 * 4));
    func_0x0c4c8420(param_1,0x130);
    uVar7 = Keyboard(0x2010d078);
    func_0x0c4c8e78(param_1,uVar7,0);
    func_0x0c4c8830(param_1,1,0);
    func_0x0c4c8bf8(param_1,0);
    *(undefined2 *)(unaff_r7 + 0x74) = 0x2750;
    *(undefined1 *)(unaff_r7 + 0x76) = 0xff;
    func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 0x74),0);
    readjust_scroll(unaff_r7 + 0x80,10);
    func_0x0c4c8980(unaff_r7 + 0x88,0,0x40);
    func_0x0c4c8980(unaff_r7 + 200,0,0x40);
    *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(unaff_r7 + 0x80);
    if (*(byte *)(unaff_r7 + 0x80) != 1) break;
    if (unaff_r5 < 0xc) {
      if (iVar6 < 0xc) {
        uVar7 = FUN_0c125c38(0x2cbe5e70);
        FUN_0c12a8bc(unaff_r7 + 0x88,0x3f,uVar7);
        uVar7 = FUN_0c125c38(0x2cbe5e70);
      }
      else {
        uVar7 = FUN_0c125c38(0x2cbe5e70);
        if (unaff_r5 == 0) {
          unaff_r5 = 0xc;
        }
LAB_0c5a3a60:
        FUN_0c12a8bc(unaff_r7 + 0x88,0x3f,uVar7,unaff_r5);
        uVar7 = FUN_0c125c38(0x2cbe5e84);
      }
    }
    else {
      if (0xb < iVar6) {
        uVar7 = FUN_0c125c38(0x2cbe5e84);
        if (unaff_r5 != 0xc) {
          unaff_r5 = unaff_r5 % 0xc;
        }
        goto LAB_0c5a3a60;
      }
      uVar7 = FUN_0c125c38(0x2cbe5e84);
      if (unaff_r5 != 0xc) {
        unaff_r5 = unaff_r5 % 0xc;
      }
      FUN_0c12a8bc(unaff_r7 + 0x88,0x3f,uVar7,unaff_r5);
      uVar7 = FUN_0c125c38(0x2cbe5e70);
    }
    FUN_0c12a8bc(unaff_r7 + 200,0x3f,uVar7);
    func_0x0c4c8918(param_1,1,0);
    func_0x0c4c8d60(param_1,0x2cbd70c8,unaff_r7 + 0x88,unaff_r7 + 200);
  } while( true );
  param_3 = 0;
  unaff_r6 = param_1;
  goto code_r0x0c5a3944;
}


