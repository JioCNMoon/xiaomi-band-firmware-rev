// FUN_0cb2e720 @ 0xcb2e720  (thumb)

undefined4 FUN_0cb2e720(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_3b4 [80];
  undefined4 uStack_364;
  undefined1 auStack_360 [40];
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined1 auStack_324 [152];
  undefined1 *puStack_28c;
  undefined1 *puStack_288;
  undefined1 *puStack_284;
  undefined1 *puStack_280;
  undefined1 *puStack_27c;
  undefined1 auStack_278 [132];
  undefined4 auStack_1f4 [4];
  undefined2 uStack_1e4;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [52];
  undefined1 auStack_14c [52];
  undefined1 auStack_118 [52];
  undefined1 auStack_e4 [52];
  undefined1 auStack_b0 [52];
  undefined1 auStack_7c [32];
  undefined1 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 **ppuStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0cbbb510(&uStack_48,0,0x20);
  puStack_5c = (undefined1 *)0x0;
  puStack_58 = (undefined4 *)0x0;
  uStack_54 = 0;
  ppuStack_50 = (undefined1 **)0x0;
  puStack_4c = (undefined1 *)0x0;
  func_0x0cbbb510(auStack_7c,0,0x20);
  func_0x0cbbb510(auStack_b0,0,0x32);
  func_0x0cbbb510(auStack_e4,0,0x32);
  func_0x0cbbb510(auStack_118,0,0x32);
  func_0x0cbbb510(auStack_14c,0,0x32);
  func_0x0cbbb510(auStack_180,0,0x32);
  uStack_184 = 0x32;
  uStack_188 = 0x32;
  uStack_18c = 0x32;
  uStack_190 = 0x32;
  iVar1 = FUN_0c61ad68(auStack_e4,&uStack_184);
  if (((iVar1 == 0) && (iVar1 = FUN_0c61ac3c(auStack_14c,&uStack_188), iVar1 == 0)) &&
     (iVar1 = FUN_0c61aca4(auStack_b0,&uStack_190), iVar1 == 0)) {
    FUN_0c61aeac(auStack_180,&uStack_18c);
    func_0x0cbbb0c0(auStack_118,auStack_e4);
    puStack_5c = auStack_b0;
    func_0x0cbbb510(auStack_1f4,0,100);
    auStack_1f4[0] = uRam2cd17b68;
    auStack_1f4[1] = uRam2cd17b6c;
    auStack_1f4[2] = uRam2cd17b70;
    auStack_1f4[3] = uRam2cd17b74;
    uStack_1e4 = (undefined2)uRam2cd17b78;
    iVar1 = func_0x0cbbb1f8(auStack_1f4);
    *(undefined2 *)((int)auStack_1f4 + iVar1) = uRam2cc36524;
    FUN_0ca4ee80(auStack_1f4,auStack_180);
    puStack_58 = auStack_1f4;
    func_0x0cbbb510(auStack_278,0,0x84);
    iVar1 = FUN_0cb2e264(auStack_278,0x84);
    if (iVar1 == 0) {
      FUN_0cb2a138(0x2cd17f8c,0x2cbbff2c,0x2cd17684,0x2ce9617c,0x106,auStack_278);
      ppuStack_50 = &puStack_28c;
      puStack_28c = auStack_e4;
      puStack_288 = auStack_14c;
      puStack_284 = auStack_180;
      puStack_280 = auStack_118;
      puStack_27c = auStack_b0;
      uStack_54 = 5;
      puStack_4c = auStack_278;
      FUN_0ca46938(auStack_324,0x96,0x2cbeaa9c,puStack_28c,puStack_288,puStack_284);
      uStack_338 = 0;
      uStack_334 = 0;
      uStack_330 = 0;
      uStack_32c = 0;
      uStack_328 = 0;
      uVar2 = func_0x0cbbb1f8(auStack_324);
      FUN_0ca8d3b8(auStack_324,uVar2,&uStack_338);
      func_0x0cbbb510(auStack_360,0,0x28);
      uStack_364 = 0x28;
      FUN_0cb2bb1c(&uStack_338,0x14,auStack_360,&uStack_364);
      iVar1 = FUN_0cb307cc(&puStack_5c,auStack_7c);
      if (iVar1 == 0) {
        FUN_0cb2a138(0x2cd17bbc,0x2cd16e54,0x2cd17684,0x2ce9617c,0x128,puStack_28c);
        FUN_0cb2a138(0x2cd17bec,0x2cd16e54,0x2cd17684,0x2ce9617c,0x129,puStack_288);
        FUN_0cb2a138(0x2cd17c1c,0x2cd16e54,0x2cd17684,0x2ce9617c,0x12a,puStack_284);
        FUN_0cb2a138(0x2cd17c4c,0x2cd16e54,0x2cd17684,0x2ce9617c,299,puStack_280);
        FUN_0cb2a138(0x2cd17c7c,0x2cd16e54,0x2cd17684,0x2ce9617c,300,puStack_27c);
        FUN_0cb2a138(0x2cd17cac,0x2cd16e54,0x2cd17684,0x2ce9617c,0x12d,puStack_5c);
        FUN_0cb2a138(0x2cd18000,0x2cd16e54,0x2cd17684,0x2ce9617c,0x12e,puStack_4c);
        FUN_0cb2a138(0x2cd17d00,0x2cd16e54,0x2cd17684,0x2ce9617c,0x12f,puStack_58);
        puVar3 = auStack_3b4;
        func_0x0cbbb510(puVar3,0,0x50);
        FUN_0cb2a044(auStack_7c,puVar3,0x20);
        FUN_0cb2a138(0x2cd1802c,0x2cd16e54,0x2cd17684,0x2ce9617c,0x133,puVar3);
        FUN_0cb1a916(param_1,param_2,auStack_7c,0x20,&uStack_48);
        if (*param_4 < 0x20) {
          FUN_0cb2a138(0x2cd1805c,0x2cd11cc8,0x2cd17684,0x2ce9617c,0x138,puVar3);
          uVar2 = 0x13;
        }
        else {
          *param_4 = 0x20;
          *param_3 = uStack_48;
          param_3[1] = uStack_44;
          param_3[2] = uStack_40;
          param_3[3] = uStack_3c;
          param_3[4] = uStack_38;
          param_3[5] = uStack_34;
          param_3[6] = uStack_30;
          param_3[7] = uStack_2c;
          uVar2 = 0;
        }
      }
      else {
        FUN_0cb2a138(0x2cd17fc4,0x2cd11cc8,0x2cd17684,0x2ce9617c,0x124);
        uVar2 = 5;
      }
    }
    else {
      FUN_0cb2a138(0x2cd17f4c,0x2cd11cc8,0x2cd17684,0x2ce9617c,0x103);
      uVar2 = 2;
    }
  }
  else {
    FUN_0cb2a138(0x2cd17f14,0x2cd11cc8,0x2cd17684,0x2ce9617c,0xf3);
    uVar2 = 5;
  }
  return uVar2;
}


