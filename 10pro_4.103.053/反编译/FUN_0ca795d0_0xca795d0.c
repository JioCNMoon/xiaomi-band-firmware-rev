// FUN_0ca795d0 @ 0xca795d0  (thumb)

int FUN_0ca795d0(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uStack_340;
  uint uStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [16];
  uint auStack_320 [4];
  undefined4 uStack_310;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [280];
  undefined4 uStack_1c8;
  uint auStack_1c4 [4];
  undefined1 uStack_1b1;
  undefined1 auStack_1b0 [396];
  
  if (param_3 < 0x181) {
    func_0x0cbbb510(&uStack_1c8,0,0x1a0);
    FUN_0ca6de9c(auStack_2e0);
    uStack_1b1 = 0x30;
    uStack_310 = (param_3 >> 8 & 0xff) << 0x10;
    uStack_310 = CONCAT13((char)param_3,(undefined3)uStack_310);
    auStack_1c4[3] = uStack_310;
    func_0x0cbbb388(auStack_1b0,param_2,param_3);
    auStack_1b0[param_3] = 0x80;
    iVar2 = 0;
    puVar1 = (undefined1 *)((int)&uStack_334 + 3);
    do {
      puVar1 = puVar1 + 1;
      *puVar1 = (char)iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x20);
    iVar2 = FUN_0ca6df14(auStack_2e0,auStack_330,0x100);
    if (iVar2 == 0) {
      iVar5 = 0x10;
      do {
        puVar7 = auStack_1c4 + 3;
        uStack_340 = 0;
        uStack_33c = 0;
        uStack_338 = 0;
        uStack_334 = 0;
        uVar6 = param_3 + 0x19;
        do {
          uStack_340 = puVar7[-4] ^ uStack_340;
          uStack_338 = uStack_338 ^ puVar7[-2];
          uStack_334 = uStack_334 ^ puVar7[-1];
          uStack_33c = puVar7[-3] ^ uStack_33c;
          if (uVar6 < 0x11) {
            uVar6 = 0;
          }
          else {
            uVar6 = uVar6 - 0x10;
          }
          iVar2 = FUN_0ca6effc(auStack_2e0,1,&uStack_340,&uStack_340);
          puVar7 = puVar7 + 4;
          if (iVar2 != 0) goto LAB_0ca79782;
        } while (uVar6 != 0);
        uStack_1c8._3_1_ = uStack_1c8._3_1_ + '\x01';
        iVar2 = iVar5 + 0x10;
        *(uint *)((int)auStack_320 + iVar5 + 0xc) = uStack_334;
        *(uint *)((int)auStack_320 + iVar5 + 8) = uStack_338;
        *(uint *)((int)auStack_320 + iVar5 + 4) = uStack_33c;
        *(uint *)((int)auStack_320 + iVar5) = uStack_340;
        iVar5 = iVar2;
      } while (iVar2 != 0x40);
      iVar2 = FUN_0ca6df14(auStack_2e0,&uStack_310,0x100);
      if (iVar2 == 0) {
        puVar3 = param_1;
        while (iVar2 = FUN_0ca6effc(auStack_2e0,1,&uStack_2f0), iVar2 == 0) {
          puVar4 = puVar3 + 4;
          *puVar3 = uStack_2f0;
          puVar3[1] = uStack_2ec;
          puVar3[2] = uStack_2e8;
          puVar3[3] = uStack_2e4;
          puVar3 = puVar4;
          if (puVar4 == param_1 + 0xc) {
            FUN_0ca6deb0(auStack_2e0);
            FUN_0ca87d4c(&uStack_1c8,0x1a0);
            FUN_0ca87d4c(&uStack_310,0x30);
            FUN_0ca87d4c(auStack_330);
            FUN_0ca87d4c(&uStack_340,0x10);
            return 0;
          }
        }
      }
    }
LAB_0ca79782:
    FUN_0ca6deb0(auStack_2e0);
    FUN_0ca87d4c(&uStack_1c8,0x1a0);
    FUN_0ca87d4c(&uStack_310,0x30);
    FUN_0ca87d4c(auStack_330);
    FUN_0ca87d4c(&uStack_340,0x10);
    FUN_0ca87d4c(param_1,0x30);
  }
  else {
    iVar2 = -0x38;
  }
  return iVar2;
}


