// FUN_0c5105a4 @ 0xc5105a4  (thumb)

void FUN_0c5105a4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined1 *puStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_84;
  ushort uStack_82;
  undefined2 uStack_80;
  uint uStack_7c;
  undefined *puStack_74;
  undefined1 auStack_60 [68];
  
  func_0x0c4c8980(&puStack_8c,0,0x2c);
  func_0x0c4c8980(auStack_60,0,0x40);
  uVar3 = (uint)bRam201177f8;
  if (iRam201178f4 == 0) {
    return;
  }
  uVar1 = uVar3;
  if (param_2 != 0) {
    CURLOPT_USERPWD(0x1b);
    uVar1 = (uint)bRam201177f8;
  }
  uStack_80 = 30000;
  if (*(char *)(iRam201178f4 + uVar1 * 0x14 + 0x11) != '\x01') {
    uStack_80 = 200;
  }
  iVar2 = iRam201178f4 + uVar3 * 0x14;
  uStack_88 = 0x2cbc8160;
  uStack_84 = 1;
  uStack_82 = (ushort)*(byte *)(iVar2 + 0x11);
  bVar4 = *(char *)(iVar2 + 0x10) != '\0';
  if (bVar4) {
    uStack_7c = 0xffffffff;
  }
  else {
    uStack_7c = (uint)*(ushort *)(iVar2 + 0xe);
    puStack_74 = &UNK_0c5d0b19;
  }
  uRam201177e4 = !bVar4;
  FUN_0c12a8bc(auStack_60,0x40,0x2cbc31b4,0x2cbc3190,*(undefined1 *)(iRam201178f4 + uVar3 * 0x14 + 0xc),
     0x2cb47aa8);
  puStack_8c = auStack_60;
  if (iRam201178f4 == 0) {
    return;
  }
  iVar2 = iRam201178f4 + (uint)bRam201177f8 * 0x14;
  if (param_1 != 1) {
    if (*(int *)(iVar2 + 0x18) == 0) {
      return;
    }
    if (iRam201178f0 != 0) {
      FUN_0c9908dc();
      FUN_0c9906a0(iRam201178f0,&puStack_8c,0);
      FUN_0c9907e4(iRam201178f0);
    }
    if (iRam20117824 != 0) {
      func_0x0c4c8c08();
      iRam20117824 = 0;
    }
    uRam201177e8 = 0;
    iVar2 = 0x1964;
    goto LAB_0c51069a;
  }
  iVar2 = *(int *)(iVar2 + 0x1c);
  if (iVar2 == 0) {
    return;
  }
  if (iRam201178f0 == 0) {
    if (iRam20117824 != 0) goto LAB_0c5106f0;
  }
  else {
    FUN_0c9908dc();
    FUN_0c9906a0(iRam201178f0,&puStack_8c,0);
    FUN_0c9907e4(iRam201178f0);
    if (iRam20117824 == 0) {
      iVar2 = *(int *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0x1c);
    }
    else {
LAB_0c5106f0:
      func_0x0c4c8c08();
      iVar2 = *(int *)(iRam201178f4 + (uint)bRam201177f8 * 0x14 + 0x1c);
      iRam20117824 = 0;
    }
  }
  FUN_0c130d20(6,0x2cbc3264,0x2cbc2fe4,0x2cd2c970,iVar2);
  iVar2 = iRam201178f4 + (uint)bRam201177f8 * 0x14;
  if (*(char *)(iVar2 + 0x10) == '\0') {
    return;
  }
  uRam201177e8 = 1;
  iVar2 = (uint)*(ushort *)(iVar2 + 0xe) * 1000;
LAB_0c51069a:
  iRam20117824 = func_0x0c4c7ed0(&UNK_0c5d0bd1,iVar2,param_1);
  return;
}


