// FUN_0c6f0f68 @ 0xc6f0f68  (thumb)

undefined4 FUN_0c6f0f68(undefined1 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uVar7 = param_2;
  puVar6 = param_1;
  FUN_0c6f2da4(0x2cd89678,0x2cd89440,0x2cd89424,0x2cd8aafc,0x38d,param_2,param_1);
  if (cRam201377a6 != '\0') {
    puVar6 = (undefined1 *)(uint)(byte)param_1[1];
    FUN_0c6f2da4(0x2cd8a6c4,0x2cd89440,0x2cd89424,0x2cd8aafc,0x390,*param_1,puVar6);
    cRam201377a6 = '\0';
    uRam201377f0 = param_2;
    uVar2 = FUN_0c6f0f50();
    func_0x0c4c8980(uVar2,0,0x800);
    uVar2 = FUN_0c6f0f50();
    func_0x0c4c8db0(uVar2,param_1,param_2);
    iVar3 = FUN_0c6e9e2c(param_1 + 6);
    uRam201377f4 = iVar3 + 10;
    uVar7 = uRam201377f4;
    FUN_0c6f2da4(0x2cd8a6f8,0x2cd89440,0x2cd89424,0x2cd8aafc,0x396,uRam201377f4);
    if (uRam201377f4 != uRam201377f0) {
      return 0;
    }
  }
  if (uRam201377f0 < uRam201377f4) {
    FUN_0c6f2da4(0x2cd8a724,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3a0,uVar7,puVar6);
    iVar3 = FUN_0c6f0f50();
    func_0x0c4c8db0(uRam201377f0 + iVar3,param_1,param_2);
    uVar2 = FUN_0c6f0f50();
    FUN_0c6f2da4(0x2cd8a754,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3a2,uVar2);
    FUN_0c6f2da4(0x2cd8a77c,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3a3,param_1);
    uRam201377f0 = param_2 + uRam201377f0;
    uVar7 = uRam201377f0;
    FUN_0c6f2da4(0x2cd8a7a0,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3a5,uRam201377f0);
    if (uRam201377f0 < uRam201377f4) {
      FUN_0c6f2da4(0x2cd8a7cc,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3a7,uVar7);
      return 0;
    }
  }
  FUN_0c6f2da4(0x2cd8a7f8,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3ac,uVar7,puVar6);
  iStack_14 = FUN_0c6f0f50();
  iStack_14 = iStack_14 + 10;
  FUN_0c6f2da4(0x2cd8a824,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3af,iStack_14);
  puStack_30 = (undefined4 *)0x0;
  iStack_18 = FUN_0c6f1704(iStack_14,0x2c,&puStack_30);
  FUN_0c6f2da4(0x2cd8a84c,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3b2,iStack_18);
  uStack_c = 0;
  uStack_1c = puStack_30[3];
  FUN_0c6f2da4(0x2cd8a878,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3b5,uStack_1c);
  uStack_20 = puStack_30[4];
  FUN_0c6f2da4(0x2cd8a8a8,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3b7,uStack_20);
  FUN_0c6f41a4(&UNK_0c4d6101);
  cVar1 = FUN_0c6f0a88(uStack_1c,uStack_20);
  if (cVar1 == '\x01') {
    iStack_24 = FUN_0c6f0f5c();
    func_0x0c4c8980(iStack_24,0,0x400);
    iStack_34 = 0x400;
    iVar3 = func_0x0c4c85b0(*puStack_30);
    iVar4 = func_0x0c4c85b0(puStack_30[1]);
    iVar5 = func_0x0c4c85b0(puStack_30[2]);
    iStack_28 = iVar5 + iVar3 + iVar4 + 3;
    FUN_0c6f2da4(0x2cd8a8d8,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3c6,iStack_28);
    iStack_2c = iStack_28 + 10;
    uVar2 = FUN_0c6f0f50();
    func_0x0c4c8db0(iStack_24,uVar2,iStack_2c);
    uStack_c = FUN_0c6f0b8c(uStack_1c,iStack_2c + iStack_24,&iStack_34);
    FUN_0c6f2da4(0x2cd8a90c,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3cd,iStack_34,iStack_2c + iStack_24);
    FUN_0c6e9e58(iStack_24 + 6,iStack_28 + iStack_34);
    FUN_0c6f2da4(0x2cd8a938,0x2cd89440,0x2cd89424,0x2cd8aafc,0x3d0,iStack_24 + 10);
    FUN_0c6f08e0(iStack_24,iStack_2c + iStack_34);
  }
  else {
    uStack_c = 0x34;
  }
  if (puStack_30 != (undefined4 *)0x0) {
    for (iStack_10 = 0; iStack_10 < iStack_18; iStack_10 = iStack_10 + 1) {
      if (puStack_30[iStack_10] != 0) {
        FUN_0c6f2d8e(puStack_30[iStack_10]);
      }
    }
    FUN_0c6f2d8e(puStack_30);
  }
  return uStack_c;
}


