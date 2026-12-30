// FUN_0c5d4024 @ 0xc5d4024  (thumb)

undefined4 FUN_0c5d4024(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  ushort unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
  do {
    func_0x0c4c8d78(param_1,0x90,0);
    iVar2 = FUN_0c5d0898(unaff_r6,3);
    if (((iVar2 == 0) && (iVar2 = FUN_0c5d0898(unaff_r6,2), iVar2 == 0)) &&
       (iVar2 = FUN_0c5d0898(unaff_r6,4), iVar2 == 0)) {
      uVar3 = 0xe4;
    }
    else {
      uVar3 = 0xae;
    }
    *(undefined4 *)(unaff_r4 + 0x44) = uVar3;
    FUN_0c408ce0(unaff_r4,1);
    func_0x0c4c8090(unaff_r5);
    FUN_0c988364(unaff_r5,unaff_r7 + 0x28);
    param_1 = *(int *)(unaff_r7 + 0x2c);
    do {
      func_0x0c4c9188(unaff_r4,2,0,unaff_r11);
      iVar2 = FUN_0c5d0898(unaff_r6,1);
      if (iVar2 == 0) {
        uVar3 = FUN_0c5d0898(unaff_r6,5);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        iVar2 = FUN_0c5d0898(unaff_r6,4);
        if (*(int *)(unaff_r7 + 8) == 0) {
          if (iVar2 != 0) {
            *(undefined2 *)(unaff_r7 + 0x20) = 0x88ff;
            *(undefined1 *)(unaff_r7 + 0x22) = 0x47;
            func_0x0c4c8cb8(unaff_r4,*(undefined4 *)(unaff_r7 + 0x20));
          }
        }
        else {
          *(undefined2 *)(unaff_r7 + 0x20) = 0x88ff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0x47;
          func_0x0c4c8cb8(unaff_r4,*(undefined4 *)(unaff_r7 + 0x20),0);
          func_0x0c4c83f0(unaff_r4,&UNK_0c693b35,4,unaff_r6);
          func_0x0c4c83f0(unaff_r4,&UNK_0c693c95,0,unaff_r6);
        }
      }
      else {
        func_0x0c4c83f0(unaff_r4,&UNK_0c693dad,4,unaff_r6);
      }
      iVar2 = func_0x0c4c9448(unaff_r4,0,0x10);
      *(int *)(unaff_r7 + 0x24) = iVar2;
      iVar1 = func_0x0c4c9448(unaff_r4,0,0x11);
      iVar2 = param_1 + iVar2 + iVar1;
      if (iVar2 < 0x78) {
        iVar2 = 0x78;
      }
      *(int *)(unaff_r7 + 0x24) = iVar1;
      func_0x0c4c80e8(unaff_r4,iVar2);
      uVar3 = func_0x0c4c8d58(unaff_r4,0);
      func_0x0c4c83f8(uVar3,0);
      FUN_0c9884ec(uVar3,0x2cbac560);
      func_0x0c4c8628(uVar3,0x30);
      func_0x0c4c8ef0(uVar3,unaff_r4,8,0xfffffff4);
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        func_0x0c4c8960(uVar3,1);
      }
      iVar1 = FUN_0c5d0898(unaff_r6,0);
      if (((iVar1 != 0) || (iVar1 = FUN_0c5d0898(unaff_r6,5), iVar1 != 0)) ||
         (iVar1 = FUN_0c5d0898(unaff_r6,1), iVar1 != 0)) {
        func_0x0c4c8960(uVar3,1);
      }
      iVar1 = FUN_0c5d0898(unaff_r6,3);
      if (iVar1 != 0) {
        func_0x0c4c91b0(uVar3,1);
      }
      unaff_r11 = unaff_r11 + iVar2 + 8;
      do {
        iVar2 = unaff_r9;
        unaff_r8 = unaff_r8 + 1;
        unaff_r9 = iVar2 + 0x34;
        if (**(ushort **)(unaff_r7 + 0x14) <= unaff_r8) {
          func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 4));
          FUN_0c130d20(6,0x2cbf5928,0x2cbb23e4,0x2cd41c40);
          return *(undefined4 *)(unaff_r7 + 0x10);
        }
        unaff_r6 = iVar2 + 0x2c;
        iVar1 = FUN_0c5d0898(unaff_r6,3);
        FUN_0c130d20(6,0x2cbf5954,0x2cbb23e4,0x2cd41c40);
      } while (iVar1 == 0);
      unaff_r4 = FUN_0c408514(*(undefined4 *)(unaff_r7 + 0x10));
      func_0x0c4c9560(unaff_r4,0,0x90000);
      func_0x0c4c8420(unaff_r4,0x148);
      func_0x0c4c80e8(unaff_r4,0x200007d1);
      func_0x0c4c80a0(unaff_r4,0x10,0);
      func_0x0c4c93c0(unaff_r4,0x10,0);
      iVar1 = FUN_0c5d0898(unaff_r6,1);
      if ((iVar1 == 0) && (iVar1 = FUN_0c5d0898(unaff_r6,5), iVar1 == 0)) {
        if (*(char *)(iVar2 + 0x2d) == '\x11') {
          FUN_0c408560(unaff_r4,0x2cbf596c,unaff_r9,0);
        }
        else {
          FUN_0c408560(unaff_r4,0x2cba5b7c,unaff_r9,0);
        }
        iVar2 = FUN_0c5d0898(unaff_r6,4);
        if (iVar2 != 0) {
          uVar3 = FUN_0c408c60(unaff_r4);
          *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
          func_0x0c4c85c8(uVar3,*(undefined4 *)(unaff_r7 + 0x1c),0);
          func_0x0c4c7d08(uVar3,0xff,0);
        }
        *(undefined4 *)(unaff_r7 + 0xc) = 0xd;
      }
      else {
        if (*(char *)(iVar2 + 0x2d) == '\x11') {
          FUN_0c408560(unaff_r4,0x2cbf596c,unaff_r9);
        }
        else {
          FUN_0c408560(unaff_r4,0x2cba5b7c,unaff_r9);
        }
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
      }
      iVar2 = FUN_0c408ad0(unaff_r4);
      if (iVar2 != 0) {
        func_0x0c4c8420(iVar2,0xe9);
      }
      param_1 = FUN_0c408ae0(unaff_r4);
      unaff_r5 = param_1;
    } while (param_1 == 0);
  } while( true );
}


