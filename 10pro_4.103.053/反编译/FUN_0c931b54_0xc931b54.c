// FUN_0c931b54 @ 0xc931b54  (thumb)

void FUN_0c931b54(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined1 auStack_2f8 [352];
  undefined1 auStack_198 [372];
  
  func_0x0c596e18(auStack_198,0,0x170);
  func_0x0c596e18(auStack_2f8,0,0x160);
  func_0x0c596e18(&uStack_340,0,0x48);
  if (param_2 != 0) {
    if (param_3 == 3) {
      iVar4 = 0;
      do {
        iVar2 = FUN_0c930bb8(param_1,&uStack_340,0x48);
        if (iVar2 < 1) goto LAB_0c931c7c;
        uVar3 = uStack_340 >> 0x18;
        if (uVar3 == 0xff) {
          iVar2 = 0xff;
        }
        else if (uVar3 - 0xbe < 9) {
          iVar2 = uVar3 - 0x87;
        }
        else {
          iVar2 = uVar3 - 200;
        }
        iVar4 = iVar4 + 1;
        FUN_0ca468b8(auStack_2f8,0x2cce0fcc,0x2cce0fc4,3,iVar2,uStack_340,uStack_33c,uStack_338,
                     uStack_334,uStack_330,uStack_32c,uStack_328,uStack_324,uStack_320,uStack_31c,
                     uStack_318,uStack_314,uStack_310,uStack_30c,uStack_308,uStack_304,uStack_300,
                     uStack_2fc);
        uVar1 = func_0x0c5975d8(auStack_2f8);
        uVar1 = FUN_0c9328b8(auStack_2f8,uVar1);
        FUN_0ca46938(auStack_198,0x170,0x2cce100c,auStack_2f8,uVar1);
        uVar1 = func_0x0c5975d8(auStack_198);
        FUN_0c930804(auStack_198,uVar1);
        func_0x0c596e18(auStack_198,0,0x170);
        func_0x0c596e18(auStack_2f8,0,0x160);
        FUN_0c930ac8(1);
      } while (param_2 != iVar4);
    }
    else {
      iVar4 = 0;
      do {
        iVar2 = FUN_0c930bb8(param_1,&uStack_340,0x48);
        if (iVar2 < 1) {
LAB_0c931c7c:
          FUN_0ca4ef40(4,0,0x2cce1018);
          return;
        }
        uVar3 = uStack_340 >> 0x18;
        if (param_3 == 1) {
          uVar3 = uVar3 - 0x40;
        }
        else if ((param_3 == 2) && (uVar3 != 0xfe)) {
          uVar3 = uVar3 - 100;
        }
        iVar4 = iVar4 + 1;
        FUN_0ca468b8(auStack_2f8,0x2cce0fcc,0x2cce0fc4,param_3,uVar3,uStack_340,uStack_33c,
                     uStack_338,uStack_334,uStack_330,uStack_32c,uStack_328,uStack_324,uStack_320,
                     uStack_31c,uStack_318,uStack_314,uStack_310,uStack_30c,uStack_308,uStack_304,
                     uStack_300,uStack_2fc);
        uVar1 = func_0x0c5975d8(auStack_2f8);
        uVar1 = FUN_0c9328b8(auStack_2f8,uVar1);
        FUN_0ca46938(auStack_198,0x170,0x2cce100c,auStack_2f8,uVar1);
        uVar1 = func_0x0c5975d8(auStack_198);
        FUN_0c930804(auStack_198,uVar1);
        func_0x0c596e18(auStack_198,0,0x170);
        func_0x0c596e18(auStack_2f8,0,0x160);
        FUN_0c930ac8(1);
      } while (param_2 != iVar4);
    }
  }
  return;
}


