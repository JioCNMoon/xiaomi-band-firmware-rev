// FUN_0c8f0bc8 @ 0xc8f0bc8  (thumb)

undefined4 FUN_0c8f0bc8(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint auStack_1c [2];
  
  if (param_1 == 0) {
    uVar5 = FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03248);
    return uVar5;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar5 = FUN_0ca4ef40(6,0,0x2ccd1f10,0x2ccd1a58,0x2ce03248);
    return uVar5;
  }
  FUN_0ca4ef40(6,0,0x2ccd1f2c,0x2ccd1a58,0x2ce03248);
  iVar4 = FUN_0c8efd84(param_1,*(undefined4 *)(param_1 + 0x40),0,*(undefined4 *)(param_1 + 0x10));
  if ((iVar4 == -1) && (iVar4 = FUN_0c8efbf0(param_1), iVar4 == -1)) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    return 0xffffffff;
  }
  uVar5 = FUN_0c8f0128(param_1);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = uVar5;
  if (param_2 == 0) {
    return uVar5;
  }
  if (iVar4 == 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    iVar4 = FUN_0ca46938(*(undefined4 *)(param_1 + 0x38),*(undefined2 *)(param_1 + 0x48),0x2cbe8de4,
                         uVar5);
    if (iVar4 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd1c2c,0x2ccd1a58,0x2ce033bc,iVar4);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x38);
      iVar4 = func_0x0c5975d8(iVar6);
      *(undefined1 *)(iVar6 + iVar4 + -4) = 0;
      iVar4 = FUN_0ca28f60(uVar5,*(undefined4 *)(param_1 + 0x38));
      if (-1 < iVar4) {
        bVar1 = *(byte *)(param_1 + 0x26);
        *(undefined4 *)(param_1 + 0x44) = 0;
        if (bVar1 == 0) {
          iVar6 = *(int *)(param_1 + 0x38);
          uVar2 = *(ushort *)(param_1 + 0x4a);
          FUN_0c8fc9c4();
          iVar4 = func_0x0c5975d8();
          auStack_1c[0] = (uint)bVar1;
          uVar3 = FUN_0ca48634(iVar4 + (uint)*(ushort *)(param_1 + 0x4c) + (uint)uVar2 + 2 + iVar6,
                               auStack_1c,10);
          *(uint *)(param_1 + 8) = uVar3 + 1;
          *(uint *)(param_1 + 0xc) = (uint)(0xfffffffe < uVar3);
        }
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccd1c58,0x2ccd1a58,0x2ce033bc,uVar5,iVar4);
    }
    return 0xffffffff;
  }
  return uVar5;
}


