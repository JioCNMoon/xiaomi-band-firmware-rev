// FUN_0c4837c4 @ 0xc4837c4  (thumb)

void FUN_0c4837c4(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    FUN_0c130d20(6,0x2cba5cf8,0x2cba4d94,0x2cd23820);
    iVar2 = *param_2;
    if (iVar2 != 0) {
      uVar1 = FUN_0c125c38(0x2cba5d1c);
      FUN_0c40a950(iVar2,uVar1);
    }
    iVar2 = param_2[1];
    if (iVar2 != 0) {
      uVar1 = FUN_0c125c38(0x2cba5d30);
      func_0x0c4c9490(iVar2,uVar1);
    }
    iVar2 = param_2[3];
    if (iVar2 != 0) {
      uVar1 = FUN_0c125c38(0x2cba5d48);
      func_0x0c4c9490(iVar2,uVar1);
    }
    return;
  }
  return;
}


