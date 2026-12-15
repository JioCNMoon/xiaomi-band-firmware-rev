// FUN_0cb20dd0 @ 0xcb20dd0  (thumb)

int FUN_0cb20dd0(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iStack_40;
  undefined4 *apuStack_3c [2];
  uint uStack_34;
  
  *(undefined4 *)(unaff_r5 + param_4) = 0x14;
  uStack_34 = unaff_r4 >> (unaff_r7 & 0x1f) | unaff_r4 << 0x20 - (unaff_r7 & 0x1f);
  uVar11 = 0x14;
  uVar10 = param_2;
  FUN_0cb2a138(0x2cd143c8,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x783,param_2,0x14);
  if (cRam20149fcc != '\0') {
    uVar11 = (uint)bRam00000015;
    FUN_0cb2a138(0x2cd15114,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x786,uRam00000014,uVar11);
    cRam20149fcc = '\0';
    uRam20149f80 = param_2;
    uVar8 = FUN_0cb1dbfc();
    func_0x0cbbb510(uVar8,0,0x800);
    func_0x0cbbb388(uVar8,0x14,param_2);
    iVar2 = FUN_0cb38c72(0x1a);
    uRam20149f7c = iVar2 + 10;
    uVar10 = uRam20149f7c;
    FUN_0cb2a138(0x2cd15148,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x78c,uRam20149f7c);
    if (uRam20149f7c != uRam20149f80) {
      return 0;
    }
  }
  if (uRam20149f80 < uRam20149f7c) {
    FUN_0cb2a138(0x2cd15174,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x796,uVar10,uVar11);
    iVar2 = FUN_0cb1dbfc();
    func_0x0cbbb388(uRam20149f80 + iVar2,0x14,param_2);
    FUN_0cb2a138(0x2cd151a4,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x798,iVar2);
    FUN_0cb2a138(0x2cd151cc,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x799,0x14);
    uRam20149f80 = param_2 + uRam20149f80;
    uVar10 = uRam20149f80;
    FUN_0cb2a138(0x2cd151f0,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x79b,uRam20149f80);
    if (uRam20149f80 < uRam20149f7c) {
      FUN_0cb2a138(0x2cd1521c,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x79d,uVar10);
      return 0;
    }
  }
  FUN_0cb2a138(0x2cd15248,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7a2,uVar10,uVar11);
  iVar2 = FUN_0cb1dbfc();
  FUN_0cb2a138(0x2cd15274,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7a5,iVar2 + 10);
  apuStack_3c[0] = (undefined4 *)0x0;
  iVar3 = FUN_0cb21a9c(iVar2 + 10,0x2c,apuStack_3c);
  FUN_0cb2a138(0x2cd1529c,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7a8,iVar3);
  uVar8 = apuStack_3c[0][3];
  FUN_0cb2a138(0x2cd152c8,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7ab,uVar8);
  uVar9 = apuStack_3c[0][4];
  FUN_0cb2a138(0x2cd152f8,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7ad,uVar9);
  FUN_0cb2bcc2(&UNK_0c61c131);
  iVar4 = FUN_0cb20aac(uVar8,uVar9);
  if (iVar4 == 0) {
    iVar2 = 0x34;
  }
  else {
    iVar4 = FUN_0cb1dc04();
    func_0x0cbbb510(iVar4,0,0x400);
    puVar1 = apuStack_3c[0];
    iStack_40 = 0x400;
    iVar5 = func_0x0cbbb1f8(*apuStack_3c[0]);
    iVar6 = func_0x0cbbb1f8(puVar1[1]);
    iVar7 = func_0x0cbbb1f8(puVar1[2]);
    iVar7 = iVar5 + iVar6 + iVar7;
    iVar5 = iVar7 + 3;
    FUN_0cb2a138(0x2cd15328,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7bc,iVar5);
    iVar7 = iVar7 + 0xd;
    func_0x0cbbb388(iVar4,iVar2,iVar7);
    iVar2 = FUN_0cb20b88(uVar8,iVar4 + iVar7,&iStack_40);
    if (iVar2 == 0) {
      FUN_0cb2a138(0x2cd1535c,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7c6,iStack_40,iVar4 + iVar7);
      FUN_0cb38c88(iVar4 + 6,iStack_40 + iVar5);
      FUN_0cb2a138(0x2cd15388,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7c9,iVar4 + 10);
      FUN_0cb1fb90(iVar4,iStack_40 + iVar7);
    }
  }
  if (apuStack_3c[0] != (undefined4 *)0x0) {
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      if (apuStack_3c[0][iVar4] != 0) {
        FUN_0cb2a130();
      }
    }
    FUN_0cb2a130(apuStack_3c[0]);
  }
  return iVar2;
}


