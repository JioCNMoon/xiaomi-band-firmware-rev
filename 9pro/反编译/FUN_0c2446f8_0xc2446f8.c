// FUN_0c2446f8 @ 0xc2446f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2446f8(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_20 = 0;
  iStack_1c = 0;
  iVar2 = FUN_0c06e7a6(0x2c6aa62c);
  if ((iVar2 == 0) || (iVar2 = healthPressureIndex(0x2c6aa62c), iVar2 != 0)) {
    iVar2 = FUN_0c437548(&iStack_1c,&uStack_20);
    if ((iVar2 == 0) && (iStack_1c != 0)) {
      uVar6 = FUN_0c088ad8();
    }
    else {
      uVar6 = proxy_request();
    }
    FUN_0c0835be(uVar6,0x2c6aa615);
    FUN_0c08369c(uVar6,0x2c6aa615,*param_2);
    if (param_1 != 0) {
      iVar2 = FUN_0c083584(uVar6,param_1);
      if (iVar2 == 0) {
        iVar2 = proxy_request();
        FUN_0c477c12(uVar6,param_1,iVar2);
      }
      iVar3 = FUN_0c083584(iVar2,0x2c6aa620);
      if (iVar3 == 0) {
        bVar1 = *(byte *)(param_2 + 1);
        iVar3 = FUN_0c477c7c(uRam200980d4);
        if (iVar3 != 0) {
          *(uint *)(iVar3 + 0xc) = bVar1 + 1;
        }
        iVar2 = FUN_0c452990(iVar2,0x2c6aa620,iVar3);
        if (iVar2 == 0) {
          FUN_0c0834a4(iVar3);
        }
      }
      else {
        if ((*(uint *)(iVar3 + 0xc) & 3) == 0) {
          FUN_0c06b0e8(3,0x2c6aa66f,0x2c6a600e,0x2c6ab8b8);
        }
        *(uint *)(iVar3 + 0xc) = *(byte *)(param_2 + 1) + 1;
      }
    }
    iVar2 = FUN_0c088fcc(uVar6);
    FUN_0c0834a4(uVar6);
    FUN_0c070790(iStack_1c);
    if (iVar2 != 0) {
      uVar4 = func_0x0c434888(iVar2);
      if (uVar4 == 0) {
        FUN_0c064b8a(0x2c6aa6a8,0x72,0);
      }
      iVar3 = clearExcept(0x2c6aa6bf,0x406,0x1b6);
      if (-1 < iVar3) {
        for (uVar8 = 0; uVar8 < uVar4; uVar8 = uVar8 + iVar5) {
          iVar5 = FUN_0c2ff0fc(iVar3,iVar2 + uVar8,uVar4 - uVar8);
          if (iVar5 < 0) {
            FUN_0c06b0e8(3,0x2c6aa6de,0x2c6a600e,_FUN_0c24488c);
            goto LAB_0c244848;
          }
        }
        FUN_0c06b0e8(6,0x2c6aa6f6,0x2c6a600e,_FUN_0c24488c,iVar2);
LAB_0c244848:
        FUN_0c2fdba4(iVar3);
      }
      FUN_0c08372c(iVar2);
      return 0;
    }
    uVar7 = 0x2c6ab8b8;
    uVar6 = 0x2c6aa68b;
  }
  else {
    uVar7 = 0x2c6ab6d8;
    uVar6 = 0x2c6aa640;
  }
  FUN_0c06b0e8(3,uVar6,0x2c6a600e,uVar7);
  return 0xffffffff;
}


