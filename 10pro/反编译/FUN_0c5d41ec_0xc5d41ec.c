// FUN_0c5d41ec @ 0xc5d41ec  (thumb)

undefined4 FUN_0c5d41ec(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  ushort unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      func_0x0c4c8960(unaff_r9,1);
    }
    iVar2 = FUN_0c5d0898(unaff_r6,0);
    if (((iVar2 != 0) || (iVar2 = FUN_0c5d0898(unaff_r6,5), iVar2 != 0)) ||
       (iVar2 = FUN_0c5d0898(unaff_r6,1), iVar2 != 0)) {
      func_0x0c4c8960(unaff_r9,1);
    }
    iVar2 = FUN_0c5d0898(unaff_r6,3);
    if (iVar2 != 0) {
      func_0x0c4c91b0(unaff_r9,1);
    }
    unaff_r11 = unaff_r11 + unaff_r5 + 8;
    do {
      iVar2 = unaff_r8;
      unaff_r10 = unaff_r10 + 1;
      unaff_r8 = iVar2 + 0x34;
      if (*(ushort *)unaff_r7[3] <= unaff_r10) {
        func_0x0c4c8558(*unaff_r7);
        FUN_0c130d20(6,0x2cbf5928,0x2cbb23e4,0x2cd41c40);
        return unaff_r7[4];
      }
      unaff_r6 = iVar2 + 0x2c;
      uVar3 = FUN_0c5d0898(unaff_r6,0);
      if ((unaff_r7[5] != 1) || (iVar4 = FUN_0c5d0898(unaff_r6,3), iVar4 != 0)) {
        uVar3 = (uVar3 ^ 1) & 0xff;
      }
      FUN_0c130d20(6,0x2cbf5954,0x2cbb23e4,0x2cd41c40);
    } while (uVar3 == 0);
    iVar4 = FUN_0c408514(unaff_r7[4]);
    func_0x0c4c9560(iVar4,0,0x90000);
    func_0x0c4c8420(iVar4,0x148);
    func_0x0c4c80e8(iVar4,0x200007d1);
    func_0x0c4c80a0(iVar4,0x10,0);
    func_0x0c4c93c0(iVar4,0x10,0);
    iVar5 = FUN_0c5d0898(unaff_r6,1);
    if ((iVar5 == 0) && (iVar5 = FUN_0c5d0898(unaff_r6,5), iVar5 == 0)) {
      if (*(char *)(iVar2 + 0x2d) == '\x11') {
        FUN_0c408560(iVar4,0x2cbf596c,unaff_r8,0);
      }
      else {
        FUN_0c408560(iVar4,0x2cba5b7c,unaff_r8,0);
      }
      iVar2 = FUN_0c5d0898(unaff_r6,4);
      if (iVar2 != 0) {
        uVar6 = FUN_0c408c60(iVar4);
        *(undefined2 *)(unaff_r7 + 7) = 0xffff;
        *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
        func_0x0c4c85c8(uVar6,unaff_r7[7],0);
        func_0x0c4c7d08(uVar6,0xff,0);
      }
      unaff_r7[2] = 0xd;
    }
    else {
      if (*(char *)(iVar2 + 0x2d) == '\x11') {
        FUN_0c408560(iVar4,0x2cbf596c,unaff_r8);
      }
      else {
        FUN_0c408560(iVar4,0x2cba5b7c,unaff_r8);
      }
      unaff_r7[2] = 0;
    }
    iVar2 = FUN_0c408ad0(iVar4);
    if (iVar2 != 0) {
      func_0x0c4c8420(iVar2,0xe9);
    }
    iVar2 = FUN_0c408ae0(iVar4);
    if (iVar2 != 0) {
      func_0x0c4c8d78(iVar2,0x90,0);
      iVar5 = FUN_0c5d0898(unaff_r6,3);
      if (((iVar5 == 0) && (iVar5 = FUN_0c5d0898(unaff_r6,2), iVar5 == 0)) &&
         (iVar5 = FUN_0c5d0898(unaff_r6,4), iVar5 == 0)) {
        uVar6 = 0xe4;
      }
      else {
        uVar6 = 0xae;
      }
      *(undefined4 *)(iVar4 + 0x44) = uVar6;
      FUN_0c408ce0(iVar4,1);
      func_0x0c4c8090(iVar2);
      FUN_0c988364(iVar2,unaff_r7 + 10);
      iVar2 = unaff_r7[0xb];
    }
    func_0x0c4c9188(iVar4,2,0,unaff_r11);
    iVar5 = FUN_0c5d0898(unaff_r6,1);
    if (iVar5 == 0) {
      uVar6 = FUN_0c5d0898(unaff_r6,5);
      unaff_r7[1] = uVar6;
      iVar5 = FUN_0c5d0898(unaff_r6,4);
      if (unaff_r7[1] == 0) {
        if (iVar5 != 0) {
          *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
          *(undefined1 *)((int)unaff_r7 + 0x22) = 0x47;
          func_0x0c4c8cb8(iVar4,unaff_r7[8]);
        }
      }
      else {
        *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
        *(undefined1 *)((int)unaff_r7 + 0x22) = 0x47;
        func_0x0c4c8cb8(iVar4,unaff_r7[8],0);
        func_0x0c4c83f0(iVar4,&UNK_0c693b35,4,unaff_r6);
        func_0x0c4c83f0(iVar4,&UNK_0c693c95,0,unaff_r6);
      }
    }
    else {
      func_0x0c4c83f0(iVar4,&UNK_0c693dad,4,unaff_r6);
    }
    iVar5 = func_0x0c4c9448(iVar4,0,0x10);
    unaff_r7[9] = iVar5;
    iVar1 = func_0x0c4c9448(iVar4,0,0x11);
    unaff_r5 = iVar2 + iVar5 + iVar1;
    if (unaff_r5 < 0x78) {
      unaff_r5 = 0x78;
    }
    unaff_r7[9] = iVar1;
    func_0x0c4c80e8(iVar4,unaff_r5);
    unaff_r9 = func_0x0c4c8d58(iVar4,0);
    func_0x0c4c83f8(unaff_r9,0);
    FUN_0c9884ec(unaff_r9,0x2cbac560);
    func_0x0c4c8628(unaff_r9,0x30);
    func_0x0c4c8ef0(unaff_r9,iVar4,8,0xfffffff4);
    in_ZR = unaff_r7[2] == 0;
  } while( true );
}


