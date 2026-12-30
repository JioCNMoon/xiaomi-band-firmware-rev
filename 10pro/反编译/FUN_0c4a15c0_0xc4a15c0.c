// FUN_0c4a15c0 @ 0xc4a15c0  (thumb)

void FUN_0c4a15c0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    if (param_4 == 1) {
      if (param_1 == 0) {
        uVar1 = lineNumber(*(undefined4 *)(unaff_r4 + 0x54));
        *(undefined4 *)(unaff_r4 + 0x5c) = uVar1;
      }
      func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x58),1);
      func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x5c),1);
      hasOwnProperty(*(undefined4 *)(unaff_r4 + 0x5c));
      func_0x0c4c7d08(*(undefined4 *)(unaff_r4 + 0x5c),0x99,0);
      iVar2 = *(int *)(unaff_r4 + 0x5c);
      if (*(int *)(iVar2 + 0x44) != 0) {
        func_0x0c4c81b8(iVar2,0x2400 / *(int *)(iVar2 + 0x44));
        iVar2 = *(int *)(unaff_r4 + 0x5c);
      }
      func_0x0c4c8ef0(iVar2,*(undefined4 *)(unaff_r4 + 0x54),1,0x15a);
      func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x54),1);
      if (unaff_r10 == 0) goto LAB_0c4a1612;
LAB_0c4a1508:
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x54),unaff_r10,0xe,0);
    }
    else {
      if (param_1 != 0) {
        func_0x0c4c8960(param_1,1);
        isPrototypeOf(*(undefined4 *)(unaff_r4 + 0x5c));
      }
      if (*(int *)(unaff_r4 + 0x58) != 0) {
        func_0x0c4c91b0(*(int *)(unaff_r4 + 0x58),1);
      }
      uVar1 = *(undefined4 *)(unaff_r4 + 0x54);
      *(undefined1 *)(unaff_r7 + 6) = 0x22;
      *(undefined2 *)(unaff_r7 + 4) = 0x2222;
      func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c83f8(uVar1,0xff,0);
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x54),1,0x15a);
      func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x54),1);
      if (unaff_r10 != 0) goto LAB_0c4a1508;
LAB_0c4a1612:
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x54),*unaff_r9,0xe,unaff_r10);
    }
    unaff_r10 = *(int *)(unaff_r4 + 0x54);
    do {
      unaff_r4 = unaff_r11;
      unaff_r11 = *(int *)(unaff_r4 + 4);
      if (unaff_r4 == unaff_r8) {
        return;
      }
    } while (*(char *)(unaff_r4 + 0x51) != '\0');
    FUN_0c2e8f98(unaff_r4 + 9);
    FUN_0c130d20(6,0x2cbac534,0x2cba5818,0x2cd254d4);
    if (*(int *)(unaff_r4 + 0x54) != 0) {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x54),1);
      if (*(int *)(unaff_r4 + 0x54) != 0) {
        func_0x0c4c8de8();
        *(undefined4 *)(unaff_r4 + 0x58) = 0;
        *(undefined4 *)(unaff_r4 + 0x5c) = 0;
        *(undefined4 *)(unaff_r4 + 0x54) = 0;
      }
    }
    uVar1 = FUN_0c408514(uRam20112d90);
    *(undefined4 *)(unaff_r4 + 0x54) = uVar1;
    func_0x0c4c8628(uVar1,0x1a2,0x78);
    FUN_0c3ff898(*(undefined4 *)(unaff_r4 + 0x54),0x2010cf28,0xff,0x90000);
    FUN_0c408560(*(undefined4 *)(unaff_r4 + 0x54),0x2cba5b2c,unaff_r4 + 0xf);
    func_0x0c4c83f0(*(undefined4 *)(unaff_r4 + 0x54),&UNK_0c564339,7,unaff_r4);
    FUN_0c48c188(*(undefined4 *)(unaff_r4 + 0x54),0xeb);
    if (*(int *)(unaff_r4 + 0x58) == 0) {
      uVar1 = FUN_0c988474(*(undefined4 *)(unaff_r4 + 0x54));
      *(undefined4 *)(unaff_r4 + 0x58) = uVar1;
      func_0x0c4c83f8(uVar1,0,0);
      FUN_0c9884ec(*(undefined4 *)(unaff_r4 + 0x58),0x2cbac560);
      func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x58),0x30);
      func_0x0c4c83f0(*(undefined4 *)(unaff_r4 + 0x58),&UNK_0c564339,7,unaff_r4);
    }
    param_4 = (uint)*(byte *)(unaff_r4 + 0x50);
    param_1 = *(int *)(unaff_r4 + 0x5c);
  } while( true );
}


