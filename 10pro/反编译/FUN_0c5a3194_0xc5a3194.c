// FUN_0c5a3194 @ 0xc5a3194  (thumb)

void FUN_0c5a3194(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  int unaff_r9;
  int *unaff_r11;
  
  do {
    *(int *)(unaff_r7 + 0x34) = -(param_3 >> 1) + 0x97;
    *(int *)(unaff_r7 + 0x30) = param_4 + -(param_3 >> 1);
    while( true ) {
      iVar3 = *(int *)(unaff_r7 + 0x10);
      uVar1 = func_0x0c4c8f30(*(undefined4 *)(*unaff_r11 + iVar3 * 4));
      func_0x0c4c8e78(uVar1,unaff_r5,0);
      func_0x0c4c8d60(uVar1,0x2cbbd668,unaff_r9);
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
      func_0x0c4c9188(uVar1,1,0x123,*(undefined4 *)(unaff_r7 + 0x30));
      uVar1 = func_0x0c4c8f30(*(undefined4 *)(*unaff_r11 + iVar3 * 4));
      func_0x0c4c8e78(uVar1,unaff_r5,0);
      func_0x0c4c8d60(uVar1,0x2cbbd668,unaff_r8);
      func_0x0c4c9188(uVar1,1,0x123,*(undefined4 *)(unaff_r7 + 0x34));
      *(undefined2 *)(unaff_r7 + 0x78) = 0x263c;
      *(undefined1 *)(unaff_r7 + 0x7a) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x78),0);
      *(undefined2 *)(unaff_r7 + 0x5c) = 0x263c;
      *(undefined1 *)(unaff_r7 + 0x5e) = 0xff;
      func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x5c),0);
      iVar4 = *(int *)(unaff_r7 + 0x30);
      FUN_0c130d20(6,0x2cbe5e0c,0x2cb8d474,0x2cd3ddbc);
      iVar3 = *(int *)(unaff_r5 + 0xc);
      if ((iVar4 - iVar3 < unaff_r6) && (unaff_r6 < iVar4 + iVar3)) {
        uVar2 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 10);
        if ((int)uVar2 < unaff_r9) {
          func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x28),1,0x123);
          iVar3 = *(int *)(unaff_r5 + 0xc);
        }
        else if (unaff_r9 < (int)uVar2) {
          func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x2c),1,0x123,unaff_r6 + iVar3);
          iVar3 = *(int *)(unaff_r5 + 0xc);
        }
        else {
          func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x2c),1);
          iVar3 = *(int *)(unaff_r5 + 0xc);
        }
      }
      if ((*(int *)(unaff_r7 + 0x34) - iVar3 < unaff_r6) &&
         (unaff_r6 < *(int *)(unaff_r7 + 0x34) + iVar3)) {
        uVar2 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 10);
        if ((int)uVar2 < unaff_r8) {
          func_0x0c4c9188(uVar1,1,0x123,unaff_r6 - iVar3);
        }
        else if (unaff_r8 < (int)uVar2) {
          func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x28),1,0x123);
        }
        else {
          func_0x0c4c8960(uVar1,1);
        }
      }
      iVar3 = *unaff_r11;
      uVar1 = func_0x0c4c94c0(*(undefined4 *)(unaff_r7 + 0x1c));
      iVar5 = *(int *)(unaff_r7 + 0x18);
      iVar7 = iVar5 + 10;
      *(undefined4 *)(iVar3 + iVar7 * 4) = uVar1;
      uVar6 = *(undefined4 *)(*unaff_r11 + iVar7 * 4);
      uVar1 = Keyboard(0x2010d090);
      *(undefined2 *)(unaff_r7 + 0x58) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x5a) = 0xff;
      func_0x0c4c90d8(uVar6,uVar1,*(undefined4 *)(unaff_r7 + 0x58),0x2cbbd668);
      uVar6 = *(undefined4 *)(*unaff_r11 + iVar7 * 4);
      uVar1 = Keyboard(0x2010d090);
      *(undefined2 *)(unaff_r7 + 0x54) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x56) = 0xff;
      func_0x0c4c90d8(uVar6,uVar1,*(undefined4 *)(unaff_r7 + 0x54),0x2cbc09d8);
      uVar6 = *(undefined4 *)(*unaff_r11 + iVar7 * 4);
      uVar1 = Keyboard(0x2010d090);
      *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
      func_0x0c4c90d8(uVar6,uVar1,*(undefined4 *)(unaff_r7 + 0x50),0x2cbbd668);
      uVar8 = *(undefined4 *)(*unaff_r11 + iVar7 * 4);
      uVar1 = Keyboard(0x2010ce5c);
      *(undefined2 *)(unaff_r7 + 0x4c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
      uVar6 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,unaff_r9);
      func_0x0c4c90d8(uVar8,uVar1,*(undefined4 *)(unaff_r7 + 0x4c),uVar6);
      iVar4 = *unaff_r11;
      iVar3 = iVar4 + *(int *)(unaff_r7 + 0xc);
      *(int *)(*(int *)(iVar3 + 0x28) + 0x18) = unaff_r9;
      if (iVar5 == 0) {
        func_0x0c4c9188(*(undefined4 *)(iVar4 + 0x10),2,0,0);
      }
      else {
        func_0x0c4c8ef0(*(undefined4 *)(iVar3 + 0x10),
                        *(undefined4 *)(iVar4 + (*(int *)(unaff_r7 + 0x18) + 3) * 4),0xe,0);
      }
      iVar3 = *unaff_r11 + *(int *)(unaff_r7 + 0xc);
      func_0x0c4c8ef0(*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x10),0xe,0);
      iVar3 = iRam2011f8ec;
      if (2 < iRam2011f8ec) {
        iVar3 = 3;
      }
      if (*(uint *)(unaff_r7 + 0x18) < iVar3 - 1U) {
        uVar1 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 0x1c),0);
        Checkbox();
        func_0x0c4c8628(uVar1,0x128,1);
        *(undefined2 *)(unaff_r7 + 0x48) = 0x2626;
        *(undefined1 *)(unaff_r7 + 0x4a) = 0x26;
        func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x48),0);
        func_0x0c4c8ef0(uVar1,*(undefined4 *)(*unaff_r11 + iVar7 * 4),0xe,0);
      }
      iVar3 = iRam2011f8ec;
      iVar4 = *(int *)(unaff_r7 + 0x18) + 1;
      *(int *)(unaff_r7 + 0x18) = iVar4;
      if ((iVar3 <= iVar4) || (iVar4 == 3)) {
        uVar6 = *(undefined4 *)(unaff_r7 + 8);
        iVar3 = *unaff_r11;
        uVar1 = func_0x0c4c8d58(*(undefined4 *)(unaff_r7 + 0x1c),0);
        *(undefined4 *)(iVar3 + 0x3c) = uVar1;
        func_0x0c4c8960(*(undefined4 *)(*unaff_r11 + 0x3c),2);
        func_0x0c4c7fa0(*(undefined4 *)(*unaff_r11 + 0x3c),0x2cbde1c0);
        func_0x0c4c83f0(*(undefined4 *)(*unaff_r11 + 0x3c),&UNK_0c661455,7,uVar6);
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x3c),
                        *(undefined4 *)(*unaff_r11 + (iRam2011f8ec + 3) * 4),0xe,0);
        return;
      }
      iVar4 = *(int *)(unaff_r7 + 0x18);
      iVar3 = *unaff_r11;
      *(int *)(unaff_r7 + 0x24) = iVar4 * 0x15c + iRam2011f8f0;
      uVar1 = FUN_0c566a44(*(undefined4 *)(unaff_r7 + 0x1c));
      iVar5 = *unaff_r11 + iVar4 * 4;
      *(undefined4 *)(iVar3 + (iVar4 + 4) * 4) = uVar1;
      uVar1 = *(undefined4 *)(iVar5 + 0x10);
      iVar3 = iVar4 * 4;
      *(int *)(unaff_r7 + 0x10) = iVar4 + 4;
      *(int *)(unaff_r7 + 0xc) = iVar3;
      uVar1 = FUN_0c98a9e0(uVar1);
      *(undefined4 *)(iVar5 + 0x1c) = uVar1;
      iVar4 = iVar4 + 6;
      *(int *)(unaff_r7 + 0x2c) = iVar4 * 4;
      func_0x0c4c9160(*(undefined4 *)(*unaff_r11 + iVar4 * 4 + 4),0);
      uVar1 = *(undefined4 *)(*unaff_r11 + iVar3 + 0x10);
      uVar6 = *(undefined4 *)(*unaff_r11 + iVar3 + 0x1c);
      *(undefined2 *)(unaff_r7 + 200) = 0x2750;
      *(undefined1 *)(unaff_r7 + 0xca) = 0xff;
      FUN_0c5661ac(uVar1,uVar6,*(undefined4 *)(unaff_r7 + 200));
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + iVar3 + 0x1c),
                      *(undefined4 *)(*unaff_r11 + iVar3 + 0x10),1,0x14);
      iVar5 = iVar4 * 4;
      FUN_0c98abcc(*(undefined4 *)(*unaff_r11 + iVar5 + 4),2,0,9);
      FUN_0c98ae7c(*(undefined4 *)(*unaff_r11 + iVar5 + 4),2,0);
      FUN_0c98ae7c(*(undefined4 *)(*unaff_r11 + iVar5 + 4),1,0);
      func_0x0c4c8960(*(undefined4 *)(*unaff_r11 + iVar5 + 4),0x80000);
      func_0x0c4c83f0(*(undefined4 *)(*unaff_r11 + iVar5 + 4),&UNK_0c6614bd,0x1d,
                      *(undefined4 *)(unaff_r7 + 0x24));
      func_0x0c4c8f10(*(undefined4 *)(*unaff_r11 + iVar5 + 4),10,0x50000);
      uVar1 = *(undefined4 *)(*unaff_r11 + iVar5 + 4);
      func_0x0c4c8530(uVar1,10,0x20000);
      func_0x0c4c82d0(uVar1,10,0x20000);
      func_0x0c4c8628(*(undefined4 *)(*unaff_r11 + iVar5 + 4),0x104,0x8c);
      uVar1 = *(undefined4 *)(*unaff_r11 + iVar5 + 4);
      *(undefined2 *)(unaff_r7 + 0x88) = 0x2750;
      *(undefined1 *)(unaff_r7 + 0x8a) = 0xff;
      uVar1 = FUN_0c98e00c(uVar1,*(undefined4 *)(unaff_r7 + 0x88),1);
      unaff_r9 = 0;
      iVar3 = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar1;
      FUN_0c98aad8(*(undefined4 *)(iVar3 + iVar5 + 4),0x618);
      unaff_r8 = 1000;
      iVar3 = 0;
      *(int *)(unaff_r7 + 4) = iVar4;
      do {
        iVar4 = 0;
        *(int *)(unaff_r7 + 0x20) = iVar3 << 3;
        *(int *)(unaff_r7 + 0x34) = iVar3;
        do {
          uVar2 = 0;
          iVar3 = *(int *)(unaff_r7 + 0x20);
          iVar5 = *(int *)(unaff_r7 + 0x24);
          *(int *)(unaff_r7 + 0x28) = iVar4;
          do {
            iVar7 = uVar2 + iVar4 * 0x20;
            if ((int)((*(uint *)(iVar5 + (iVar3 + iVar4 + 6) * 4 + 4) >> (uVar2 & 0xff)) << 0x1f) <
                0) {
              FUN_0c98e298(*(undefined4 *)(*unaff_r11 + *(int *)(unaff_r7 + 0x2c) + 4),
                           *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),iVar7);
              if (iVar7 <= unaff_r8) {
                unaff_r8 = iVar7;
              }
              if (unaff_r9 < iVar7) {
                unaff_r9 = iVar7;
              }
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 != 0x20);
          iVar4 = *(int *)(unaff_r7 + 0x28) + 1;
        } while (iVar4 != 8);
        iVar3 = *(int *)(unaff_r7 + 0x34) + 1;
      } while (iVar3 != 10);
      iVar5 = *(int *)(unaff_r7 + 4);
      uVar2 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 10);
      iVar3 = unaff_r8;
      iVar4 = unaff_r9;
      if (*(int *)(unaff_r7 + 0x14) == 1) {
        if ((int)uVar2 < unaff_r8) {
          iVar3 = uVar2 - 5;
        }
      }
      else if (unaff_r9 < (int)uVar2) {
        iVar4 = uVar2 + 5;
      }
      FUN_0c130d20(6,0x2cbe5df0,0x2cb8d474,0x2cd3ddbc);
      FUN_0c98abcc(*(undefined4 *)(*unaff_r11 + iVar5 * 4 + 4),1,iVar3,iVar4);
      FUN_0c98ad0c(*(undefined4 *)(*unaff_r11 + iVar5 * 4 + 4),0);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(*unaff_r11 + iVar5 * 4),0);
      func_0x0c4c7fa0(uVar1,0x2cbe10f4);
      func_0x0c4c9188(uVar1,1,0xb,0x10);
      uVar1 = *(undefined4 *)(*unaff_r11 + iVar5 * 4);
      *(int *)(unaff_r7 + 0x10) = iVar5;
      uVar1 = func_0x0c4c8d58(uVar1,0);
      func_0x0c4c7fa0(uVar1,0x2cbe10f4);
      func_0x0c4c9188(uVar1,1,0x11e,0x10);
      unaff_r5 = Keyboard(0x2010ce38);
      *(undefined2 *)(unaff_r7 + 0x74) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x76) = 0xff;
      iVar5 = (int)((iVar4 - (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 10)) * 0x82) /
              (iVar4 - iVar3) + 0x15;
      uVar1 = *(undefined4 *)(*unaff_r11 + *(int *)(unaff_r7 + 0x10) * 4);
      unaff_r6 = iVar5 - *(int *)(unaff_r5 + 0xc) / 2;
      *(int *)(unaff_r7 + 0x30) = iVar5;
      *(int *)(unaff_r7 + 0x34) = iVar4 - iVar3;
      uVar1 = func_0x0c4c81e0(uVar1,0);
      func_0x0c4c8628(uVar1,0x10c,2);
      func_0x0c4c8770(uVar1,1,0);
      func_0x0c4c7b10(uVar1,*(undefined4 *)(unaff_r7 + 0x74),0);
      func_0x0c4c9188(uVar1,1,0x10,*(undefined4 *)(unaff_r7 + 0x30));
      uVar1 = func_0x0c4c8f30(*(undefined4 *)(*unaff_r11 + *(int *)(unaff_r7 + 0x10) * 4));
      *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
      func_0x0c4c8e78(uVar1,unaff_r5,0);
      func_0x0c4c8d60(uVar1,0x2cbbd668,*(undefined1 *)(*(int *)(unaff_r7 + 0x24) + 10));
      func_0x0c4c9188(uVar1,1,0x123,unaff_r6);
      *(undefined2 *)(unaff_r7 + 0x80) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x82) = 0x99;
      func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x80),0);
      if (*(int *)(unaff_r7 + 0x14) != 1) break;
      iVar3 = -(*(int *)(unaff_r5 + 0xc) / 2);
      *(int *)(unaff_r7 + 0x30) = iVar3 + 0x15;
      *(int *)(unaff_r7 + 0x34) =
           ((iVar4 - unaff_r8) * 0x82) / *(int *)(unaff_r7 + 0x34) + 0x15 + iVar3;
    }
    param_4 = ((iVar4 - unaff_r9) * 0x82) / *(int *)(unaff_r7 + 0x34) + 0x15;
    param_3 = *(int *)(unaff_r5 + 0xc) - (*(int *)(unaff_r5 + 0xc) >> 0x1f);
  } while( true );
}


