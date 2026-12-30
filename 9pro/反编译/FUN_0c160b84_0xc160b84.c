// FUN_0c160b84 @ 0xc160b84  (thumb)

void FUN_0c160b84(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [68];
  
  if (param_2 == 2) {
    uVar1 = FUN_0c44cc20(param_1,auStack_58,param_4);
    uVar2 = FUN_0c44cc20(param_1,auStack_98,*(undefined4 *)(param_3 + 4));
    uVar3 = 0x2c6625a6;
  }
  else if (param_2 == 3) {
    uVar1 = FUN_0c44cc20(param_1,auStack_58,param_4);
    uVar2 = FUN_0c44cc20(param_1,auStack_98,*(undefined4 *)(param_3 + 4));
    uVar3 = 0x2c6625e5;
  }
  else {
    if (param_2 == -1) {
      return;
    }
    uVar1 = FUN_0c44cc20(param_1,auStack_58,param_4);
    uVar2 = FUN_0c44cc20(param_1,auStack_98,*(undefined4 *)(param_3 + 4));
    uVar3 = 0x2c66257c;
  }
  FUN_0c14d1d6(param_1,uVar3,uVar1,uVar2);
  return;
}


