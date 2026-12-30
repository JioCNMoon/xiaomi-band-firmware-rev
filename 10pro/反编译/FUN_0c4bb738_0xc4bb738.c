// FUN_0c4bb738 @ 0xc4bb738  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4bb738(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_1c8 [82];
  undefined1 uStack_176;
  undefined4 uStack_a0;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  uVar5 = (uint)param_7;
  uVar6 = param_3 & 0xff;
  iVar1 = FUN_0c4cde84();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbb0ff0,0x2cb7aa24,0x2cd26aa4,param_1);
    return;
  }
  if (cRam200d48f8 == '\0') {
    FUN_0c130d20(3,0x2cbb1014,0x2cb7aa24,0x2cd26aa4);
    FUN_0c4cab94(0xf);
    return;
  }
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar4);
    if (iVar1 != 0) {
      iVar1 = FUN_0c4c05c8(*puVar4);
      goto joined_r0x0c4bb856;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  iVar1 = FUN_0c4c05c8();
joined_r0x0c4bb856:
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cbb1030,0x2cb7aa24,0x2cd26aa4,param_1);
    return;
  }
  uVar2 = InvokeRecv(param_1,uVar5);
  iVar1 = FUN_0c4cd998(param_1);
  if ((iVar1 == 0) || (uVar5 != uVar2)) {
    FUN_0c130d20(6,0x2cbb105c,0x2cb7aa24,0x2cd26aa4);
    FUN_0c981584(_FUN_0c4bb904,3,0);
  }
  FUN_0c4bb1a8(1,param_1,param_3,param_4,param_5,param_6,uVar5);
  uRam20113b8a = 1;
  CURLOPT_SUPPRESS_CONNECT_HEADERS();
  iVar1 = func_0x0c4c8dc0();
  FUN_0c4dcec4();
  FUN_0c4ca6a0(0);
  if (uVar6 - 1 < 10) {
    iVar3 = FUN_0c4c7514(0x49);
    func_0x0c4c8980(auStack_1c8,0,0x1a0);
    uStack_90 = param_5;
    uStack_8c = param_6;
    if (iVar3 != 0) {
      uStack_176 = (undefined1)*(undefined4 *)(iVar3 + 0x10);
    }
    uStack_a0 = param_1;
    uStack_98 = param_3;
    uStack_94 = param_4;
    FUN_0c4ee2c0(0x22,0,0,0,auStack_1c8);
    PubIdentity();
    iVar3 = func_0x0c4c8dc0();
    iVar3 = iVar3 - iVar1;
    FUN_0c130d20(6,0x2cbb1080,0x2cb7aa24,0x2cd26aa4,iVar3);
    iVar1 = FUN_0c4c1c2c();
    if (iVar1 == 0) goto LAB_0c4bb81a;
    FUN_0c4ddf80();
  }
  else {
    PubIdentity();
    iVar3 = func_0x0c4c8dc0();
    iVar3 = iVar3 - iVar1;
    FUN_0c130d20(6,0x2cbb1080,0x2cb7aa24,0x2cd26aa4,iVar3);
    iVar1 = FUN_0c4c1c2c();
    if (iVar1 != 0) {
      FUN_0c4ddf80();
    }
    if (uVar6 == 0xfd) {
      return;
    }
  }
  if (uVar6 == 0x14) {
    return;
  }
LAB_0c4bb81a:
  FUN_0c130d20(6,0x2cbb10a0,0x2cb7aa24,0x2cd26aa4,iVar3);
  FUN_0c9e54b4(0x2cb75668,0);
  return;
}


