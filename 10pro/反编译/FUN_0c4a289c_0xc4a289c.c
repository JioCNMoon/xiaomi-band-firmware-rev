// FUN_0c4a289c @ 0xc4a289c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a289c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint unaff_r9;
  undefined4 uVar5;
  undefined4 *unaff_r11;
  
  uVar4 = (uint)*(ushort *)(*(int *)(unaff_r7 + 4) + unaff_r4);
  uVar1 = -(unaff_r7 + 8);
  param_3 = param_3 >> 0x11;
  *(uint *)uVar1 = uVar1;
  *(uint *)(uVar1 + 4) = param_3;
LAB_0c4a28b0:
  *(undefined2 *)(unaff_r7 + 0x10) = 0x84ff;
  uVar5 = *(undefined4 *)(uVar4 + 0x54);
  *(undefined1 *)(unaff_r7 + 0x12) = 0xd;
  func_0x0c4c8cb8(uVar5,*(undefined4 *)(unaff_r7 + 0x10),0);
  func_0x0c4c83f8(uVar5,0xff,0);
  uVar5 = 0x2cbac900;
  do {
    FUN_0c9884ec(*(undefined4 *)(uVar4 + 0x58),uVar5);
    func_0x0c4c8ef0(*(undefined4 *)(uVar4 + 0x58),*(undefined4 *)(uVar4 + 0x54),1,0x15a);
    while( true ) {
      if (param_3 == 0) {
        func_0x0c4c8ef0(*(undefined4 *)(uVar4 + 0x54),*unaff_r8,0xe,0);
      }
      else {
        func_0x0c4c8ef0(*(undefined4 *)(uVar4 + 0x54),param_3,0xe,0);
      }
      param_3 = *(uint *)(uVar4 + 0x54);
      do {
        uVar4 = unaff_r9;
        unaff_r9 = *(uint *)(uVar4 + 4);
        if (uVar4 == uVar1) {
          FUN_0c4a1420(*(int *)(unaff_r7 + 8) * 0x80 + 0x148);
          return;
        }
      } while (*(char *)(uVar4 + 0x51) == '\0');
      if (*(int *)(uVar4 + 0x54) != 0) {
        func_0x0c4c8de8();
        *(undefined4 *)(uVar4 + 0x54) = 0;
        *(undefined4 *)(uVar4 + 0x58) = 0;
        *(undefined4 *)(uVar4 + 0x5c) = 0;
      }
      FUN_0c2e8f98(uVar4 + 9);
      FUN_0c130d20(6,0x2cbac534,0x2cba5818,0x2cd25554);
      uVar5 = FUN_0c408514(*unaff_r11);
      *(undefined4 *)(uVar4 + 0x54) = uVar5;
      func_0x0c4c8628(uVar5,0x1a2,0x78);
      FUN_0c3ff898(*(undefined4 *)(uVar4 + 0x54),_FUN_0c4a289c,0xff,0x90000);
      FUN_0c408560(*(undefined4 *)(uVar4 + 0x54),uRam0c4a28a0,uVar4 + 0xf);
      func_0x0c4c9188(*(undefined4 *)(*(int *)(uVar4 + 0x54) + 0x34),1,0x18,0x1c);
      FUN_0c48c188(*(undefined4 *)(uVar4 + 0x54),0xeb);
      func_0x0c4c9570(*(undefined4 *)(uVar4 + 0x54),&UNK_0c56427d);
      func_0x0c4c83f0(*(undefined4 *)(uVar4 + 0x54),&UNK_0c56427d,7,uVar4);
      func_0x0c4c91b0(*(undefined4 *)(uVar4 + 0x54),1);
      iVar2 = *(int *)(uVar4 + 0x58);
      if (iVar2 == 0) {
        uVar5 = *(undefined4 *)(uVar4 + 0x54);
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        uVar5 = FUN_0c988474(uVar5);
        uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
        *(undefined4 *)(uVar4 + 0x58) = uVar5;
        func_0x0c4c83f8(uVar5,uVar3);
        func_0x0c4c8628(*(undefined4 *)(uVar4 + 0x58),0x30);
        iVar2 = *(int *)(uVar4 + 0x58);
      }
      func_0x0c4c9570(iVar2,&UNK_0c562f25);
      func_0x0c4c83f0(*(undefined4 *)(uVar4 + 0x58),&UNK_0c562f25,7,uVar4);
      func_0x0c4c91b0(*(undefined4 *)(uVar4 + 0x58),1);
      if (*(int *)(uVar4 + 0x5c) != 0) {
        func_0x0c4c8960(*(int *)(uVar4 + 0x5c),1);
        isPrototypeOf(*(undefined4 *)(uVar4 + 0x5c));
      }
      if (*(char *)(uVar4 + 0x50) == '\x02') goto LAB_0c4a28b0;
      if (*(char *)(uVar4 + 0x50) != '\x01') break;
      func_0x0c4c8960(*(undefined4 *)(uVar4 + 0x58));
      iVar2 = *(int *)(uVar4 + 0x5c);
      if (iVar2 == 0) {
        iVar2 = lineNumber(*(undefined4 *)(uVar4 + 0x54));
        *(int *)(uVar4 + 0x5c) = iVar2;
      }
      func_0x0c4c91b0(iVar2,1);
      hasOwnProperty(*(undefined4 *)(uVar4 + 0x5c));
      func_0x0c4c7d08(*(undefined4 *)(uVar4 + 0x5c),0x99,0);
      iVar2 = *(int *)(uVar4 + 0x5c);
      if (*(int *)(iVar2 + 0x44) != 0) {
        func_0x0c4c81b8(iVar2,0x2400 / *(int *)(iVar2 + 0x44));
        iVar2 = *(int *)(uVar4 + 0x5c);
      }
      func_0x0c4c8ef0(iVar2,*(undefined4 *)(uVar4 + 0x54),1,0x15a);
    }
    *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
    uVar5 = *(undefined4 *)(uVar4 + 0x54);
    *(undefined1 *)(unaff_r7 + 0x12) = 0x22;
    func_0x0c4c8cb8(uVar5,*(undefined4 *)(unaff_r7 + 0x10),0);
    func_0x0c4c83f8(uVar5,0xff,0);
    uVar5 = 0x2cbac560;
  } while( true );
}


