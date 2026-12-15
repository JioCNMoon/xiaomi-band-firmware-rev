// FUN_0c6176c4 @ 0xc6176c4  (thumb)

int FUN_0c6176c4(int param_1,int param_2,uint *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iStack_30;
  undefined4 *apuStack_2c [2];
  
  if (param_2 == 0) {
    if (param_4 < 4) {
      return param_1;
    }
    uVar2 = *param_3;
    FUN_0cb2a138(0x2cd14e44,0x2cbbff2c,0x2cd13724,0x2ce92b48);
    if (uVar2 < 0x65) {
      uRam200ef608 = 0x14;
    }
    else {
      uRam200ef608 = 100;
    }
    iVar3 = FUN_0cb2a138(0x2cd14e6c,0x2cbbff2c,0x2cd13724,0x2ce92b48);
    return iVar3;
  }
  if (param_2 == 1) {
    uVar2 = param_4;
    puVar9 = param_3;
    FUN_0cb2a138(0x2cd143c8,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x783,param_4,param_3);
    if (cRam20149fcc != '\0') {
      puVar9 = (uint *)(uint)*(byte *)((int)param_3 + 1);
      FUN_0cb2a138(0x2cd15114,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x786,(char)*param_3,puVar9);
      cRam20149fcc = '\0';
      uRam20149f80 = param_4;
      uVar10 = FUN_0cb1dbfc();
      func_0x0cbbb510(uVar10,0,0x800);
      func_0x0cbbb388(uVar10,param_3,param_4);
      iVar3 = FUN_0cb38c72((undefined1 *)((int)param_3 + 6));
      uRam20149f7c = iVar3 + 10;
      uVar2 = uRam20149f7c;
      FUN_0cb2a138(0x2cd15148,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x78c,uRam20149f7c);
      if (uRam20149f7c != uRam20149f80) {
        return 0;
      }
    }
    if (uRam20149f80 < uRam20149f7c) {
      FUN_0cb2a138(0x2cd15174,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x796,uVar2,puVar9);
      iVar3 = FUN_0cb1dbfc();
      func_0x0cbbb388(uRam20149f80 + iVar3,param_3,param_4);
      FUN_0cb2a138(0x2cd151a4,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x798,iVar3);
      FUN_0cb2a138(0x2cd151cc,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x799,param_3);
      uRam20149f80 = param_4 + uRam20149f80;
      uVar2 = uRam20149f80;
      FUN_0cb2a138(0x2cd151f0,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x79b,uRam20149f80);
      if (uRam20149f80 < uRam20149f7c) {
        FUN_0cb2a138(0x2cd1521c,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x79d,uVar2);
        return 0;
      }
    }
    FUN_0cb2a138(0x2cd15248,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7a2,uVar2,puVar9);
    iVar3 = FUN_0cb1dbfc();
    FUN_0cb2a138(0x2cd15274,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7a5,iVar3 + 10);
    apuStack_2c[0] = (undefined4 *)0x0;
    iVar4 = FUN_0cb21a9c(iVar3 + 10,0x2c,apuStack_2c);
    FUN_0cb2a138(0x2cd1529c,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7a8,iVar4);
    uVar10 = apuStack_2c[0][3];
    FUN_0cb2a138(0x2cd152c8,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7ab,uVar10);
    uVar11 = apuStack_2c[0][4];
    FUN_0cb2a138(0x2cd152f8,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7ad,uVar11);
    FUN_0cb2bcc2(&UNK_0c61c131);
    iVar5 = FUN_0cb20aac(uVar10,uVar11);
    if (iVar5 == 0) {
      iVar3 = 0x34;
    }
    else {
      iVar5 = FUN_0cb1dc04();
      func_0x0cbbb510(iVar5,0,0x400);
      puVar1 = apuStack_2c[0];
      iStack_30 = 0x400;
      iVar6 = func_0x0cbbb1f8(*apuStack_2c[0]);
      iVar7 = func_0x0cbbb1f8(puVar1[1]);
      iVar8 = func_0x0cbbb1f8(puVar1[2]);
      iVar8 = iVar6 + iVar7 + iVar8;
      iVar6 = iVar8 + 3;
      FUN_0cb2a138(0x2cd15328,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7bc,iVar6);
      iVar8 = iVar8 + 0xd;
      func_0x0cbbb388(iVar5,iVar3,iVar8);
      iVar3 = FUN_0cb20b88(uVar10,iVar5 + iVar8,&iStack_30);
      if (iVar3 == 0) {
        FUN_0cb2a138(0x2cd1535c,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7c6,iStack_30,iVar5 + iVar8);
        FUN_0cb38c88(iVar5 + 6,iStack_30 + iVar6);
        FUN_0cb2a138(0x2cd15388,0x2cbbff2c,0x2cd13724,0x2ce92af0,0x7c9,iVar5 + 10);
        FUN_0cb1fb90(iVar5,iStack_30 + iVar8);
      }
    }
    if (apuStack_2c[0] != (undefined4 *)0x0) {
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        if (apuStack_2c[0][iVar5] != 0) {
          FUN_0cb2a130();
        }
      }
      FUN_0cb2a130(apuStack_2c[0]);
    }
    return iVar3;
  }
  return param_1;
}


