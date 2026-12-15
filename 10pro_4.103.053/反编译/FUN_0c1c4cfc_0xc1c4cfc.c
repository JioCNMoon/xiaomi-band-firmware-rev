// FUN_0c1c4cfc @ 0xc1c4cfc  (thumb)

undefined4 FUN_0c1c4cfc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined8 uStack_58;
  int iStack_50;
  undefined1 auStack_44 [32];
  
  uStack_64 = param_1;
  FUN_0c1c65dc(0x2cbc099c);
  iStack_50 = 0x134;
  uStack_58 = FUN_0c287754();
  iVar1 = FUN_0c287898(0x2cd76d20,&uStack_58,&uStack_64,1,0);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0c1c6638(0x2cbc09d0,*puVar4);
    return uVar5;
  }
  uRam200fde38 = 1;
  cRam200fde39 = '\0';
  FUN_0ca45004(auStack_44);
  uStack_60 = 0xdd;
  FUN_0ca450a0(auStack_44,&uStack_60);
  iVar2 = FUN_0ca45480(auStack_5c,auStack_44,0xc1c4a91,0);
  if (iVar2 < 0) {
    FUN_0c1c6638(0x2cbc09ec);
    FUN_0c2874e0(iVar1);
    FUN_0c2874f8(0x2cd76d20,0);
    return 0xffffffff;
  }
  if (cRam200fde39 == '\0') {
    uVar6 = (uint)uRam2cd76d24;
    do {
      iStack_50 = iStack_50 + 1;
      uVar7 = FUN_0c287754();
      uStack_58 = uVar7;
      uVar3 = FUN_0c287554(iVar1,&uStack_58,uVar6);
      if (uVar3 != uVar6) {
        FUN_0c1c6638(0x2cbc0a10);
        FUN_0c2874e0(iVar1);
        FUN_0c2874f8(0x2cd76d20,0);
        return 0xffffffff;
      }
      FUN_0ca545cc(1000);
    } while (cRam200fde39 == '\0');
  }
  FUN_0c2874e0(iVar1);
  FUN_0c2874f8(0x2cd76d20,0);
  return uRam200fde34;
}


