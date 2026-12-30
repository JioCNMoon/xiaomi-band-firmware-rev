// FUN_0c5d4388 @ 0xc5d4388  (thumb)

undefined4 FUN_0c5d4388(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  ushort unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      FUN_0c408560(param_1,0x2cba5b7c,param_3,param_4);
    }
    else {
      FUN_0c408560(param_1,0x2cbf596c,param_3,param_4);
    }
    iVar4 = FUN_0c5d0898(unaff_r6,4);
    if (iVar4 != 0) {
      uVar5 = FUN_0c408c60(unaff_r4);
      *(undefined2 *)(unaff_r7 + 7) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
      func_0x0c4c85c8(uVar5,unaff_r7[7],0);
      func_0x0c4c7d08(uVar5,0xff,0);
    }
    unaff_r7[2] = 0xd;
    param_1 = unaff_r4;
    param_3 = unaff_r8;
    while( true ) {
      iVar4 = FUN_0c408ad0(param_1);
      if (iVar4 != 0) {
        func_0x0c4c8420(iVar4,0xe9);
      }
      iVar4 = FUN_0c408ae0(param_1);
      if (iVar4 != 0) {
        func_0x0c4c8d78(iVar4,0x90,0);
        iVar3 = FUN_0c5d0898(unaff_r6,3);
        if (((iVar3 == 0) && (iVar3 = FUN_0c5d0898(unaff_r6,2), iVar3 == 0)) &&
           (iVar3 = FUN_0c5d0898(unaff_r6,4), iVar3 == 0)) {
          uVar5 = 0xe4;
        }
        else {
          uVar5 = 0xae;
        }
        *(undefined4 *)(param_1 + 0x44) = uVar5;
        FUN_0c408ce0(param_1,1);
        func_0x0c4c8090(iVar4);
        FUN_0c988364(iVar4,unaff_r7 + 10);
        iVar4 = unaff_r7[0xb];
      }
      func_0x0c4c9188(param_1,2,0,unaff_r11);
      iVar3 = FUN_0c5d0898(unaff_r6,1);
      if (iVar3 == 0) {
        uVar5 = FUN_0c5d0898(unaff_r6,5);
        unaff_r7[1] = uVar5;
        iVar3 = FUN_0c5d0898(unaff_r6,4);
        if (unaff_r7[1] == 0) {
          if (iVar3 != 0) {
            *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
            *(undefined1 *)((int)unaff_r7 + 0x22) = 0x47;
            func_0x0c4c8cb8(param_1,unaff_r7[8]);
          }
        }
        else {
          *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
          *(undefined1 *)((int)unaff_r7 + 0x22) = 0x47;
          func_0x0c4c8cb8(param_1,unaff_r7[8],0);
          func_0x0c4c83f0(param_1,&UNK_0c693b35,4,unaff_r6);
          func_0x0c4c83f0(param_1,&UNK_0c693c95,0,unaff_r6);
        }
      }
      else {
        func_0x0c4c83f0(param_1,&UNK_0c693dad,4,unaff_r6);
      }
      iVar3 = func_0x0c4c9448(param_1,0,0x10);
      unaff_r7[9] = iVar3;
      iVar1 = func_0x0c4c9448(param_1,0,0x11);
      iVar4 = iVar4 + iVar3 + iVar1;
      if (iVar4 < 0x78) {
        iVar4 = 0x78;
      }
      unaff_r7[9] = iVar1;
      func_0x0c4c80e8(param_1,iVar4);
      uVar5 = func_0x0c4c8d58(param_1,0);
      func_0x0c4c83f8(uVar5,0);
      FUN_0c9884ec(uVar5,0x2cbac560);
      func_0x0c4c8628(uVar5,0x30);
      func_0x0c4c8ef0(uVar5,param_1,8,0xfffffff4);
      if (unaff_r7[2] != 0) {
        func_0x0c4c8960(uVar5,1);
      }
      iVar3 = FUN_0c5d0898(unaff_r6,0);
      if (((iVar3 != 0) || (iVar3 = FUN_0c5d0898(unaff_r6,5), iVar3 != 0)) ||
         (iVar3 = FUN_0c5d0898(unaff_r6,1), iVar3 != 0)) {
        func_0x0c4c8960(uVar5,1);
      }
      iVar3 = FUN_0c5d0898(unaff_r6,3);
      if (iVar3 != 0) {
        func_0x0c4c91b0(uVar5,1);
      }
      unaff_r11 = unaff_r11 + iVar4 + 8;
      do {
        iVar4 = param_3;
        unaff_r10 = unaff_r10 + 1;
        param_3 = iVar4 + 0x34;
        if (*(ushort *)unaff_r7[3] <= unaff_r10) {
          func_0x0c4c8558(*unaff_r7);
          FUN_0c130d20(6,0x2cbf5928,0x2cbb23e4,0x2cd41c40);
          return unaff_r7[4];
        }
        unaff_r6 = iVar4 + 0x2c;
        uVar2 = FUN_0c5d0898(unaff_r6,0);
        if ((unaff_r7[5] != 1) || (iVar3 = FUN_0c5d0898(unaff_r6,3), iVar3 != 0)) {
          uVar2 = (uVar2 ^ 1) & 0xff;
        }
        FUN_0c130d20(6,0x2cbf5954,0x2cbb23e4,0x2cd41c40);
      } while (uVar2 == 0);
      param_1 = FUN_0c408514(unaff_r7[4]);
      func_0x0c4c9560(param_1,0,0x90000);
      func_0x0c4c8420(param_1,0x148);
      func_0x0c4c80e8(param_1,0x200007d1);
      func_0x0c4c80a0(param_1,0x10,0);
      func_0x0c4c93c0(param_1,0x10,0);
      iVar3 = FUN_0c5d0898(unaff_r6,1);
      if ((iVar3 == 0) && (iVar3 = FUN_0c5d0898(unaff_r6,5), iVar3 == 0)) break;
      if (*(char *)(iVar4 + 0x2d) == '\x11') {
        FUN_0c408560(param_1,0x2cbf596c,param_3);
      }
      else {
        FUN_0c408560(param_1,0x2cba5b7c,param_3);
      }
      unaff_r7[2] = 0;
    }
    in_ZR = *(char *)(iVar4 + 0x2d) == '\x11';
    param_4 = 0;
    unaff_r4 = param_1;
    unaff_r8 = param_3;
  } while( true );
}


