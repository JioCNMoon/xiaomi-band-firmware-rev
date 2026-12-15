// FUN_0c612438 @ 0xc612438  (thumb)

void FUN_0c612438(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char acStack_50 [8];
  undefined1 auStack_48 [36];
  
  puVar3 = *(undefined4 **)(param_1 + 0x7c);
  FUN_0c9005fc(acStack_50,10);
  if (acStack_50[0] == '\x01') {
    func_0x0c596e18(auStack_48,0,0x20);
    iVar6 = puVar3[1];
    if (iVar6 < 0xc) {
      if (iVar6 == 0) {
        iVar6 = 0xc;
      }
      uVar1 = 0x2cc49374;
    }
    else {
      uVar1 = 0x2cc49364;
      if (iVar6 != 0xc) {
        iVar6 = iVar6 + -0xc;
      }
    }
    uVar1 = FUN_0ca41974(uVar1);
    FUN_0ca46938(auStack_48,0x20,uVar1,iVar6,*puVar3);
    func_0x0c595c20(*(undefined4 *)(param_1 + 0x154),auStack_48);
    iVar8 = *(int *)(param_1 + 0x7c);
    iVar6 = *(int *)(iVar8 + 0xc);
    if (iVar6 != 0) goto LAB_0c61249a;
LAB_0c612534:
    uVar1 = 0x2cc49208;
  }
  else {
    func_0x0c5973b8(*(undefined4 *)(param_1 + 0x154),0x2cc651a8,puVar3[1],*puVar3);
    iVar8 = *(int *)(param_1 + 0x7c);
    iVar6 = *(int *)(iVar8 + 0xc);
    if (iVar6 == 0) goto LAB_0c612534;
LAB_0c61249a:
    if (iVar6 == 0x7f) {
      uVar1 = 0x2cc49218;
    }
    else if (iVar6 == 0x100) {
      uVar1 = 0x2cc49270;
    }
    else {
      if (iVar6 != 0x200) {
        iVar9 = param_1 + 0x80;
        uVar4 = 0;
        func_0x0c595e00(iVar9,0,0xd2);
        iVar6 = *(int *)(iVar8 + 0xc);
        iVar7 = iVar9;
        do {
          iVar2 = iVar6 >> (uVar4 & 0xff);
          while (iVar2 << 0x1f < 0) {
            if (uVar4 == 6) {
              uVar1 = FUN_0ca41974(uRam2cdc3fd0);
              FUN_0ca46938(param_1 + 0x134,0x1e,0x2cbe8de4,uVar1);
              goto LAB_0c6125e6;
            }
            uVar1 = FUN_0ca41974(*(undefined4 *)(uVar4 * 4 + 0x2cdc3fd4));
            FUN_0ca46938(iVar7,0x1e,0x2cbe8de4,uVar1);
            iVar6 = *(int *)(iVar8 + 0xc);
            uVar4 = uVar4 + 1;
            iVar7 = iVar7 + 0x1e;
            iVar2 = iVar6 >> (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
          iVar7 = iVar7 + 0x1e;
        } while (uVar4 != 7);
LAB_0c6125e6:
        func_0x0c5973b8(*(undefined4 *)(param_1 + 0x158),0x2cbeaa94,iVar9,param_1 + 0x9e,
                        param_1 + 0xbc,param_1 + 0xda,param_1 + 0xf8,param_1 + 0x116,param_1 + 0x134
                       );
        goto LAB_0c612548;
      }
      uVar1 = 0x2cc49280;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0x158);
  uVar1 = FUN_0ca41974(uVar1);
  func_0x0c5973b8(uVar5,0x2cbe8de4,uVar1);
LAB_0c612548:
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar1 = FUN_0ca41974(0x2cc49aa8);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0x0c5971a8(*(undefined4 *)(param_1 + 0x154));
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = 0xc6123e9;
  *(undefined4 *)(param_1 + 0x20) = 0x130;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  uVar1 = FUN_0ca41974(0x2cc49abc);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uVar1 = func_0x0c5971a8(*(undefined4 *)(param_1 + 0x158));
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0x130;
  *(undefined4 *)(param_1 + 0x40) = 0xc6123e9;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  uVar1 = FUN_0ca41974(0x2cc49acc);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc49adc);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x58) = 0xd8;
  *(undefined4 *)(param_1 + 0x5c) = 0xc6123e9;
  *(undefined4 *)(param_1 + 0x70) = 9;
  *(undefined1 *)(param_1 + 0x68) = 0;
  uVar1 = FUN_0ca41974(0x2cc49af0);
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x130;
  *(undefined4 *)(param_1 + 0x78) = 0xc6123e9;
  return;
}


