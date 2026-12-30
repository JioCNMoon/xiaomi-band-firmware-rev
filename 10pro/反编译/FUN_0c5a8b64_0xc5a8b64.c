// FUN_0c5a8b64 @ 0xc5a8b64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5a8b64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  FUN_0c130d20(6,0x2cbdf398,0x2cb8d474,0x2cd3e160);
  uRam2011fa0c = param_2;
  uRam2011fa10 = param_1;
  puRam2011fa08 = (undefined4 *)func_0x0c4c7a40(0x24);
  func_0x0c4c9520(puRam2011fa08,0,0x24);
  handle_system_event(param_3);
  uRam2011f9c0 = param_3;
  uVar4 = param_3;
  FUN_0c130d20(6,0x2cbe6c38,0x2cb8d474,0x2cd3e160,param_3);
  puVar8 = puRam2011fa08;
  switch(param_3) {
  case 8:
    iVar3 = 0;
    uVar4 = FUN_0c40a6c4(param_2,uRam2011f9c8,1,0,0);
    puVar1 = puRam2011fa08;
    *puVar8 = uVar4;
    FUN_0c40a9a4(*puVar1,0xffffff);
    FUN_0c40a9c8(*puRam2011fa08);
    uVar5 = FUN_0c9a7244(param_2);
    func_0x0c4c8628(uVar5,0x150,0x1a8);
    func_0x0c4c93c0(uVar5,0x20,0);
    func_0x0c4c9188(uVar5,2,0,0x38);
    puVar8 = puRam2011fa08;
    uVar4 = func_0x0c4c8f30(uVar5);
    puVar8[1] = uVar4;
    uVar6 = puRam2011fa08[1];
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar6,uVar4,0);
    uStack_48 = CONCAT13(uStack_48._3_1_,0x990000);
    uStack_48 = CONCAT22(uStack_48._2_2_,0x9999);
    func_0x0c4c8a70(puRam2011fa08[1],uStack_48,0);
    func_0x0c4c8420(puRam2011fa08[1],0x130);
    func_0x0c4c9490(puRam2011fa08[1],uRam2011f9c4);
    func_0x0c4c8ef0(puRam2011fa08[1],uVar5,2,0,0);
    uRam2011fa14 = FUN_0c99f480();
    puVar8 = (undefined4 *)0x2011f9ec;
    do {
      while( true ) {
        puVar1 = puRam2011fa08;
        uVar4 = FUN_0c408514(uVar5);
        puVar2 = puRam2011fa08;
        iVar7 = iVar3 + 2;
        puVar1[iVar7] = uVar4;
        FUN_0c408560(puVar2[iVar7],0,*puVar8,0,0,0,6);
        FUN_0c408ce0(puRam2011fa08[iVar7],0);
        if (cRam2011f9e8 != '\0') {
          uVar4 = FUN_0c408ae0(puRam2011fa08[iVar7]);
          func_0x0c4c8d60(uVar4,*puVar8,*(undefined4 *)(iVar3 * 4 + 0x2011f9cc));
        }
        uVar4 = FUN_0c408c60(puRam2011fa08[iVar7]);
        FUN_0c99f4cc(uRam2011fa14,uVar4);
        func_0x0c4c83f0(uVar4,&UNK_0c668621,7,5);
        func_0x0c4c91b0(uVar4,4);
        if (iVar3 != 0) break;
        func_0x0c4c8ef0(puRam2011fa08[2],puRam2011fa08[1],0xe,0,8);
        iVar3 = 1;
        puVar8 = puVar8 + 1;
      }
      iVar3 = iVar3 + 1;
      uVar4 = 8;
      func_0x0c4c8ef0(puRam2011fa08[iVar7],puRam2011fa08[iVar3],0xe,0,8);
      puVar8 = puVar8 + 1;
    } while (iVar3 != 5);
    param_3 = 5;
    break;
  case 9:
    uVar4 = FUN_0c40a6c4(param_2,uRam2011f9c8,1,0,0);
    puVar1 = puRam2011fa08;
    *puVar8 = uVar4;
    FUN_0c40a9a4(*puVar1,0xffffff);
    FUN_0c40a9c8(*puRam2011fa08);
    uVar4 = FUN_0c9a7244(param_2);
    func_0x0c4c8628(uVar4,0x150,0x1a8);
    func_0x0c4c93c0(uVar4,0x20,0);
    func_0x0c4c9188(uVar4,2,0,0x38);
    puVar8 = puRam2011fa08;
    uVar5 = func_0x0c4c8f30(uVar4);
    puVar8[1] = uVar5;
    uVar6 = puRam2011fa08[1];
    uVar5 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar6,uVar5,0);
    uStack_3c = CONCAT13(uStack_3c._3_1_,0x660000);
    uStack_3c = CONCAT22(uStack_3c._2_2_,0x6666);
    func_0x0c4c8a70(puRam2011fa08[1],uStack_3c,0);
    func_0x0c4c8420(puRam2011fa08[1],0x130);
    func_0x0c4c9490(puRam2011fa08[1],uRam2011f9c4);
    func_0x0c4c9188(puRam2011fa08[1],2,0,0x78);
    puVar8 = puRam2011fa08;
    uVar4 = FUN_0c408514(uVar4);
    puVar8[2] = uVar4;
    uVar4 = 0;
    FUN_0c408560(puRam2011fa08[2],0,uRam2011f9ec,0,0,0,1);
    FUN_0c408ce0(puRam2011fa08[2],1);
    FUN_0c408ca0(puRam2011fa08[2],1);
    uVar5 = FUN_0c408c60(puRam2011fa08[2]);
    func_0x0c4c83f0(uVar5,&UNK_0c668621,7,0);
    func_0x0c4c91b0(uVar5,4);
    func_0x0c4c9188(puRam2011fa08[2],2,0,0);
    param_3 = 1;
    break;
  case 10:
    iVar3 = 0;
    uVar4 = FUN_0c40a6c4(param_2,uRam2011f9c8,1,0,0);
    puVar1 = puRam2011fa08;
    *puVar8 = uVar4;
    FUN_0c40a9a4(*puVar1,0xffffff);
    FUN_0c40a9c8(*puRam2011fa08);
    uVar5 = FUN_0c9a7244(param_2);
    func_0x0c4c8628(uVar5,0x150,0x1a8);
    func_0x0c4c93c0(uVar5,0x20,0);
    func_0x0c4c9188(uVar5,2,0,0x38);
    puVar8 = puRam2011fa08;
    uVar4 = func_0x0c4c8f30(uVar5);
    puVar8[1] = uVar4;
    uVar6 = puRam2011fa08[1];
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar6,uVar4,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x990000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x9999);
    func_0x0c4c8a70(puRam2011fa08[1],uStack_38,0);
    func_0x0c4c8420(puRam2011fa08[1],0x130);
    puVar8 = _FUN_0c5a9100;
    func_0x0c4c9490(puRam2011fa08[1],uRam2011f9c4);
    func_0x0c4c8ef0(puRam2011fa08[1],uVar5,2,0,0);
    uRam2011fa14 = FUN_0c99f480();
    do {
      while( true ) {
        puVar1 = puRam2011fa08;
        uVar4 = FUN_0c408514(uVar5);
        puVar2 = puRam2011fa08;
        iVar7 = iVar3 + 2;
        puVar1[iVar7] = uVar4;
        puVar8 = puVar8 + 1;
        FUN_0c408560(puVar2[iVar7],0,*puVar8,0,0,0,6);
        FUN_0c408ce0(puRam2011fa08[iVar7],0);
        if (cRam2011f9e8 != '\0') {
          uVar4 = FUN_0c408ae0(puRam2011fa08[iVar7]);
          func_0x0c4c8d60(uVar4,*puVar8,*(undefined4 *)(iVar3 * 4 + 0x2011f9cc));
        }
        uVar4 = FUN_0c408c60(puRam2011fa08[iVar7]);
        FUN_0c99f4cc(uRam2011fa14,uVar4);
        func_0x0c4c83f0(uVar4,&UNK_0c668621,7);
        func_0x0c4c91b0(uVar4,4);
        if (iVar3 != 0) break;
        func_0x0c4c8ef0(puRam2011fa08[2],puRam2011fa08[1],0xe,0,8);
        iVar3 = 1;
      }
      iVar3 = iVar3 + 1;
      uVar4 = 8;
      func_0x0c4c8ef0(puRam2011fa08[iVar7],puRam2011fa08[iVar3],0xe,0,8);
    } while (iVar3 != 7);
    param_3 = 7;
    break;
  case 0xb:
    iVar3 = 0;
    uVar4 = FUN_0c40a6c4(param_2,uRam2011f9c8,1,0,0);
    puVar1 = puRam2011fa08;
    *puVar8 = uVar4;
    FUN_0c40a9a4(*puVar1,0xffffff);
    FUN_0c40a9c8(*puRam2011fa08);
    uVar5 = FUN_0c9a7244(param_2);
    func_0x0c4c8628(uVar5,0x150,0x1a8);
    func_0x0c4c93c0(uVar5,0x20,0);
    func_0x0c4c9188(uVar5,2,0,0x38);
    puVar8 = puRam2011fa08;
    uVar4 = func_0x0c4c8f30(uVar5);
    puVar8[1] = uVar4;
    uVar6 = puRam2011fa08[1];
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar6,uVar4,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x990000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x9999);
    func_0x0c4c8a70(puRam2011fa08[1],uStack_30,0);
    func_0x0c4c8420(puRam2011fa08[1],0x130);
    func_0x0c4c9490(puRam2011fa08[1],uRam2011f9c4);
    func_0x0c4c8ef0(puRam2011fa08[1],uVar5,2,0,0);
    uRam2011fa14 = FUN_0c99f480();
    puVar8 = (undefined4 *)0x2011f9ec;
    do {
      while( true ) {
        puVar1 = puRam2011fa08;
        uVar4 = FUN_0c408514(uVar5);
        puVar2 = puRam2011fa08;
        iVar7 = iVar3 + 2;
        puVar1[iVar7] = uVar4;
        FUN_0c408560(puVar2[iVar7],0,*puVar8,0,0,0,6);
        FUN_0c408ce0(puRam2011fa08[iVar7],0);
        if (cRam2011f9e8 != '\0') {
          uVar4 = FUN_0c408ae0(puRam2011fa08[iVar7]);
          func_0x0c4c8d60(uVar4,*puVar8,*(undefined4 *)(iVar3 * 4 + 0x2011f9cc));
        }
        uVar4 = FUN_0c408c60(puRam2011fa08[iVar7]);
        FUN_0c99f4cc(uRam2011fa14,uVar4);
        func_0x0c4c83f0(uVar4,&UNK_0c668621,7,4);
        func_0x0c4c91b0(uVar4,4);
        if (iVar3 != 0) break;
        func_0x0c4c8ef0(puRam2011fa08[2],puRam2011fa08[1],0xe,0,8);
        iVar3 = 1;
        puVar8 = puVar8 + 1;
      }
      iVar3 = iVar3 + 1;
      uVar4 = 8;
      func_0x0c4c8ef0(puRam2011fa08[iVar7],puRam2011fa08[iVar3],0xe,0,8);
      puVar8 = puVar8 + 1;
    } while (iVar3 != 4);
    param_3 = 4;
  }
  uVar5 = uRam2011f9c0;
  FUN_0c130d20(6,0x2cbe6b48,0x2cb8d474,0x2cd3e148,uVar4);
  iVar3 = FUN_0c59e700();
  switch(uVar5) {
  case 8:
    iVar3 = FUN_0c59e714();
    uVar4 = 0x2cbe6b78;
    break;
  case 9:
    uVar4 = FUN_0c408c60(puRam2011fa08[2]);
    if (*(char *)(iVar3 + 5) == '\x01') {
      FUN_0c130d20(6,0x2cbe6ba8,0x2cbe6b6c,0x2cd3e148);
      func_0x0c4c9288(uVar4,1);
    }
    else {
      FUN_0c130d20(6,0x2cbe6bc4,0x2cbe6b6c,0x2cd3e148);
      func_0x0c4c8518(uVar4,1);
    }
  default:
    iVar3 = 0;
    goto LAB_0c5a8d3a;
  case 10:
    iVar3 = FUN_0c59e740();
    uVar4 = 0x2cbe6be0;
    break;
  case 0xb:
    iVar3 = FUN_0c59e76c();
    uVar4 = 0x2cbe6c0c;
  }
  FUN_0c130d20(6,uVar4,0x2cbe6b6c,0x2cd3e148,iVar3);
  uVar4 = FUN_0c408c60(puRam2011fa08[iVar3 + 2]);
  FUN_0c99f54c(uVar4,1);
LAB_0c5a8d3a:
  if ((puRam2011fa08 != (undefined4 *)0x0) && (puRam2011fa08[iVar3 + 2] != 0)) {
    FUN_0c409234();
  }
  uRam2011f9bc = param_3;
  uRam2011f9b8 = FUN_0c981450(0x50003,&UNK_0c668a79,0,uRam2011f9c0);
  return;
}


