// FUN_0c8cbd6c @ 0xc8cbd6c  (thumb)

undefined4 FUN_0c8cbd6c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_120 [260];
  
  uVar5 = *(uint *)(param_2 + 8);
  FUN_0ca27eb8(*param_1,param_2,*(int *)(param_2 + 4) + *(int *)(param_2 + 0xc) + 0x14,0,0);
  if (extraout_r1 < 0) {
    FUN_0ca4ef40(3,0,0x2cccac08,0x2cc66bd0,0x2cdfee60);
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
    iVar1 = FUN_0ca28e80(*param_1,auStack_120,uVar3);
    if (iVar1 < 0) break;
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = 0;
    do {
      iVar2 = FUN_0ca2a76c(param_3,auStack_120 + iVar4,iVar1 - iVar4);
      iVar4 = iVar4 + iVar2;
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cccac20,0x2cc66bd0,0x2cdfee60);
        return 0xffffffff;
      }
    } while (iVar4 < iVar1);
    uVar5 = uVar5 - iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc7cce0,0x2cc66bd0,0x2cdfee60);
  return 0xffffffff;
}


