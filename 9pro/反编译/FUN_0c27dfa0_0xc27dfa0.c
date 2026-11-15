//  @ 0xc27dfa0  (thumb)

undefined1 FUN_0c27dfa0(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int aiStack_6c [8];
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  uVar5 = **(uint **)(param_1 + 0xc);
  if (uVar5 == 0xd) {
LAB_0c27e08a:
    puVar6 = (undefined4 *)0x200cdee0;
LAB_0c27e08c:
    *puVar6 = 0;
  }
  else {
    if (uVar5 < 0xe) {
      if (uVar5 != 0xb) {
        if (uVar5 == 0xc) {
          iRam200cde14 = (*(uint **)(param_1 + 0xc))[1] + iRam200cde14;
          goto LAB_0c27e086;
        }
LAB_0c27dfbc:
        bVar10 = false;
        goto LAB_0c27dfe8;
      }
      goto LAB_0c27e08a;
    }
    if (uVar5 == 0x1000001) {
      puVar6 = (undefined4 *)0x200cdea4;
      goto LAB_0c27e08c;
    }
    if (uVar5 < 0x1000001) goto LAB_0c27dfbc;
    if (uVar5 != 0x2000003) {
      if (uVar5 < 0x2000004) {
        if ((uVar5 != 0x1000a07) && (uVar5 != 0x2000001)) {
          uVar7 = 0x1000003;
LAB_0c27dfe2:
          bVar10 = uVar5 == uVar7;
          goto LAB_0c27dfe8;
        }
      }
      else if (uVar5 != 0x2000a07) {
        uVar7 = 0x2001e09;
        goto LAB_0c27dfe2;
      }
    }
  }
LAB_0c27e086:
  bVar10 = true;
LAB_0c27dfe8:
  if (((uVar5 & 0xff) == 6) && (uVar5 >> 0x18 == 1)) {
    uVar5 = ((uVar5 << 0x10) >> 0x18) * 100;
    if ((300 < uVar5) && (uRam200cdea4 < uVar5)) {
      iRam200cde14 = ((uVar5 - uRam200cdea4) * 500) / 0x4b0 + iRam200cde14;
      func_0x0c06b0e8(6,0x2c6be671,0x2c6be566,0x2c6c028b,iRam200cde14);
    }
    iVar9 = 100;
    uRam200cdea4 = uVar5;
  }
  else {
    if (!bVar10) {
      return 0;
    }
    iVar9 = 0;
  }
  if (iRam200cde08 != 0) {
    func_0x0c1dbae8();
    *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  iVar8 = iRam200cde14;
  if (iRam200cde14 < 0) {
    iVar8 = -iRam200cde14;
  }
  if (iVar8 < 500) {
    if (iRam200cde18 == 0) {
      iVar2 = func_0x0c1bf09c(*(undefined4 *)(param_1 + 8));
      func_0x0c2f3a00();
      func_0x0c1baf58(iVar2,0x150,0x1e0);
      func_0x0c1efff6(iVar2);
      func_0x0c1c2f4a(iVar2,0xe5,0);
      uVar3 = func_0x0c1deba0(iVar2);
      func_0x0c1e17d8(uVar3,0x2c6be68c);
      func_0x0c1bafe2(uVar3,2,0,0x8e);
      iVar4 = func_0x0c1d8cfc(iVar2);
      func_0x0c1baf58(iVar4,0xa8);
      func_0x0c1dc944(iVar4,0,0x168);
      *(undefined2 *)(iVar4 + 0x24) = 0x10e;
      func_0x0c1bb38a(iVar4);
      func_0x0c1dd05c(iVar4,0,0x168);
      func_0x0c1dca2a(iVar4,0x168);
      func_0x0c1bbaba(iVar4,2);
      func_0x0c1c300a(iVar4,0xc,0);
      func_0x0c1c302a(iVar4,0x33,0);
      func_0x0c1c301a(iVar4,0xff277af7,0);
      func_0x0c1c302a(iVar4,0xff,0x20000);
      func_0x0c1c301a(iVar4,0xff277af7,0x20000);
      func_0x0c434f00(iVar4,0);
      func_0x0c1c2f4a(iVar4,0,0x30000);
      func_0x0c1efff6(iVar4);
      func_0x0c1bafe2(iVar4,2,0,0x82);
      uVar3 = func_0x0c1debbc(iVar2);
      func_0x0c2eee14(uVar3,0x200cbaac,0xff,0);
      func_0x0c1b913a(uVar3,0x17c);
      func_0x0c1c308a(uVar3,2,0);
      func_0x0c1bafe2(uVar3,2,0,0x13b);
      FUN_0c27df04(iVar2,0,0xff);
      iRam200cde18 = iVar2;
    }
    iVar2 = func_0x0c1c073c(iRam200cde18,1);
    if (iVar8 < 0x33) {
      uStack_44 = 0x168;
    }
    else {
      uVar1 = func_0x0c1d8286(iVar8 + -0x32,0,500,0x168,0);
      uStack_44 = (uint)uVar1;
    }
    if (iVar9 != 0) {
      func_0x0c1d9218(aiStack_6c);
      aiStack_6c[1] = 0xc2fa275;
      uStack_2c = 1;
      uStack_30 = 0;
      iStack_4c = (int)*(short *)(iVar2 + 0x2e);
      aiStack_6c[0] = iVar2;
      iStack_48 = iStack_4c;
      iStack_40 = iVar9;
      func_0x0c1dbb58(aiStack_6c);
      return 1;
    }
    func_0x0c1dca2a(iVar2,(int)(short)uStack_44);
    func_0x0c1d8710(iVar2,0xc2fa275);
  }
  else {
    func_0x0c3dc540(0x2c69a799);
  }
  return 1;
}


