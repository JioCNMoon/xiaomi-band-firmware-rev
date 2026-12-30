// FUN_0c5d4350 @ 0xc5d4350  (thumb)

undefined4 FUN_0c5d4350(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  ushort unaff_r10;
  int unaff_r11;
  
  do {
    *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
    *(undefined1 *)((int)unaff_r7 + 0x22) = 0x47;
    func_0x0c4c8cb8(unaff_r4,unaff_r7[8]);
    do {
      while( true ) {
        while( true ) {
          iVar1 = func_0x0c4c9448(unaff_r4,0,0x10);
          unaff_r7[9] = iVar1;
          iVar2 = func_0x0c4c9448(unaff_r4,0,0x11);
          iVar1 = unaff_r5 + iVar1 + iVar2;
          if (iVar1 < 0x78) {
            iVar1 = 0x78;
          }
          unaff_r7[9] = iVar2;
          func_0x0c4c80e8(unaff_r4,iVar1);
          uVar3 = func_0x0c4c8d58(unaff_r4,0);
          func_0x0c4c83f8(uVar3,0);
          FUN_0c9884ec(uVar3,0x2cbac560);
          func_0x0c4c8628(uVar3,0x30);
          func_0x0c4c8ef0(uVar3,unaff_r4,8,0xfffffff4);
          if (unaff_r7[2] != 0) {
            func_0x0c4c8960(uVar3,1);
          }
          iVar2 = FUN_0c5d0898(unaff_r6,0);
          if (((iVar2 != 0) || (iVar2 = FUN_0c5d0898(unaff_r6,5), iVar2 != 0)) ||
             (iVar2 = FUN_0c5d0898(unaff_r6,1), iVar2 != 0)) {
            func_0x0c4c8960(uVar3,1);
          }
          iVar2 = FUN_0c5d0898(unaff_r6,3);
          if (iVar2 != 0) {
            func_0x0c4c91b0(uVar3,1);
          }
          unaff_r11 = unaff_r11 + iVar1 + 8;
          do {
            iVar1 = unaff_r8;
            unaff_r10 = unaff_r10 + 1;
            unaff_r8 = iVar1 + 0x34;
            if (*(ushort *)unaff_r7[3] <= unaff_r10) {
              func_0x0c4c8558(*unaff_r7);
              FUN_0c130d20(6,0x2cbf5928,0x2cbb23e4,0x2cd41c40);
              return unaff_r7[4];
            }
            unaff_r6 = iVar1 + 0x2c;
            uVar4 = FUN_0c5d0898(unaff_r6,0);
            if ((unaff_r7[5] != 1) || (iVar2 = FUN_0c5d0898(unaff_r6,3), iVar2 != 0)) {
              uVar4 = (uVar4 ^ 1) & 0xff;
            }
            FUN_0c130d20(6,0x2cbf5954,0x2cbb23e4,0x2cd41c40);
          } while (uVar4 == 0);
          unaff_r4 = FUN_0c408514(unaff_r7[4]);
          func_0x0c4c9560(unaff_r4,0,0x90000);
          func_0x0c4c8420(unaff_r4,0x148);
          func_0x0c4c80e8(unaff_r4,0x200007d1);
          func_0x0c4c80a0(unaff_r4,0x10,0);
          func_0x0c4c93c0(unaff_r4,0x10,0);
          iVar2 = FUN_0c5d0898(unaff_r6,1);
          if ((iVar2 == 0) && (iVar2 = FUN_0c5d0898(unaff_r6,5), iVar2 == 0)) {
            if (*(char *)(iVar1 + 0x2d) == '\x11') {
              FUN_0c408560(unaff_r4,0x2cbf596c,unaff_r8,0);
            }
            else {
              FUN_0c408560(unaff_r4,0x2cba5b7c,unaff_r8,0);
            }
            iVar1 = FUN_0c5d0898(unaff_r6,4);
            if (iVar1 != 0) {
              uVar3 = FUN_0c408c60(unaff_r4);
              *(undefined2 *)(unaff_r7 + 7) = 0xffff;
              *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
              func_0x0c4c85c8(uVar3,unaff_r7[7],0);
              func_0x0c4c7d08(uVar3,0xff,0);
            }
            unaff_r7[2] = 0xd;
          }
          else {
            if (*(char *)(iVar1 + 0x2d) == '\x11') {
              FUN_0c408560(unaff_r4,0x2cbf596c,unaff_r8);
            }
            else {
              FUN_0c408560(unaff_r4,0x2cba5b7c,unaff_r8);
            }
            unaff_r7[2] = 0;
          }
          iVar1 = FUN_0c408ad0(unaff_r4);
          if (iVar1 != 0) {
            func_0x0c4c8420(iVar1,0xe9);
          }
          unaff_r5 = FUN_0c408ae0(unaff_r4);
          if (unaff_r5 != 0) {
            func_0x0c4c8d78(unaff_r5,0x90,0);
            iVar1 = FUN_0c5d0898(unaff_r6,3);
            if (((iVar1 == 0) && (iVar1 = FUN_0c5d0898(unaff_r6,2), iVar1 == 0)) &&
               (iVar1 = FUN_0c5d0898(unaff_r6,4), iVar1 == 0)) {
              uVar3 = 0xe4;
            }
            else {
              uVar3 = 0xae;
            }
            *(undefined4 *)(unaff_r4 + 0x44) = uVar3;
            FUN_0c408ce0(unaff_r4,1);
            func_0x0c4c8090(unaff_r5);
            FUN_0c988364(unaff_r5,unaff_r7 + 10);
            unaff_r5 = unaff_r7[0xb];
          }
          func_0x0c4c9188(unaff_r4,2,0,unaff_r11);
          iVar1 = FUN_0c5d0898(unaff_r6,1);
          if (iVar1 == 0) break;
          func_0x0c4c83f0(unaff_r4,&UNK_0c693dad,4,unaff_r6);
        }
        uVar3 = FUN_0c5d0898(unaff_r6,5);
        unaff_r7[1] = uVar3;
        iVar1 = FUN_0c5d0898(unaff_r6,4);
        if (unaff_r7[1] == 0) break;
        *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
        *(undefined1 *)((int)unaff_r7 + 0x22) = 0x47;
        func_0x0c4c8cb8(unaff_r4,unaff_r7[8],0);
        func_0x0c4c83f0(unaff_r4,&UNK_0c693b35,4,unaff_r6);
        func_0x0c4c83f0(unaff_r4,&UNK_0c693c95,0,unaff_r6);
      }
    } while (iVar1 == 0);
  } while( true );
}


