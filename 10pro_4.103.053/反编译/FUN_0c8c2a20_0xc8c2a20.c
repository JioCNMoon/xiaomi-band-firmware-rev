// FUN_0c8c2a20 @ 0xc8c2a20  (thumb)

void FUN_0c8c2a20(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe43c);
  }
  else {
    if (param_2 == 0) {
      while (iVar3 = func_0x0c596478(*(undefined4 *)(param_1 + 0x50)), iVar3 != 0) {
        uVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x50),0);
        func_0x0c5963f0(uVar2,*(undefined4 *)(param_1 + 0x4c));
        FUN_0c8c7090(uVar2,0);
        FUN_0c8c707c(uVar2);
      }
      return;
    }
    uVar4 = 0;
    while (uVar1 = func_0x0c596478(*(undefined4 *)(param_1 + 0x4c)), uVar4 < uVar1) {
      while( true ) {
        uVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x4c),uVar4);
        iVar3 = FUN_0c8c7048();
        if (iVar3 != 0) break;
        uVar1 = func_0x0c596478(*(undefined4 *)(param_1 + 0x4c));
        uVar4 = uVar4 + 1;
        if (uVar1 <= uVar4) {
          return;
        }
      }
      FUN_0c8c7090(uVar2,1);
      func_0x0c5963f0(uVar2,*(undefined4 *)(param_1 + 0x50));
    }
  }
  return;
}


