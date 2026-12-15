// FUN_0cb20e04 @ 0xcb20e04  (thumb)

int FUN_0cb20e04(undefined1 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iStack_30;
  undefined4 *apuStack_2c [2];
  
  uVar11 = param_2;
  puVar8 = param_1;
  FUN_0cb2a138(0x2cd143c8,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x783,param_2,param_1);
  if (cRam20149fcc != '\0') {
    puVar8 = (undefined1 *)(uint)(byte)param_1[1];
    FUN_0cb2a138(0x2cd15114,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x786,*param_1,puVar8);
    cRam20149fcc = '\0';
    uRam20149f80 = param_2;
    uVar9 = FUN_0cb1dbfc();
    func_0x0cbbb510(uVar9,0,0x800);
    func_0x0cbbb388(uVar9,param_1,param_2);
    iVar2 = FUN_0cb38c72(param_1 + 6);
    uRam20149f7c = iVar2 + 10;
    uVar11 = uRam20149f7c;
    FUN_0cb2a138(0x2cd15148,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x78c,uRam20149f7c);
    if (uRam20149f7c != uRam20149f80) {
      return 0;
    }
  }
  if (uRam20149f80 < uRam20149f7c) {
    FUN_0cb2a138(0x2cd15174,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x796,uVar11,puVar8);
    iVar2 = FUN_0cb1dbfc();
    func_0x0cbbb388(uRam20149f80 + iVar2,param_1,param_2);
    FUN_0cb2a138(0x2cd151a4,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x798,iVar2);
    FUN_0cb2a138(0x2cd151cc,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x799,param_1);
    uRam20149f80 = param_2 + uRam20149f80;
    uVar11 = uRam20149f80;
    FUN_0cb2a138(0x2cd151f0,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x79b,uRam20149f80);
    if (uRam20149f80 < uRam20149f7c) {
      FUN_0cb2a138(0x2cd1521c,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x79d,uVar11);
      return 0;
    }
  }
  FUN_0cb2a138(0x2cd15248,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7a2,uVar11,puVar8);
  iVar2 = FUN_0cb1dbfc();
  FUN_0cb2a138(0x2cd15274,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7a5,iVar2 + 10);
  apuStack_2c[0] = (undefined4 *)0x0;
  iVar3 = FUN_0cb21a9c(iVar2 + 10,0x2c,apuStack_2c);
  FUN_0cb2a138(0x2cd1529c,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7a8,iVar3);
  uVar9 = apuStack_2c[0][3];
  FUN_0cb2a138(0x2cd152c8,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7ab,uVar9);
  uVar10 = apuStack_2c[0][4];
  FUN_0cb2a138(0x2cd152f8,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7ad,uVar10);
  FUN_0cb2bcc2(&UNK_0c61c131);
  iVar4 = FUN_0cb20aac(uVar9,uVar10);
  if (iVar4 == 0) {
    iVar2 = 0x34;
  }
  else {
    iVar4 = FUN_0cb1dc04();
    func_0x0cbbb510(iVar4,0,0x400);
    puVar1 = apuStack_2c[0];
    iStack_30 = 0x400;
    iVar5 = func_0x0cbbb1f8(*apuStack_2c[0]);
    iVar6 = func_0x0cbbb1f8(puVar1[1]);
    iVar7 = func_0x0cbbb1f8(puVar1[2]);
    iVar7 = iVar5 + iVar6 + iVar7;
    iVar5 = iVar7 + 3;
    FUN_0cb2a138(0x2cd15328,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7bc,iVar5);
    iVar7 = iVar7 + 0xd;
    func_0x0cbbb388(iVar4,iVar2,iVar7);
    iVar2 = FUN_0cb20b88(uVar9,iVar4 + iVar7,&iStack_30);
    if (iVar2 == 0) {
      FUN_0cb2a138(0x2cd1535c,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7c6,iStack_30,iVar4 + iVar7);
      FUN_0cb38c88(iVar4 + 6,iStack_30 + iVar5);
      FUN_0cb2a138(0x2cd15388,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7c9,iVar4 + 10);
      FUN_0cb1fb90(iVar4,iStack_30 + iVar7);
    }
  }
  if (apuStack_2c[0] != (undefined4 *)0x0) {
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      if (apuStack_2c[0][iVar4] != 0) {
        FUN_0cb2a130();
      }
    }
    FUN_0cb2a130(apuStack_2c[0]);
  }
  return iVar2;
}


