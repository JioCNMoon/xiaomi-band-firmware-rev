//  @ 0xc27dfec  (thumb)

undefined4 FUN_0c27dfec(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  uint uVar6;
  int unaff_r5;
  int iVar7;
  int unaff_r7;
  int iVar8;
  char in_ZR;
  
  if ((in_ZR == '\0') || (param_3 >> 0x18 != 1)) {
    if (unaff_r4 == 0) {
      return 0;
    }
    iVar8 = 0;
  }
  else {
    uVar6 = ((param_3 << 0x10) >> 0x18) * 100;
    if ((300 < uVar6) && (uRam200cdea4 < uVar6)) {
      iRam200cde14 = ((uVar6 - uRam200cdea4) * 500) / 0x4b0 + iRam200cde14;
      func_0x0c06b0e8(param_1,0x2c6be671,0x2c6be566,0x2c6c028b);
    }
    iVar8 = 100;
    uRam200cdea4 = uVar6;
  }
  if (iRam200cde08 != 0) {
    func_0x0c1dbae8();
    *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  iVar7 = iRam200cde14;
  if (iRam200cde14 < 0) {
    iVar7 = -iRam200cde14;
  }
  if (iVar7 < 500) {
    if (iRam200cde18 == 0) {
      iVar3 = func_0x0c1bf09c(*(undefined4 *)(unaff_r5 + 8));
      func_0x0c2f3a00();
      func_0x0c1baf58(iVar3,0x150,0x1e0);
      func_0x0c1efff6(iVar3);
      func_0x0c1c2f4a(iVar3,0xe5,0);
      uVar4 = func_0x0c1deba0(iVar3);
      func_0x0c1e17d8(uVar4,0x2c6be68c);
      func_0x0c1bafe2(uVar4,2,0,0x8e);
      iVar5 = func_0x0c1d8cfc(iVar3);
      func_0x0c1baf58(iVar5,0xa8);
      func_0x0c1dc944(iVar5,0,0x168);
      *(undefined2 *)(iVar5 + 0x24) = 0x10e;
      func_0x0c1bb38a(iVar5);
      func_0x0c1dd05c(iVar5,0,0x168);
      func_0x0c1dca2a(iVar5,0x168);
      func_0x0c1bbaba(iVar5,2);
      func_0x0c1c300a(iVar5,0xc,0);
      func_0x0c1c302a(iVar5,0x33,0);
      func_0x0c1c301a(iVar5,0xff277af7,0);
      func_0x0c1c302a(iVar5,0xff,0x20000);
      func_0x0c1c301a(iVar5,0xff277af7,0x20000);
      func_0x0c434f00(iVar5,0);
      func_0x0c1c2f4a(iVar5,0,0x30000);
      func_0x0c1efff6(iVar5);
      func_0x0c1bafe2(iVar5,2,0,0x82);
      uVar4 = func_0x0c1debbc(iVar3);
      func_0x0c2eee14(uVar4,0x200cbaac,0xff,0);
      func_0x0c1b913a(uVar4,0x17c);
      func_0x0c1c308a(uVar4,2,0);
      func_0x0c1bafe2(uVar4,2,0,0x13b);
      FUN_0c27df04(iVar3,0,0xff);
      iRam200cde18 = iVar3;
    }
    iVar3 = func_0x0c1c073c(iRam200cde18,1);
    if (iVar7 < 0x33) {
      uVar6 = 0x168;
    }
    else {
      uVar2 = func_0x0c1d8286(iVar7 + -0x32,0,500,0x168);
      uVar6 = (uint)uVar2;
    }
    if (iVar8 != 0) {
      func_0x0c1d9218(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 8) = 0xc2fa275;
      *(int *)(unaff_r7 + 0x30) = iVar8;
      *(undefined2 *)(unaff_r7 + 0x44) = 1;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      sVar1 = *(short *)(iVar3 + 0x2e);
      *(int *)(unaff_r7 + 0x24) = (int)sVar1;
      *(int *)(unaff_r7 + 0x28) = (int)sVar1;
      *(int *)(unaff_r7 + 4) = iVar3;
      *(uint *)(unaff_r7 + 0x2c) = uVar6;
      func_0x0c1dbb58(unaff_r7 + 4);
      return 1;
    }
    func_0x0c1dca2a(iVar3,(int)(short)uVar6);
    func_0x0c1d8710(iVar3,0xc2fa275);
  }
  else {
    func_0x0c3dc540(0x2c69a799);
  }
  return 1;
}


