//  @ 0xc27bcf8  (thumb)

void FUN_0c27bcf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  int iVar6;
  int unaff_r7;
  int iVar7;
  short unaff_r11;
  undefined4 uStack00000008;
  
  uStack00000008 = param_4;
  func_0x0c06b0e8(param_1,0x2c6b0f16,0x2c6bf31a,0x2c6c0207);
  uVar2 = func_0x0c1baf34();
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  do {
    if ((uint)*(byte *)(*(int *)(unaff_r7 + 0x1c) + 8) <= (uint)*(byte *)(unaff_r7 + 0x14)) {
      func_0x0c1c2efa();
      return;
    }
    iVar7 = *(int *)(unaff_r7 + 0x1c) + 0xc;
    iVar6 = (uint)*(byte *)(unaff_r7 + 0x14) * 0xc;
    iVar3 = FUN_0c27ab48(*(undefined1 *)(iVar7 + iVar6));
    *(int *)(unaff_r7 + 8) = iVar3;
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6bd80d,0x2c6bf31a,0x2c6bff6e);
LAB_0c27bd60:
      func_0x0c06b0e8(3,0x2c6bd825,0x2c6bf31a,0x2c6c02d9);
    }
    else {
      iVar3 = func_0x0c2f3b20(0x200ba28c);
      sVar1 = *(short *)(iVar3 + 8);
      *(int *)(unaff_r7 + 0x10) = iVar3;
      *(int *)(unaff_r7 + 4) = (int)sVar1;
      iVar3 = func_0x0c258772();
      func_0x0c1baf58(iVar3,0x2064,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c1bbaba(iVar3,0x10);
      *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      func_0x0c4349c0(unaff_r7 + 0xac,0,0x3c);
      uVar5 = *(ushort *)(iVar7 + iVar6 + 2) / 0x3c;
      *(uint *)(unaff_r7 + 4) = uVar5;
      uVar2 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar5);
      func_0x0c068350(unaff_r7 + 0xa8,0x40,uVar2,*(undefined4 *)(unaff_r7 + 4));
      uVar2 = func_0x0c1debbc(iVar3);
      func_0x0c1b913a();
      func_0x0c1e44d8(uVar2,3);
      func_0x0c1e3e08(uVar2,unaff_r7 + 0xa8);
      func_0x0c2eee14(uVar2,0x200c90b8,0x99,0);
      uVar4 = func_0x0c1debbc(iVar3);
      func_0x0c1e3e08(uVar4,*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc));
      func_0x0c1b913a(uVar4,(int)(short)(0x130 - unaff_r11));
      func_0x0c1e44d8(uVar4,3);
      func_0x0c2eee14(uVar4,0x200ba28c,0xe5,0);
      if (*(int *)(unaff_r7 + 0xc) == 1) {
        func_0x0c1c308a(uVar2,1,0);
        func_0x0c1bafe2(uVar2,7,0,0);
        func_0x0c1bafe2(uVar4,8,0,0);
        if (cRam200c9008 == '\t') {
          func_0x0c1b916c(uVar4,(int)(short)(*(short *)(*(int *)(unaff_r7 + 0x10) + 8) -
                                            (short)*(char *)(*(int *)(unaff_r7 + 0x10) + 0xd)));
        }
      }
      else {
        func_0x0c1c308a(uVar2,3,0);
        func_0x0c1bafe2(uVar2,8,0,0);
        func_0x0c1bafe2(uVar4,7,0,0);
      }
      if (iVar3 == 0) goto LAB_0c27bd60;
      func_0x0c1bafe2(iVar3,1,0,*(undefined4 *)(unaff_r7 + 0x18));
      sVar1 = func_0x0c1ba65a(iVar3,0);
      *(int *)(unaff_r7 + 0x18) = (int)(short)(sVar1 + 8 + (short)*(undefined4 *)(unaff_r7 + 0x18));
    }
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  } while( true );
}


