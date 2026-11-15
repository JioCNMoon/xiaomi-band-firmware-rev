//  @ 0xc45f9d0  (thumb)

uint FUN_0c45f9d0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *unaff_r4;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r11;
  int *piVar5;
  
  do {
    uVar1 = func_0x0c0bcab0(param_1);
    if (uVar1 == 0) {
      func_0x0c06b0e8(3,0x2c77eec9,unaff_r9);
      func_0x0c0bc978();
      func_0x0c070790();
      return 0;
    }
    piVar4 = unaff_r4;
    do {
      piVar5 = piVar4 + 1;
      if (*piVar4 != -1) goto LAB_0c45fa4e;
      piVar4 = piVar5;
    } while (piVar5 != unaff_r4 + 0x100);
    if (unaff_r9 + 0x400 <= *unaff_r7) {
      uVar2 = func_0x0c0bca28(unaff_r9);
      if (uVar2 != 0) goto LAB_0c45fa9a;
      unaff_r11 = unaff_r11 + 1;
      func_0x0c06b0e8(3,0x2c77eef5,unaff_r11);
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      iVar3 = func_0x0c0bca28(unaff_r9,unaff_r7 + 2,0x10);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c77ef17);
      }
      if (8 < unaff_r11) goto LAB_0c45fa9a;
    }
LAB_0c45fa4e:
    param_1 = unaff_r9 + 0x400;
    if (*unaff_r7 <= unaff_r9 + 0x400) {
      func_0x0c06b0e8(6,0x2c77ef37);
      func_0x0c06b0e8(6,0x2c77ef5c);
      iVar3 = func_0x0c072830();
      uVar2 = uVar1;
      if (iVar3 < 0) {
        func_0x0c06b0e8(3,0x2c77ef82);
        func_0x0c06b0e8(3,0x2c77efa2);
        uVar2 = 0;
      }
      if (unaff_r7[1] != 0) {
        func_0x0c06b0e8(3,0x2c77efc6);
LAB_0c45fa9a:
        func_0x0c0bc978();
        func_0x0c070790();
        return uVar2;
      }
      unaff_r7[1] = uVar1;
      param_1 = unaff_r8;
    }
    func_0x0c4349c0();
    unaff_r9 = param_1;
  } while( true );
}


