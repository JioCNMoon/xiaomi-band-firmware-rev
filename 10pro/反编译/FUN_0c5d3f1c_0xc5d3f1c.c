// FUN_0c5d3f1c @ 0xc5d3f1c  (thumb)

undefined4 FUN_0c5d3f1c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  ushort unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c4c8628(unaff_r10,param_3);
    func_0x0c4c8ef0(unaff_r10,unaff_r4,8,0xfffffff4);
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      func_0x0c4c8960(unaff_r10,1);
    }
    iVar2 = FUN_0c5d0898(unaff_r6,0);
    if (((iVar2 != 0) || (iVar2 = FUN_0c5d0898(unaff_r6,5), iVar2 != 0)) ||
       (iVar2 = FUN_0c5d0898(unaff_r6,1), iVar2 != 0)) {
      func_0x0c4c8960(unaff_r10,1);
    }
    iVar2 = FUN_0c5d0898(unaff_r6,3);
    if (iVar2 != 0) {
      func_0x0c4c91b0(unaff_r10,1);
    }
    unaff_r11 = unaff_r11 + unaff_r5 + 8;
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
      iVar3 = FUN_0c5d0898(unaff_r6,3);
      FUN_0c130d20(6,0x2cbf5954,0x2cbb23e4,0x2cd41c40);
    } while (iVar3 == 0);
    unaff_r4 = FUN_0c408514(*(undefined4 *)(unaff_r7 + 0x10));
    func_0x0c4c9560(unaff_r4,0,0x90000);
    func_0x0c4c8420(unaff_r4,0x148);
    func_0x0c4c80e8(unaff_r4,0x200007d1);
    func_0x0c4c80a0(unaff_r4,0x10,0);
    func_0x0c4c93c0(unaff_r4,0x10,0);
    iVar3 = FUN_0c5d0898(unaff_r6,1);
    if ((iVar3 == 0) && (iVar3 = FUN_0c5d0898(unaff_r6,5), iVar3 == 0)) {
      if (*(char *)(iVar2 + 0x2d) == '\x11') {
        FUN_0c408560(unaff_r4,0x2cbf596c,unaff_r9,0);
      }
      else {
        FUN_0c408560(unaff_r4,0x2cba5b7c,unaff_r9,0);
      }
      iVar2 = FUN_0c5d0898(unaff_r6,4);
      if (iVar2 != 0) {
        uVar4 = FUN_0c408c60(unaff_r4);
        *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
        func_0x0c4c85c8(uVar4,*(undefined4 *)(unaff_r7 + 0x1c),0);
        func_0x0c4c7d08(uVar4,0xff,0);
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
    iVar2 = FUN_0c408ae0(unaff_r4);
    if (iVar2 != 0) {
      func_0x0c4c8d78(iVar2,0x90,0);
      iVar3 = FUN_0c5d0898(unaff_r6,3);
      if (((iVar3 == 0) && (iVar3 = FUN_0c5d0898(unaff_r6,2), iVar3 == 0)) &&
         (iVar3 = FUN_0c5d0898(unaff_r6,4), iVar3 == 0)) {
        uVar4 = 0xe4;
      }
      else {
        uVar4 = 0xae;
      }
      *(undefined4 *)(unaff_r4 + 0x44) = uVar4;
      FUN_0c408ce0(unaff_r4,1);
      func_0x0c4c8090(iVar2);
      FUN_0c988364(iVar2,unaff_r7 + 0x28);
      iVar2 = *(int *)(unaff_r7 + 0x2c);
    }
    func_0x0c4c9188(unaff_r4,2,0,unaff_r11);
    iVar3 = FUN_0c5d0898(unaff_r6,1);
    if (iVar3 == 0) {
      uVar4 = FUN_0c5d0898(unaff_r6,5);
      *(undefined4 *)(unaff_r7 + 8) = uVar4;
      iVar3 = FUN_0c5d0898(unaff_r6,4);
      if (*(int *)(unaff_r7 + 8) == 0) {
        if (iVar3 != 0) {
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
    iVar3 = func_0x0c4c9448(unaff_r4,0,0x10);
    *(int *)(unaff_r7 + 0x24) = iVar3;
    iVar1 = func_0x0c4c9448(unaff_r4,0,0x11);
    unaff_r5 = iVar2 + iVar3 + iVar1;
    if (unaff_r5 < 0x78) {
      unaff_r5 = 0x78;
    }
    *(int *)(unaff_r7 + 0x24) = iVar1;
    func_0x0c4c80e8(unaff_r4,unaff_r5);
    unaff_r10 = func_0x0c4c8d58(unaff_r4,0);
    func_0x0c4c83f8(unaff_r10,0);
    FUN_0c9884ec(unaff_r10,0x2cbac560);
    param_3 = 0x30;
  } while( true );
}


