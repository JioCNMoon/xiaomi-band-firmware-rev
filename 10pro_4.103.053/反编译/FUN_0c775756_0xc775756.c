// FUN_0c775756 @ 0xc775756  (thumb)

void FUN_0c775756(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined1 param_15)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [76];
  undefined1 uStack_194;
  undefined4 uStack_b0;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  uVar3 = param_3 & 0xff;
  param_5 = param_3;
  param_6 = param_4;
  iVar1 = FUN_0c77857c();
  if (iVar1 == 0) {
    iVar1 = FUN_0c778694(param_1);
    if (iVar1 == 0) {
      uVar2 = 0x7f;
    }
    else {
      uVar2 = 0x80;
    }
  }
  else {
    uVar2 = 1;
  }
  FUN_0c76bbf8(param_15,param_1,uVar2,0,5);
  if (uVar3 - 1 < 10) {
    uStack_1e4 = 0;
    FUN_0c76e0cc(uVar3,&uStack_1e4);
    iVar1 = FUN_0c77eb38(&uStack_1e4);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8e620,0x2cca1904,0x2cddcf30,uVar3);
    }
    else {
      FUN_0c76bbf8(param_15,param_1,*(undefined1 *)(iVar1 + 0xc),0,5);
      FUN_0c76bbf8(param_15,param_1,*(undefined1 *)(iVar1 + 8),0,0xc);
      FUN_0c76bbf8(param_15,param_1,1,0,0xb);
      FUN_0c773958(*(undefined2 *)(iVar1 + 0xe));
      FUN_0c76bbf8(param_15,param_1,*(undefined2 *)(iVar1 + 0xe),0,7);
      FUN_0c77ea48(iVar1);
      iVar1 = FUN_0c77cbb8(0x4e);
      func_0x0c596e18(auStack_1e0,0,0x1c0);
      uStack_a8 = param_5;
      uStack_a4 = param_6;
      uStack_a0 = param_7;
      uStack_9c = param_8;
      uStack_98 = param_9;
      uStack_94 = param_10;
      uStack_90 = param_11;
      uStack_8c = param_12;
      uStack_88 = param_13;
      uStack_84 = param_14;
      if (iVar1 != 0) {
        uStack_194 = (undefined1)*(undefined4 *)(iVar1 + 0x10);
      }
      uStack_b0 = param_1;
      FUN_0c796820(0x22,0,0,0,auStack_1e0);
    }
  }
  return;
}


