// FUN_0c7ef87e @ 0xc7ef87e  (thumb)

void FUN_0c7ef87e(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 uVar4;
  int unaff_r7;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r11;
  
  do {
    (**(code **)(*(int *)(unaff_r6 + 0x1c) + 0xb0))(0x2cc624d0);
    FUN_0c1feff0(unaff_r5);
    (**(code **)(unaff_r6 + 0x2c))(unaff_r11);
    do {
      iVar1 = func_0x0c597628();
      if (iVar1 == 0) {
        iRam2011339c = FUN_0c8f7330(0x11,&UNK_0c7f00e9,0);
        if (iRam2011339c == 0) {
          FUN_0ca4ef40(3,0,0x2cca5944,0x2cc85440);
        }
        FUN_0c8f7330(0xb,&UNK_0c7efe6d,0);
        FUN_0c8f7330(0x19,&UNK_0c7efe19,0);
        FUN_0c8f7330(0x14,&UNK_0c7efdfd,0);
        FUN_0c8f7330(0x29,&UNK_0c7efdd5,0);
        FUN_0c8f7330(0x160014,&UNK_0c7efd79,0);
        FUN_0c8f7330(0x1e,&UNK_0c7efea1,0);
        FUN_0c8f7330(0x20,0xc7ef825,0);
        FUN_0c8f7330(0x21,0xc7ef811,0);
        FUN_0c7f57ac();
        uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 8);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 4);
        FUN_0c8ee5dc(0x17,0x37,&UNK_0c7f7329,0);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
        *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        func_0x0c596e18(unaff_r7 + -0x104,0,0x114);
        *(undefined1 *)(unaff_r7 + -0xff) = 0x17;
        *(undefined1 *)(unaff_r7 + -0xfe) = 0x38;
        FUN_0c8ee16c(unaff_r7 + -0x104,0,&UNK_0c7f7329,0);
        return;
      }
      unaff_r11 = (**(code **)(*(int *)(unaff_r6 + 0x1c) + 0xc))(iVar1);
    } while (unaff_r11 == 0);
    unaff_r5 = FUN_0c20010c();
    uVar2 = FUN_0ca9d318(*(undefined2 *)(unaff_r11 + 0x14));
    FUN_0c1ffaf8(uVar2,unaff_r5);
  } while( true );
}


