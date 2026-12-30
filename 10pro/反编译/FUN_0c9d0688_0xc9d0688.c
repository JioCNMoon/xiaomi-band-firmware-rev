// FUN_0c9d0688 @ 0xc9d0688  (thumb)

undefined4 FUN_0c9d0688(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_120 [260];
  
  uVar5 = *(uint *)(param_2 + 8);
  FUN_0c110524(*param_1,param_2,*(int *)(param_2 + 4) + *(int *)(param_2 + 0xc) + 0x14,0,0);
  if (extraout_r1 < 0) {
    FUN_0c130d20(3,0x2cb899d8,0x2cb8991c,0x2cdbe33c);
    return 0xffffffff;
  }
  while( true ) {
    if (uVar5 == 0) {
      return 0;
    }
    uVar3 = uVar5;
    if (0xff < uVar5) {
      uVar3 = 0x100;
    }
    iVar1 = FUN_0c11129c(*param_1,auStack_120,uVar3);
    if (iVar1 < 0) break;
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = 0;
    do {
      iVar2 = FUN_0c112640(param_3,auStack_120 + iVar4,iVar1 - iVar4);
      iVar4 = iVar4 + iVar2;
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cba6aac,0x2cb8991c,0x2cdbe33c);
        return 0xffffffff;
      }
    } while (iVar4 < iVar1);
    uVar5 = uVar5 - iVar1;
  }
  FUN_0c130d20(3,0x2cba7aa8,0x2cb8991c,0x2cdbe33c);
  return 0xffffffff;
}


