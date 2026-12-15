// FUN_0c825db4 @ 0xc825db4  (thumb)

void FUN_0c825db4(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar4 = *(int *)(param_2 + 0x4c);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe43c);
    }
    else {
      if (param_3 == 0) {
        while (iVar3 = func_0x0c596478(*(undefined4 *)(iVar4 + 0x50)), iVar3 != 0) {
          uVar2 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x50),0);
          func_0x0c5963f0(uVar2,*(undefined4 *)(iVar4 + 0x4c));
          FUN_0c8c7090(uVar2,0);
          FUN_0c8c707c(uVar2);
        }
        return;
      }
      uVar5 = 0;
      while (uVar1 = func_0x0c596478(*(undefined4 *)(iVar4 + 0x4c)), uVar5 < uVar1) {
        while( true ) {
          uVar2 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x4c),uVar5);
          iVar3 = FUN_0c8c7048();
          if (iVar3 != 0) break;
          uVar1 = func_0x0c596478(*(undefined4 *)(iVar4 + 0x4c));
          uVar5 = uVar5 + 1;
          if (uVar1 <= uVar5) {
            return;
          }
        }
        FUN_0c8c7090(uVar2,1);
        func_0x0c5963f0(uVar2,*(undefined4 *)(iVar4 + 0x50));
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdfff94);
  return;
}


